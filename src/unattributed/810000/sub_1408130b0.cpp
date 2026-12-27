// name: BGSSaveGameBuffer::SaveDataEndianDword  // src: GUESS (confidence: medium) (writes four bytes one at a time via SaveDataEndian, endian-swapping a 32-bit value)
extern "C" void* BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
// Writes the four bytes at src to buf, one byte per SaveDataEndian call.
extern "C" void* sub_1408130b0(char* src /* src: GUESS (medium) */, char* buf /* src: GUESS (medium) */) {
    typedef void* (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);
    ((Fn5)&BGSSaveGameBuffer_SaveDataEndian)(buf, src, 1u, 1u, 0u);
    ((Fn5)&BGSSaveGameBuffer_SaveDataEndian)(buf, src + 1, 1u, 1u, 0u);
    ((Fn5)&BGSSaveGameBuffer_SaveDataEndian)(buf, src + 2, 1u, 1u, 0u);
    return ((Fn5)&BGSSaveGameBuffer_SaveDataEndian)(buf, src + 3, 1u, 1u, 0u);
}
