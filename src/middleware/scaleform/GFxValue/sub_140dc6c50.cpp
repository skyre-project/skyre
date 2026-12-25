// name: GASPrototype<GASAmpMarker,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASAmpMarker,GASEnvironment>'s vtable 141a36e48 in the GFx 3.3.94 library)
// sub_140dc6c50: picks one of three helpers by the small integer in r8d (0, 1, 2, else return). Each helper gets the
// first two pointer arguments unchanged; the third is the value the tail jump leaves in r8d.

// sub_140dc65d0: the helper for mode 0; src: GUESS (confidence: low) (only reached by a tail jump, signature unknown)
extern "C" unsigned long long GASPrototype_ForEachChild_GC_c65d0(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int c /* src: GUESS (low) */);  // 140dc65d0
// sub_140dc6510: the helper for mode 1; src: GUESS (confidence: low) (only reached by a tail jump, signature unknown)
extern "C" unsigned long long GASPrototype_ForEachChild_GC_c6510(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int c /* src: GUESS (low) */);  // 140dc6510
// sub_140dc66e0: the helper for mode 2; src: GUESS (confidence: low) (only reached by a tail jump, signature unknown)
extern "C" unsigned long long GASPrototype_ForEachChild_GC_c66e0(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int c /* src: GUESS (low) */);  // 140dc66e0

extern "C" unsigned long long sub_140dc6c50(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (medium) */) {
    // Retail decrements r8d before the second and third tests, so the helpers see 0, 0 and 1 in r8d.
    switch (mode) {
    case 0:
        return GASPrototype_ForEachChild_GC_c65d0(a, b, 0);
    case 1:
        return GASPrototype_ForEachChild_GC_c6510(a, b, 0);
    case 2:
        return GASPrototype_ForEachChild_GC_c66e0(a, b, 1);
    default:
        return 0;
    }
}
