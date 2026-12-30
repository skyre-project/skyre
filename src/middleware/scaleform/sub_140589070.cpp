// name: SetMarketplaceContentEnabled  // src: GUESS (confidence: medium) (finds the content, passes the wanted enabled state after the plugin was switched on or off)
// sub_140589070: if sub_1405869a0(a1) returns non-null, tail-dispatch its vfunc +0x58 with a2; else return null.
extern "C" void* FindMarketplaceContent(char* obj);  // 1405869a0

extern "C" void* sub_140589070(char* contentRef /* src: GUESS (high) */, unsigned char enable /* src: GUESS (medium) */) {
    void* r = FindMarketplaceContent(contentRef);
    if (r)
        return (*(void* (**)(void*, unsigned char))(*(char**)r + 0x58))(r, enable);
    return r;
}
