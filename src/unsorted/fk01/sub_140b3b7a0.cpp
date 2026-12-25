// name: hkpCapsuleShape::convertVertexIdsToVerticesImpl  // src: HAVOK_SDK (slot 0xf of hkpCapsuleShape: void convertVertexIdsToVerticesImpl(void* ids, std::int32_t numIds, hk; class hkpCapsuleShape by the exe's RTTI, vtbl_1419e7248+0x78)
// sub_140b3b7a0: indexed 16-byte vector copy with index tag in w component
#include "types/hkpCapsuleShape.h"
#include <intrin.h>
#include <stdint.h>

extern "C" void sub_140b3b7a0(hkpCapsuleShape* base, const uint16_t* indices, int count, __m128* dst) {
    for (int i = count - 1; i >= 0; --i) {
        uint32_t idx = *indices++;
        __m128 v = *reinterpret_cast<const __m128*>((char*)&base->vertexA.x + idx);
        *dst = v;
        reinterpret_cast<uint32_t*>(dst)[3] = idx | 0x3F000000u;
        ++dst;
    }
}
