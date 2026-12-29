// name: NiString::operator+=  // src: FO4_PDB (order: between 14156dc50 and 14156e410; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 23, here 23)
// sub_14156e0c0: calls sub_14156ca50(a1, a2) and returns a1.
extern "C" void NiString_Concatenate_6ca50(void* self, const char* src);  // 14156ca50

extern "C" const char** sub_14156e0c0(const char** dest /* src: GUESS (low) */, const char* text /* src: GUESS (low) */) {
    NiString_Concatenate_6ca50(dest, text);  // src: GUESS (low)
    return dest;  // src: GUESS (low)
}
