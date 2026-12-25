// name: MapFloatRange  // src: GUESS (confidence: medium) (pure linear remap of a5 from [a3,a4] to [a1,a2]; sole caller is thumbstick normalization)
// sub_140cfbd80: linearly remaps a5 from [a3, a4] into [a1, a2]
extern "C" float sub_140cfbd80(float outMin /* src: GUESS (medium) */, float outMax /* src: GUESS (medium) */, float inMin /* src: GUESS (medium) */, float inMax /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    return ((value - inMin) / (inMax - inMin)) * (outMax - outMin) + outMin;
}
