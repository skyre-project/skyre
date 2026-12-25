// name: CopyDouble  // src: GUESS (confidence: low) (copies one 8-byte double through pointer and returns destination; no class context)
// sub_1402591c0: copy 8-byte double from *a2 to *a1 and return a1
extern "C" double* sub_1402591c0(double* dst /* src: GUESS (medium) */, const double* src /* src: GUESS (medium) */) {
    *dst = *src;
    return dst;  // src: GUESS (low)
}
