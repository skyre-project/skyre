// name: hkArrayBase<short>::_spliceInto  // src: LE_MAP (?_spliceInto@?$hkArrayBase@F@@QAEXAAVhkMemoryAllocator@@HHPBFH@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "skd_ints.h"

namespace {
// Struct_140ad2000_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad2000_self {
    unsigned char _pad_0[0x8];
    int length;                          // 08  src: GUESS (low)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad2000_self) == 0x10, "Struct_140ad2000_self layout");
}
// name: BSWString::Replace  // src: GUESS (confidence: medium) (removes cnt wide chars at pos, inserts n from src, grows buffer via elem-size-2 realloc, updates len)
// sub_140ad2000 -- wide-char (2-byte) string replace: remove `cnt` chars at `pos`, insert `n` chars from
// `src`; grows via sub_140aa36f0 (elem size 2) when over the 30-bit capacity at +0xc; length at +8.

// Opaque_140ad1fc0_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ad1fc0_b;
extern "C" void hkArrayUtil_reserve(void* ctx, void* self, int newCap, int elemSize);  // 140aa36f0
extern "C" void hkMemUtil_MemMove(void* dst, void* src, int nbytes);  // 140aaaa10

extern "C" void sub_140ad2000(Struct_140ad2000_self* self, Opaque_140ad1fc0_b* ctx /* src: GUESS (medium) */, int pos /* src: GUESS (medium) */, int cnt /* src: GUESS (medium) */, unsigned short* src /* src: GUESS (medium) */, int n /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: src -> unsigned short*)
    int len = ((long long*)self)[1];  // src: GUESS (medium) current string length
    s64 ln = n;  // src: GUESS (medium) chars left to copy
    unsigned int cap = self->capacityAndFlags & 0x3fffffff;  // src: GUESS (medium) capacity, flag bits masked
    s64 lp = pos;  // src: GUESS (medium) position widened for pointer math
    int newLen = (len - cnt) + n;  // src: GUESS (medium) length after replace
    if ((int)cap < newLen) {
        if ((int)cap < newLen) {
            int g = newLen;  // src: GUESS (low) requested new capacity
            if (newLen < (int)(cap * 2)) g = cap * 2;
            hkArrayUtil_reserve(ctx, self, g, 2);
        }
    }
    hkMemUtil_MemMove((void*)(*(long long*)self + (ln + lp) * 2), (void*)(*(long long*)self + (lp + cnt) * 2), ((len - pos) - cnt) * 2);
    unsigned short* p = (unsigned short*)(*(long long*)self + lp * 2);  // src: GUESS (low) write cursor into the buffer
    if (0 < ln) {
        long long delta = (long long)src - (long long)p;  // src: GUESS (low) offset from write cursor to source
        do {
            *p = *(unsigned short*)(delta + (long long)p);
            p = p + 1;
            ln = ln - 1;
        } while (ln != 0);
    }
    self->length = newLen;
}
