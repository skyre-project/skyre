// name: SaveDataU32ThenU8  // src: GUESS (confidence: low) (calls SaveDataEndian for 4 bytes at src then 1 byte at src+4; a fixed-layer field serializer)
// sub_140738570: copies 4 bytes from src and 1 byte from src+4 into dst via sub_140639f00 (5-arg call), returns its result.
#include <windows.h>
struct BGSSaveGameBuffer;
// BGSSaveGameBuffer::SaveDataEndian (known name, comment only)
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" void* sub_140738570(long long src /* src: GUESS (high) */, long long dst /* src: GUESS (high) */) {
    typedef void* (*Fn5)(char*, const void*, unsigned, unsigned, int);
    Fn5 saveDataEndian = (Fn5)BGSSaveGameBuffer_SaveDataEndian;  // called with 5 args, extern prototype is 3-arg (src: GUESS (low))
    saveDataEndian((char*)dst, (const void*)src, 4u, 4u, 0);
    return saveDataEndian((char*)dst, (const void*)(src + 4), 1u, 1u, 0);  // 1-byte field after the 4-byte one (src: GUESS (low))
}
