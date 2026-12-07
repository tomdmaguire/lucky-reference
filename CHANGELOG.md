# Changelog

## v1.2.0

- Hover help now shows in a bar along the bottom of the window, as in Lucky Compressor, instead of floating tooltips. Every control explains itself there, including each part of a reference slot and the library's rows. Hide the bar from the ••• menu.

## v1.1.2

- CLOSEST now ranks references by tonal balance alone. It used to weigh how limited each reference was as heavily as its whole tonal curve, so against an unmastered mix it put the least-limited masters first rather than the ones that sound most like your mix.

## v1.1.1

- A reference matched up to a louder mix no longer peaks above −1 dBFS: if a full match would push it higher, it plays a little under the match and the readout says by how much.
- Loading a reference, changing its loop or jumping to another point while you listen fades out and back in instead of clicking, and starting playback fades the reference in.

## v1.1.0

- Closing the plug-in window no longer switches back to your mix. Leave the reference on and use your DAW's device on/off to flip between your mix and the reference without opening the window.

## v1.0.0

- **1.0:** Lucky Reference now numbers its versions like Lucky Seven and Lucky Comp.
- **Audio Unit:** Lucky Reference now comes as an AU too, for Logic Pro, GarageBand and other AU hosts. The installer lets you choose the formats.
- A reference now plays while your mix is silent (say, every track muted while you set up), at a safe −18 LUFS, instead of staying silent. The readout says your mix is silent.
- Swapping or reloading a reference while you listen no longer plays it too loud for a moment; it fades in at the right level.
- Tooltips now show.
- CLOSEST no longer favours files at your session's sample rate: a 44.1 kHz rip and a 48 kHz file of the same song now rank the same. Your library is analysed again once.
- The library looks for new files in the background, so opening the plug-in or the LIBRARY tab never pauses your DAW, even with big folders.
- The References folder in your Music folder is created when you first open Lucky Reference, not when your DAW scans plug-ins.
- When your mix and a reference are more than 24 dB apart, the readout says Level Match can't make up the whole gap.
- Damaged files, or files too big for the memory available, now show an error on their slot instead of risking a crash.

## v0.2.0

A reference library, and a way to find the references that sound closest to your mix.

- **Library tab:** everything in `~/Music/Lucky Reference/References`, plus any folders you add from the ⋯ menu (Library folders), indexed where they are. Search by name or folder, and load a track into reference 1, 2 or 3 with the buttons on its row. Replacing a loaded reference asks first. ADD FILES... copies files in. The REFS tab or the logo takes you back.
- **Closest to your mix:** after 20 seconds of playing, CLOSEST ranks the library by how close each track's tonal balance and punch are to your mix. The order never jumps while you browse; if more playing changes your top three, UPDATE re-ranks.
- **Add to library:** a reference loaded from elsewhere offers to copy itself into the library and keeps playing.
- **Clearer loudness readout:** both LUFS values and "Your mix is 4.0 dB quieter", always comparing real levels, with a note while level matching is on. LEVEL MATCH is now an on/off switch.
- Hover a reference to remove it with ×, or press Delete.
- Only the selected reference shows a playhead.
- The readout says "Waiting for your mix" until you press play.
- Closing the plug-in window switches back to your mix, so a reference never keeps playing out of sight. Switching from the DAW with the window closed still works.

## v0.1.0

First release.

- Three reference slots: drop a WAV, AIFF, FLAC, MP3 or M4A file onto a slot, or click it to browse. A new reference loops its loudest 16 seconds; drag across the waveform to choose another section.
- One A/B switch in the middle of the window, with a short crossfade. Press ← for your mix, → for the reference and 1/2/3 to choose a slot. The switch is also the first plug-in parameter, so it can be added to Ableton's device panel and MIDI- or key-mapped.
- Loudness matching (BS.1770): the reference is turned to your mix's loudness over the last 10 seconds played. The readout says how your mix compares ("3.4 dB quieter") with both LUFS values; turn LEVEL MATCH off to hear the real gap.
- A format badge beside each reference's name, with the bitrate for lossy files.
- Keyboard shortcuts: left/right arrows switch, 1/2/3 pick a reference, shown as keycaps under the switch.
- References follow your DAW's transport and restart at their loop start when you press play.
- Exports always contain your mix.
- Window size from 75% to 200%.
- Clicking an empty slot browses from the folder of your other references, or the last folder you used.
