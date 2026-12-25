// name: hkpArrayAction::addEntity  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 3 matched callees agree; declared void hkpArrayAction::addEntity(hkpEntity *))
// sub_140ca1920: append a2 to the growable pointer array at this+0x30 (count +0x38, flags +0x3C), then notify callees.
#include "types/hkpArrayAction.h"
#include "types/hkpEntity.h"
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ca1920_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ca1920_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    int unk3C;                          // 3C
};
static_assert(sizeof(Struct_140ca1920_a1) == 0x40, "Struct_140ca1920_a1 layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkpWorld_attachActionToEntity(void* a, char* b, char* c);  // 140b5c060

extern "C" void sub_140ca1920(hkpArrayAction* self, hkpEntity* entity) {
    if (self->entities.size == (self->entities.capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)&self->entities.data, 8);
    ((hkpEntity**)self->entities.data)[(long long)(self->entities.size)] = entity;
    ++self->entities.size;
    entity->AddReference();
    hkpWorld* world = self->world;
    if (world)
        hkpWorld_attachActionToEntity(world, (char*)self, (char*)entity);
}
