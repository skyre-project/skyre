// name: hkpWorld::reintegrateAndRecollideEntities  // src: HAVOK_SDK (similar code, object vote 0.974; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::reintegrateAndRecollideEntities(hkpEntity * *,int,hkpWorld::ReintegrationRecollideMode))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b57f00: if this->+0xf8 != 0, build a record and call sub_140b5c280; else tail-dispatch vfunc+0x80 on this->+0x10.
#include "types/hkpSimulation.h"
#include "types/hkpWorld.h"

namespace {
// Struct_140b57f00_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b57f00_v5 {
    unsigned char _pad_0[0x8];
    long long entityBatch;                    // 08  src: GUESS (medium)
    short entityCount;                        // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_140b57f00_v5) == 0x18, "Struct_140b57f00_v5 layout");
}

namespace {
// Struct_140b57f00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b57f00_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0xE0];
    int unkF8;  // F8
    unsigned char _pad_FC[0x4];
};
static_assert(sizeof(Struct_140b57f00_a1) == 0x100, "Struct_140b57f00_a1 layout");
}
extern "C" void hkpWorld_queueOperation(char* a);  // 140b5c280

extern "C" __int64 sub_140b57f00(hkpWorld* self, __int64 entityBatch, __int64 numEntities, unsigned int mode) {
    if (self->criticalOperationsLockCount != 0) {
        char buffer[0x18];
        buffer[0] = 0x18;
        ((Struct_140b57f00_v5*)buffer)->entityBatch = entityBatch;
        ((Struct_140b57f00_v5*)buffer)->entityCount = numEntities;
        buffer[0x12] = mode;
        return ((__int64 (*)(char*, void*))hkpWorld_queueOperation)((char*)self, buffer);
    }
    hkpSimulation* obj = self->simulation;
    return ((__int64 (*)(void*, __int64, __int64, void*, unsigned int))(*(hkpSimulation_vtbl**)obj)->reintegrateAndRecollideEntities)(obj, entityBatch, numEntities, self, mode);
}
