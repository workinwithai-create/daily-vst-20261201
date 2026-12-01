#pragma once

#include <juce_audio_processors/juce_audio_processors.h>
#include "PluginProcessor.h"

class FrostResonanceAudioProcessorEditor : public juce::AudioProcessorEditor
{
public:
    explicit FrostResonanceAudioProcessorEditor (FrostResonanceAudioProcessor&);
    ~FrostResonanceAudioProcessorEditor() override;

    void paint (juce::Graphics&) override;
    void resized() override;

private:
    FrostResonanceAudioProcessor& processor;

    juce::Slider masterSlider, cutoffSlider, resonanceSlider, attackSlider, releaseSlider, atSensSlider;
    juce::Label masterLabel, cutoffLabel, resonanceLabel, attackLabel, releaseLabel, atSensLabel, titleLabel, noteLabel;

    std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment> masterAttach;
    std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment> cutoffAttach;
    std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment> resonanceAttach;
    std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment> attackAttach;
    std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment> releaseAttach;
    std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment> atSensAttach;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (FrostResonanceAudioProcessorEditor)
};
