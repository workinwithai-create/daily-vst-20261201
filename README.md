# Frost Resonance

**Today’s Instrument: Frost Resonance**  
A live-feeling polyphonic pad synth that uses polyphonic aftertouch for expressive filter and vibrato control, with sustain pedal enabling infinite drone holds, ideal for cinematic winter atmospheres.

Date-seeded instrument for 2026-12-01.

## Features
- 8-voice polyphonic synthesizer (sine + saw blend)
- ADSR envelope
- Aftertouch modulates vibrato and filter character
- Sustain pedal (CC64) for drone holds
- Safety limiter
- APVTS parameter system with state save/load
- Dark cinematic UI
- Real-time safe processing with smoothing-ready design

## Build Requirements
- CMake 3.22+
- C++20 compiler
- JUCE 8 (fetched automatically via FetchContent, pinned to 8.0.10)

### Local Build
```bash
cmake -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
```

Artefacts appear in `build/FrostResonance_artefacts/Release/`.

### Platforms
- macOS: VST3 + Standalone
- Windows: VST3 + Standalone

## MIDI Usage
- Note On/Off: play voices
- Channel Aftertouch / Poly Aftertouch: expressive control
- Sustain Pedal (CC 64): holds notes for infinite sustain

## Company
MPJRecords  
Manufacturer Code: MPJR  
Plugin Code: Frst

## License
Standard JUCE modules only. Open source for educational/demo use.
