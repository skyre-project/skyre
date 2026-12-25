// name: GString::GetLength  // src: SCALEFORM_SDK (called from a matched function 0.825; declared unsigned __int64 GString::GetLength(void)const)
// sub_140cfeb40 -- lazily resolve a cached size: tagged pointer *p (low 2 bits flags) -> block;
// block[0] holds a 63-bit value + a "resolved" top bit.  If already resolved return the value,
// otherwise call the resolver sub_140d05b60(block+0xc, value) and, when it echoes the value
// back, set the resolved bit.
#include "types/GString__DataDesc.h"
#include "types/GString.h"

extern "C" unsigned long long Utf8Length(void* p, unsigned long long v);  // 140d05b60

extern "C" unsigned long long sub_140cfeb40(GString* taggedPtr /* src: GUESS (high) */) {
    // low two bits of the stored pointer are flags, not address bits
    GString__DataDesc* block = (GString__DataDesc*)(taggedPtr->_dataDesc.unk00 & ~3ull);  // src: GUESS (high)
    unsigned long long raw = *(unsigned long long*)block;  // src: GUESS (medium) (first word of block, holds value and resolved bit)
    unsigned long long value = raw & 0x7fffffffffffffffull;  // src: GUESS (high)
    if ((long long)raw < 0) return value;  // resolved bit already set
    unsigned long long resolved = Utf8Length(&block->Data[0], value);  // src: GUESS (medium)
    if (resolved == value) *(unsigned long long*)block |= 0x8000000000000000ull;  // mark resolved
    return resolved;  // src: GUESS (low)
}
