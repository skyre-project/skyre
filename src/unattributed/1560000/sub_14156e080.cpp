// name: NiString::operator+=  // src: FO4_PDB (order: between 14156dfd0 and 14156e0a0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 26, here 26)
// sub_14156e080: calls sub_14156ca50(a1, *a2) and returns a1
extern "C" void NiString_Concatenate_6ca50(void* self, const char* src);  // 14156ca50

extern "C" const char** sub_14156e080(const char** dst /* src: GUESS (low) */, const char** src /* src: GUESS (low) */) {
    // passes the string that src points to; the same dst is returned
    NiString_Concatenate_6ca50(dst, *src);  // src: GUESS (low)
    return dst;  // src: GUESS (low)
}
