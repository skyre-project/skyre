// name: hkpConstraintConstructionKit::setLinearLimit  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 16 with axis, minimum and maximum)
// locals: src: GUESS (confidence: medium) (named from their use)
// Appends tag/value words and a packed float4 record to a buffer object; returns prior record count.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b8bb80_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8bb80_v8 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8bb80_v8) == 0x18, "Struct_140b8bb80_v8 layout");
}

namespace {
// Struct_140b8bb80_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8bb80_b {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    int unk28;                          // 28
    unsigned int unk2C;                 // 2C
};
static_assert(sizeof(Struct_140b8bb80_b) == 0x30, "Struct_140b8bb80_b layout");
}

namespace {
// Struct_140b8bb80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8bb80_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140b8bb80_a1) == 0x10, "Struct_140b8bb80_a1 layout");
}

namespace {
struct ArrData {
    void* data;
    int count;
    unsigned cap;
};
}

extern "C" char DAT_1420bce08[];

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" unsigned sub_140b8bb80(Struct_140b8bb80_a1* self, unsigned char linearAxisId, float value0 /* src: GUESS (low) */, float value1 /* src: GUESS (low) */) {
    Struct_140b8bb80_b* b = (Struct_140b8bb80_b*)self->unk08;
    if (b->unk28 == (int)(b->unk2C & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&b->unk20, 4);
    {
        ArrData* d = (ArrData*)&b->unk20;
        ((unsigned*)d->data)[d->count++] = 0x10;
    }

    b = (Struct_140b8bb80_b*)self->unk08;
    if (b->unk28 == (int)(b->unk2C & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&b->unk20, 4);
    {
        ArrData* d = (ArrData*)&b->unk20;
        ((unsigned*)d->data)[d->count++] = linearAxisId;
    }

    Struct_140b8bb80_v8* unk08 = (Struct_140b8bb80_v8*)self->unk08;
    ArrData* d2 = (ArrData*)&unk08->unk10;
    __m128 z = _mm_setzero_ps();
    __m128 limitVector = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_set_ss(value0), z),
                                         _mm_unpacklo_ps(_mm_set_ss(value1), z));
    unsigned count = d2->count;
    if (d2->count == (int)(d2->cap & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d2, 0x10);
    ((__m128*)d2->data)[d2->count++] = limitVector;

    int* p = (int*)self->unk08;
    p[1] += 0x40;
    ++p[2];
    ++p[3];
    return count;
}
