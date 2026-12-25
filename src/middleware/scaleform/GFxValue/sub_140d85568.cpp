// name: GFxValue::ThunkToBase70  // src: GUESS (confidence: low) (a secondary-base thunk: adjusts this by -0x70 and tail-jumps into sub_140d855b0)
// sub_140d85568: adjusts the pointer it gets by -0x70 to reach the base object, then passes that and the flags on to sub_140d855b0.

// GVClass_141a2e488: an object the code only passes on; src: SHAPE (class not known)
struct GVClass_141a2e488;

extern "C" GVClass_141a2e488* GASPrototype_GASMovieClipLoader_GASEnvironment_delete(GVClass_141a2e488* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (medium) (low byte of rdx, passed through unchanged) */);  // 140d855b0

extern "C" GVClass_141a2e488* sub_140d85568(char* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (medium) (rdx, passed through unchanged) */) {
    return GASPrototype_GASMovieClipLoader_GASEnvironment_delete((GVClass_141a2e488*)(self - 0x70), flags);
}
