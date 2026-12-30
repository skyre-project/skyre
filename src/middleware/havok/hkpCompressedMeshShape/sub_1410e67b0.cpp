// name: hkpCompressedMeshShape::Chunk::getNextIndex  // src: HAVOK_SDK (called from a matched function 0.800; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkpCompressedMeshShape::Chunk::getNextIndex(int,int &)const)
// sub_1410e67b0: advance triangle strip / triangle list index within subpart
#include "types/hkpCompressedMeshShape__Chunk.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1410e67b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e67b0_a1 {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1410e67b0_a1) == 0x40, "Struct_1410e67b0_a1 layout");
}

extern "C" unsigned int sub_1410e67b0(hkpCompressedMeshShape__Chunk* chunk /* src: GUESS (high) */, int index /* src: GUESS (low) */, int* winding /* src: GUESS (low) */) {
    int stripIdx = 0;
    *winding = 0;
    if (index < 0)
        return 0;

    int next = index + 1;
    int end = 0;
    int start = 0;
    int numStrips = chunk->stripLengths.size;
    if (numStrips != 0) {
        const uint16_t* lengths = (const uint16_t*)chunk->stripLengths.data;
        end = *lengths;
        if (next >= end) {
            s64 i = 0;
            s64 count = numStrips;
            do {
                ++stripIdx;
                ++lengths;
                if (++i >= count)
                    break;
                start = end;
                end += *lengths;
            } while (next >= end);
        }
    }

    if (stripIdx < chunk->stripLengths.size) {
        if (next < end - 2)
            *winding = (next - start) & 1;
        else
            next = end;
    } else {
        for (int rem = next - end; rem % 3 != 0; ++next)
            ++rem;
    }

    if (next >= chunk->indices.size)
        return 0xFFFFFFFFu;
    return next;
}
