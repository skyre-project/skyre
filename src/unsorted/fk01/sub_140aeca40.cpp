// name: ScaleByReciprocal  // src: GUESS (confidence: low) (guards a1 against zero, then tail-calls sub_140aec4e0 with 1.0f/a1; exact owner and purpose unclear)
// sub_140aeca40: scale by reciprocal if non-zero (tail-calls sub_140aec4e0)
struct Opaque_140aeca40_a2;
extern "C" void hkbGeneratorOutput_ScaleTrackFractions(float a1, void* a2);  // 140aec4e0

extern "C" void sub_140aeca40(float a1, Opaque_140aeca40_a2* a2) {
    if (a1 != 0.0f) {
        hkbGeneratorOutput_ScaleTrackFractions(1.0f / a1, a2);
    }
}
