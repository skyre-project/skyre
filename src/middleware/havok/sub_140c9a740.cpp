// name: hkGskManifold_garbageCollectVertices  // src: GUESS (confidence: medium) (moves the used feature vertices together and corrects the points' indices; removePoint and addPoint call it)
// Compact feature vertex table and remap entry indices
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140c9a740_base_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c9a740_base_h {
    unsigned char _pad_0[0x4];
    unsigned char vertexIds[0x8];  // 04  src: GUESS (low)
};
}

namespace {
// Struct_140c9a740_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c9a740_a1 {
    unsigned char vertexCountA;                // 00  src: GUESS (medium)
    unsigned char vertexCountB;                // 01  src: GUESS (medium)
    unsigned char count;                // 02  src: GUESS (low)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_140c9a740_a1) == 0x8, "Struct_140c9a740_a1 layout");
}

extern "C" uint64_t sub_140c9a740(Struct_140c9a740_a1* manifold /* src: GUESS (medium) */) {
    alignas(16) uint8_t used[16];
    int remap[16];

    _mm_store_ps((float*)used, _mm_setzero_ps());

    uint64_t count = manifold->count;
    if (count != 0) {
        uint8_t* p = (uint8_t*)manifold + 8;
        uint64_t n = count;
        do {
            int sum = p[-3] + p[-4];
            used[p[0] >> 4] = 1;
            used[p[1] >> 4] = 1;
            if (sum >= 3)
                used[p[2] >> 4] = 1;
            if (sum == 4)
                used[p[3] >> 4] = 1;
            p += 8;
            --n;
        } while (n != 0);
    }

    uint8_t* base = (uint8_t*)&((unsigned long long*)manifold)[count];
    uint32_t j = 0;
    int total = manifold->vertexCountA + manifold->vertexCountB;
    int outIdx = 0;
    int outOff = 0;
    for (int64_t i = 0; i < total; ++i) {
        remap[i] = outOff;
        if (used[i] != 0) {
            int64_t dst = outIdx++;
            outOff += 0x10;
            ((uint16_t*)((Struct_140c9a740_base_h*)base)->vertexIds)[dst] = ((uint16_t*)((Struct_140c9a740_base_h*)base)->vertexIds)[i];
        }
    }

    uint64_t result = manifold->vertexCountA;
    int newFirst = (uint32_t)remap[result] >> 4;
    manifold->vertexCountA = newFirst;
    manifold->vertexCountB = outIdx - newFirst;

    if (manifold->count > 0) {
        do {
            uint64_t idx = j++;
            uint8_t* entry = (uint8_t*)&((unsigned long long*)manifold)[idx];
            entry[8] = remap[entry[8] >> 4];
            entry[9] = remap[entry[9] >> 4];
            entry[10] = remap[entry[10] >> 4];
            entry[11] = remap[entry[11] >> 4];
            result = manifold->count;
        } while (j < (uint32_t)result);
    }
    return result;
}
