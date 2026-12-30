// name: NamedEntry_CallSlot14  // src: GUESS (confidence: low) (looks a content entry up and calls its slot 0xE with a flag)
// sub_140589130: if sub_1405869a0(obj) is non-null, tail-call its vfunc +0x70 with the byte arg; else return null.
extern "C" void* FindMarketplaceContent(char* obj);  // 1405869a0

extern "C" void* sub_140589130(char* content /* src: GUESS (low) */, unsigned char enableFlag /* src: GUESS (high) */) {
    void* r = FindMarketplaceContent(content);
    if (r)
        return (*(void* (**)(void*, unsigned char))(*(char**)r + 0x70))(r, enableFlag);
    return r;
}
