// name: hkString::strCpy  // src: FO4_PDB (order: between 140aa59b0 and 140aa5a70; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 33, here 31)
// sub_140aa5a40 -- strcpy(dst, src) (no return value used; byte copy including the terminator).
extern "C" void sub_140aa5a40(char* dst, const char* src) {
    char c;
    do {
        c = *src;
        *dst++ = c;
        ++src;
    } while (c);
}
