// name: NamedEntry_CallSlot8  // src: GUESS (confidence: low) (looks a content entry up and calls its slot 8 with a flag)
// sub_140588fb0: call sub_1405869a0(obj); if non-null, tail-dispatch vtable slot +0x40 with the byte arg.
extern "C" void* FindMarketplaceContent(char* obj);  // 1405869a0

extern "C" void* sub_140588fb0(char* contentRef /* src: GUESS (high) */, unsigned char enable /* src: GUESS (medium) */) {
    void* r = FindMarketplaceContent(contentRef);
    if (r)
        return (*(void* (**)(void*, unsigned char))(*(char**)r + 0x40))(r, enable);
    return r;
}
