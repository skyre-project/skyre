// name: GASMovieClipLoader::`scalar deleting destructor'thunk  // src: GUESS (confidence: medium) (slot 2 of the secondary base subobject; adjusts this by -0x20 and forwards to the destructor entry sub_140dd3700)
// sub_140dd3768: thunk for a secondary base. Moves the this pointer back by 0x20 to the primary object and calls sub_140dd3700 with the second argument register passed through unchanged.

extern "C" char* GASMovieClipLoader_delete_d3700(char* self /* src: GUESS (high) */, unsigned long long flags /* src: GUESS (high) (full rdx, passed through untouched) */);  // 140dd3700

extern "C" char* sub_140dd3768(char* secondaryBase /* src: GUESS (high) */, unsigned long long flags /* src: GUESS (high) */) {
    return GASMovieClipLoader_delete_d3700(secondaryBase - 0x20, flags);
}
