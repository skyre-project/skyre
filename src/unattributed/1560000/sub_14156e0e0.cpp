// name: NiString::operator+=  // src: FO4_PDB (order: between 14156dc50 and 14156e410; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 23, here 23)
// sub_14156e0e0: calls sub_14156ca50(this, arg) and returns this.
extern "C" void NiString_Concatenate_6ca50(void*, const char*);  // 14156ca50

extern "C" const char** sub_14156e0e0(const char** self /* src: GUESS (low) */, const char* arg /* src: GUESS (medium) */) {
    NiString_Concatenate_6ca50(self, arg);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
