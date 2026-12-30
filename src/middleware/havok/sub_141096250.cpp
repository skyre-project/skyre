// name: hkpAllCdBodyPairTempCollector::addCdBodyPair  // src: HAVOK_SDK (vtable slot 0x1 of hkpAllCdBodyPairTempCollector, declared by hkpCdBodyPairCollector: void addCdBodyPair(hkpCdBody* bodyA, hkpCdBody* bodyB))
// locals: src: GUESS (confidence: medium) (named from their use)
// Append 0x20-byte record {tail(a2), a2->u32[8], tail(a3), a3->u32[8]} to container at a1+0x10; returns a3->u32[8].
#include "types/hkpAllCdBodyPairTempCollector.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141096250_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141096250_i {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141096250_i) == 0x20, "Struct_141096250_i layout");
}

namespace {
// Struct_141096250_j: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141096250_j {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141096250_j) == 0x20, "Struct_141096250_j layout");
}

namespace {
// Struct_141096250_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141096250_v4 {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141096250_v4) == 0xC, "Struct_141096250_v4 layout");
}

namespace {
// Struct_141096250_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141096250_v11 {
    void* rootBody;                        // 00  src: GUESS (medium)
    unsigned int shapeKey;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* parentObj;                        // 10  src: GUESS (low)
    unsigned int otherShapeKey;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141096250_v11) == 0x20, "Struct_141096250_v11 layout");
}

extern "C" struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce00[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_141096250(hkpAllCdBodyPairTempCollector* self /* src: GUESS (medium) */, hkpCdBody* cdBody, hkpCdBody* object /* src: GUESS (low) */) {
    int unk1C = self->unk1C;
    Struct_141096250_v4* unk10 = (Struct_141096250_v4*)&self->unk10;
    int unk18 = self->unk18;
    if (unk18 == (unk1C & 0x3fffffff)) {
        hkArrayUtil_reserveMore((void***)hkContainerTempAllocator_s_alloc, (ArrData*)unk10, 0x20);
        unk18 = unk10->count;
    }
    int unk08 = unk18 + 1;
    long long entryOffset = 0x20LL * unk18;
    char* unk00 = (char*)cdBody;
    Struct_141096250_v11* entry = (Struct_141096250_v11*)(*(char**)unk10 + entryOffset);
    unk10->count = unk08;
    for (Struct_141096250_i* i = (Struct_141096250_i*)cdBody->parent; i; i = (Struct_141096250_i*)i->parent)
        unk00 = (char*)i;
    entry->rootBody = unk00;
    entry->shapeKey = cdBody->shapeKey;
    char* parentObj = (char*)object;
    for (Struct_141096250_j* j = (Struct_141096250_j*)object->parent; j; j = (Struct_141096250_j*)j->parent)
        parentObj = (char*)j;
    entry->parentObj = parentObj;
    unsigned int result = object->shapeKey;
    entry->otherShapeKey = result;
    return result;
}
