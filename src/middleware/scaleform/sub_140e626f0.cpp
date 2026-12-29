// name: writeString  // src: SCALEFORM_SDK (called from a matched function 0.883, 3 matched callees agree; declared void writeString(GFile &,GString const &))
// Writes the 32-bit count of *a2 then each byte of its tagged-pointer array through a1's vtable write slot +0x48.
extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40

extern "C" unsigned long long sub_140e626f0(char* a1, unsigned long long* taggedPtr /* src: GUESS (medium) */) {
    int v;
    v = GString_GetLength(taggedPtr);
    (*(void (**)(void*, void*, unsigned int))(*(char**)a1 + 0x48))(a1, &v, 4);
    unsigned long long i = 0;
    unsigned long long result = GString_GetLength(taggedPtr);
    if (result) {
        do {
            *(unsigned char*)&v = ((unsigned char*)(*taggedPtr & 0xFFFFFFFFFFFFFFFCULL))[i + 0xC];
            (*(void (**)(void*, void*, unsigned int))(*(char**)a1 + 0x48))(a1, &v, 1);
            ++i;
            result = GString_GetLength(taggedPtr);
        } while (i < result);
    }
    return result;
}
