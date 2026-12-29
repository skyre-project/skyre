// name: PerlinNoise2D_Evaluate_Point  // src: GUESS (confidence: high) (PerlinNoise2D_Evaluate with x and y taken from a pair)
// sub_1402564b0 -- forward a float pair (v[0], v[1]) plus two flags to sub_140256520.

// Opaque_1402564b0_a: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402564b0_a;
extern "C" void TESRegionNoiseFunction_GetValue(void* a, float x, float y, bool b, bool c);  // 140256520

extern "C" void sub_1402564b0(Opaque_1402564b0_a* a, const float* xy /* src: GUESS (low) */, bool b, bool c) {
    TESRegionNoiseFunction_GetValue(a, xy[0], xy[1], b, c);
}
