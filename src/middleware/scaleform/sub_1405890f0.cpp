// name: NamedEntry_CallSlot13  // src: GUESS (confidence: low) (looks a content entry up and calls its slot 0xD with two flags)
extern "C" void* FindMarketplaceContent(char* obj);  // 1405869a0

extern "C" void* sub_1405890f0(char* contentRef /* src: GUESS (high) */, unsigned char enable /* src: GUESS (medium) */, unsigned char extraFlag /* src: GUESS (high) */) {
    void* result = FindMarketplaceContent(contentRef);
    if (result)
        return (*(void* (**)(void*, unsigned char, unsigned char))(*(char**)result + 0x68))(result, enable, extraFlag);
    return result;
}
