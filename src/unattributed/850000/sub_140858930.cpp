// name: CombatTargetLocation::SaveLocationData  // src: GUESS (confidence: low) (writes four consecutive 4-byte fields via SaveDataEndian; sole caller is CombatTargetLocation::SaveG)
#include "types/BGSSaveGameBuffer.h"
struct BGSSaveGameBuffer;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00

// Saves four 4-byte values from src into buf via BGSSaveGameBuffer::SaveDataEndian.
// The trailing size/zero arguments are passed through unchanged for each field.
extern "C" void sub_140858930(char* src /* src: GUESS (low) */, BGSSaveGameBuffer* buf /* src: GUESS (low) */) {
    unsigned zero = 0;  // src: GUESS (medium)
    unsigned size = 4;  // src: GUESS (medium)
    typedef void (*F5)(char*, const void*, unsigned, unsigned, unsigned);
    ((F5)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, src, size, size, zero);
    ((F5)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, src + 4, size, size, zero);
    ((F5)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, src + 8, size, size, zero);
    ((F5)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, src + 12, size, size, zero);
}
