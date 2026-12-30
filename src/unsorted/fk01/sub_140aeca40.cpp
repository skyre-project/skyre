// name: ScaleByReciprocal  // src: GUESS (confidence: low) (guards scale against zero, then tail-calls sub_140aec4e0 with 1.0f/scale; exact owner and purpose unclear)
// sub_140aeca40: scale by reciprocal if non-zero (tail-calls sub_140aec4e0)
struct Opaque_140aeca40_a2;
extern "C" void hkbGeneratorOutput_ScaleTrackFractions(float scale, void* poseRef);  // 140aec4e0

extern "C" void sub_140aeca40(float scale /* src: GUESS (medium) */, Opaque_140aeca40_a2* trackData /* src: GUESS (medium) */) {
    if (scale != 0.0f) {
        hkbGeneratorOutput_ScaleTrackFractions(1.0f / scale, trackData);
    }
}
