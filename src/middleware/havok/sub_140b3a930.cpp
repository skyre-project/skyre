// name: hkpSphereShape::convertVertexIdsToVerticesImpl  // src: LE_MAP (?convertVertexIdsToVerticesImpl@hkpSphereShape@@UBEXPBGHPAVhkpCdVertex@@@Z, matched by vtable slot 0xf of hkpSphereShape)
// Zero 16 bytes at a4 and rep-movsq-shift that block forward by one 16-byte slot (count from a3); returns a3-1.
#include "types/hkpSphereShape.h"
#include <intrin.h>
#include <emmintrin.h>

namespace {
// Struct_140b3a930_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3a930_a4 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140b3a930_a4) == 0x18, "Struct_140b3a930_a4 layout");
}

extern "C" unsigned long long sub_140b3a930(hkpSphereShape* self, void* unusedArg /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */, Struct_140b3a930_a4* dst /* src: GUESS (medium) */) {
    unsigned int r = count - 1;
    if ((int)r >= 0) {
        _mm_store_si128((__m128i*)dst, _mm_setzero_si128());
        __movsq(&dst->unk10,
                (const unsigned long long*)dst,
                ((0x10ULL * (unsigned long long)count) - 9) >> 3);
    }
    return r;
}
