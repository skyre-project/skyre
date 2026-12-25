// name: bnet::EqualsNoCase  // src: GUESS (confidence: high) (case-insensitive string equality (stricmp(a,b) == 0))
// sub_141459310: case-insensitive string equality (stricmp(a,b) == 0)
extern "C" void bnet_StrICmp();  // 14128eb20

extern "C" bool sub_141459310(const char* a1, const char* a2) {
    int r = ((int (*)(const char*, const char*))bnet_StrICmp)(a1, a2);
    return r == 0;
}
