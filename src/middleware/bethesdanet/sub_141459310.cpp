// name: bnet::EqualsNoCase  // src: GUESS (confidence: high) (case-insensitive string equality (stricmp(a,b) == 0))
// sub_141459310: case-insensitive string equality (stricmp(a,b) == 0)
extern "C" void bnet_StrICmp();  // 14128eb20

extern "C" bool sub_141459310(const char* left /* src: GUESS (high) */, const char* right /* src: GUESS (high) */) {
    int r = ((int (*)(const char*, const char*))bnet_StrICmp)(left, right);
    return r == 0;
}
