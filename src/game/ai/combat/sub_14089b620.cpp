// name: CombatSearchPoint::SaveData  // src: GUESS (confidence: low) (writes three fields 12, 12, 4 bytes via SaveDataEndian; the class name is a guess from the combat fo)
// sub_14089b620: copies 12 bytes from a1+0, 12 bytes from a1+0xC, and 4 bytes from a1+0x18 into a2 via sub_140639f00.
#include "types/BGSSaveGameBuffer.h"
struct BGSSaveGameBuffer;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00

typedef void (*copy5_fn)(char*, const void*, unsigned, unsigned, unsigned);

// Copies three fields (12, 12, 4 bytes) from src into dst; the source is passed as an integer address.
extern "C" void sub_14089b620(long long src /* src: GUESS (medium) */, BGSSaveGameBuffer* dst /* src: GUESS (medium) */) {
    copy5_fn copyFn = (copy5_fn)BGSSaveGameBuffer_SaveDataEndian;  // src: GUESS (low)
    copyFn((char*)dst, (const void*)src, 0xCu, 4u, 0u);
    copyFn((char*)dst, (const char*)src + 0xC, 0xCu, 4u, 0u);
    copyFn((char*)dst, (const char*)src + 0x18, 4u, 4u, 0u);
}
