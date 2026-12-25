// name: hkString::strNdup  // src: FO4_PDB (order: between 140aa5d70 and 140aa5e50; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 99, here 99)
// A copy of the text, cut off after maxLength characters.
struct hkMemoryAllocator;

extern "C" int hkString_strLen(const char* text);  // 140aa5a90: hkString::strLen
extern "C" void* hkMemoryRouter_easyAlloc(hkMemoryAllocator* allocator, int byteCount);  // 140aa3a10
extern "C" void hkString_strNcpy(char* out, const char* text, int byteCount);  // 140aa5a70: hkString::memCpy

extern "C" char* sub_140aa5dc0(const char* text, int maxLength, hkMemoryAllocator* allocator) {
    int length = hkString_strLen(text);
    if (length > maxLength)
        length = maxLength;
    auto* copy = (char*)hkMemoryRouter_easyAlloc(allocator, length + 1);
    hkString_strNcpy(copy, text, length);
    copy[length] = '\0';
    return copy;
}
