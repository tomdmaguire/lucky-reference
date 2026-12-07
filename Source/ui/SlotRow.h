#pragma once

#include "PluginProcessor.h"
#include "Theme.h"
#include <juce_gui_basics/juce_gui_basics.h>
#include <optional>

namespace lucky
{

/** One reference slot: its waveform with the loop and playhead, a drop target for files, and loop editing by dragging. */
class SlotRow final : public juce::Component,
                      public juce::SettableTooltipClient,
                      public juce::FileDragAndDropTarget,
                      private juce::ChangeListener
{
public:
    SlotRow (LuckyReferenceProcessor& processor, int slot);
    ~SlotRow() override;

    /** Called when the row is clicked, to make it the selected slot. */
    std::function<void()> onSelect;

    /** Marks the row as the selected slot and whether it's the one being heard. */
    void setState (bool isSelected, bool isAudible);

    void paint (juce::Graphics&) override;
    void mouseMove (const juce::MouseEvent&) override;
    void mouseEnter (const juce::MouseEvent&) override;
    void mouseExit (const juce::MouseEvent&) override;
    void mouseDown (const juce::MouseEvent&) override;
    void mouseDrag (const juce::MouseEvent&) override;
    void mouseUp (const juce::MouseEvent&) override;
    void mouseDoubleClick (const juce::MouseEvent&) override;

    bool isInterestedInFileDrag (const juce::StringArray& files) override;
    void fileDragEnter (const juce::StringArray&, int, int) override;
    void fileDragExit (const juce::StringArray&) override;
    void filesDropped (const juce::StringArray& files, int, int) override;

    /** Hover help for what's under the pointer: the empty slot, the remove or add button, a loop edge or the waveform. */
    juce::String tooltipAt (juce::Point<float> position) const;

    /** Opens a file browser for the slot. */
    void browse();

    static inline const juce::String audioExtensions { "*.wav;*.aif;*.aiff;*.flac;*.mp3;*.m4a;*.aac;*.caf" };

private:
    enum class Drag { none, newLoop, startEdge, endEdge, blocked };

    /** This slot's folder, else another slot's (usually the project's), else the last folder used, else Music. */
    juce::File browseStartFolder() const;
    void loadAndRemember (const juce::File& file);

    juce::Rectangle<float> waveformArea() const;
    double secondsAt (float x) const;
    float xAt (double seconds) const;
    Drag edgeAt (float x) const;
    LoopRegion shownLoop() const;
    void showMenu();
    /** True when the slot's file is loaded and lives outside the library, and the library has been used, so the file
        can be added to it. */
    bool canAddToLibrary() const;
    void addToLibrary();
    void changeListenerCallback (juce::ChangeBroadcaster*) override;

    LuckyReferenceProcessor& processor;
    const int slot;
    bool selected = false, audible = false, dropHover = false;
    Drag drag = Drag::none;
    double dragAnchorSeconds = 0.0;
    std::optional<LoopRegion> draft;
    std::unique_ptr<juce::FileChooser> chooser;
    juce::Rectangle<float> addButtonArea, removeButtonArea;
    bool hovered = false, addHover = false, removeHover = false, adding = false;
    juce::File importing;
    juce::SharedResourcePointer<Settings> settings;
};

} // namespace lucky
