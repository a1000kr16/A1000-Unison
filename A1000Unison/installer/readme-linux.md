# A1000Unison

This archive contains the A1000Unison standalone application, and VST3 and CLAP plug-ins for Linux.

## Installation

Copy the plug-ins to your user plug-in folders. Each `.resources` folder must stay next to the file it belongs to.

- **VST3:** copy `A1000Unison.vst3` to `~/.vst3/`
- **CLAP:** copy `A1000Unison.clap` and `A1000Unison.clap.resources` to `~/.clap/`
- **Standalone:** keep `A1000Unison` and `A1000Unison.resources` together in a folder of your choice, and run `./A1000Unison`

## Requirements

A1000Unison needs X11, OpenGL 3, GTK 3 and fontconfig. The standalone application can use ALSA, JACK or PulseAudio for audio, and needs the ALSA, JACK and PulseAudio client libraries to be installed.

If you experience any problems with A1000Unison, please contact us at:

support@acmeinc.com
