// name: BGSSaveGameBuffer_SaveThreeDwords  // src: GUESS (confidence: low) (three 4-byte SaveDataEndian calls from a1 at offsets 0, 8, 4; returns last result)
// sub_140148070: three 4-byte copies from a1 (offsets 0, 8, 4) into a2 via sub_140639f00; returns last call result
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00

typedef long long (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);

extern "C" long long sub_140148070(const void* a1, char* a2) {
    ((Fn5)&BGSSaveGameBuffer_SaveDataEndian)(a2, a1, 4, 4, 0);
    ((Fn5)&BGSSaveGameBuffer_SaveDataEndian)(a2, (const char*)a1 + 8, 4, 4, 0);
    return ((Fn5)&BGSSaveGameBuffer_SaveDataEndian)(a2, (const char*)a1 + 4, 4, 4, 0);
}
