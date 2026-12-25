// name: hkpConstraintConstructionKit::setAngularMotor  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 14 with axis and motor)
// locals: src: GUESS (confidence: medium) (named from their use)
// Appends op 0xE and a2 to ctx int-array, a 16-byte vector (float(ctx+0x48)) and a3 to ptr-array; bumps ctx counters; returns ctx+0x18.
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b8c040_a1_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b8c040_a1::unk08; class not known)
struct Struct_140b8c040_a1_unk08 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x2C];
    int unk48;  // 48
};
static_assert(sizeof(Struct_140b8c040_a1_unk08) == 0x4C, "Struct_140b8c040_a1_unk08 layout");
}

namespace {
// Struct_140b8c040_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8c040_a1 {
    unsigned char _pad_0[0x8];
    Struct_140b8c040_a1_unk08* unk08;  // 08
};
static_assert(sizeof(Struct_140b8c040_a1) == 0x10, "Struct_140b8c040_a1 layout");
}

namespace {
// Struct_140b8c040_v10_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b8c040_v10::unk20; class not known)
struct Struct_140b8c040_v10_unk20 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
static_assert(sizeof(Struct_140b8c040_v10_unk20) == 0x8, "Struct_140b8c040_v10_unk20 layout");
}

namespace {
// Struct_140b8c040_v10_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b8c040_v10::unk10; class not known)
struct Struct_140b8c040_v10_unk10 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8c040_v10_unk10) == 0x18, "Struct_140b8c040_v10_unk10 layout");
}

namespace {
// Struct_140b8c040_v10_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b8c040_v10::unk40; class not known)
struct Struct_140b8c040_v10_unk40 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8c040_v10_unk40) == 0x10, "Struct_140b8c040_v10_unk40 layout");
}

namespace {
// Struct_140b8c040_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8c040_v10 {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    Struct_140b8c040_v10_unk10* unk10;  // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
    Struct_140b8c040_v10_unk20* unk20;  // 20
    int unk28;                          // 28
    int unk2C;                          // 2C
    unsigned char _pad_30[0x10];
    Struct_140b8c040_v10_unk40* unk40;  // 40
    int unk48;                          // 48
    int unk4C;                          // 4C
};
static_assert(sizeof(Struct_140b8c040_v10) == 0x50, "Struct_140b8c040_v10 layout");
}

struct ArrData {
    void* data;
    int count;
    int cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" int sub_140b8c040(Struct_140b8c040_a1* self, unsigned char angularBasisAxisIndex, char* motor) {
    Struct_140b8c040_v10* unk08 = (Struct_140b8c040_v10*)self->unk08;
    if (unk08->unk28 == (unk08->unk2C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&unk08->unk20, 4);
    ((int*)unk08->unk20)[(int)(unk08->unk28)++] = 0xe;

    Struct_140b8c040_v10* commandScheme = (Struct_140b8c040_v10*)self->unk08;
    if (commandScheme->unk28 == (commandScheme->unk2C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&commandScheme->unk20, 4);
    ((int*)commandScheme->unk20)[(int)(commandScheme->unk28)++] = angularBasisAxisIndex;

    int unk18 = self->unk08->unk18;
    __m128 motorVector = _mm_unpacklo_ps(
        _mm_unpacklo_ps(_mm_cvtepi32_ps(_mm_cvtsi32_si128(self->unk08->unk48)),
                        _mm_setzero_ps()),
        _mm_setzero_ps());
    hkReferencedObject_AddReference(motor);

    Struct_140b8c040_v10* dataScheme = (Struct_140b8c040_v10*)self->unk08;
    if (dataScheme->unk18 == (dataScheme->unk1C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&dataScheme->unk10, 0x10);
    ((__m128*)dataScheme->unk10)[(int)(dataScheme->unk18)++] = motorVector;

    Struct_140b8c040_v10* scheme = (Struct_140b8c040_v10*)self->unk08;
    if (scheme->unk48 == (scheme->unk4C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&scheme->unk40, 8);
    ((char**)scheme->unk40)[(int)(scheme->unk48)++] = motor;

    Struct_140b8c040_v10* schemeInfo = (Struct_140b8c040_v10*)self->unk08;
    schemeInfo->unk04 += 0x40;
    ++schemeInfo->unk08;
    schemeInfo->unk0C += 3;
    return unk18;
}
