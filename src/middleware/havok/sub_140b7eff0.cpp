// name: hkpWorldAgentUtil::removeAgentAndItsToiEvents  // src: HAVOK_SDK (between matched neighbours of the same object 0.967, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldAgentUtil::removeAgentAndItsToiEvents(hkpAgentNnEntry *))
// sub_140b7eff0 -- locate the owner via the virtual-base offset stored at (this->+0x18)->+0x20,
// call its handler vslot 0xe with `this`, then run the base cleanup sub_140b7ef10(this).
#include "types/hkpLinkedCollidable.h"
#include "types/hkpSimulation.h"
#include "types/hkpAgentNnEntry.h"

namespace {
// Struct_140b7eff0_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7eff0_a {
    unsigned char _pad_0[0x130];
    char* simulationIsland;  // 130  src: GUESS (medium)
};
}

namespace {
// Struct_140b7eff0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7eff0_unk20 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140b7eff0_unk20) == 0x18, "Struct_140b7eff0_unk20 layout");
}

namespace {
// Struct_140b7eff0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7eff0_b {
    unsigned char _pad_0[0x20];
    Struct_140b7eff0_unk20* world;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7eff0_b) == 0x28, "Struct_140b7eff0_b layout");
}
extern "C" void hkpWorldAgentUtil_removeAgent(hkpAgentNnEntry*);  // 140b7ef10
extern "C" void sub_140b7eff0(hkpAgentNnEntry* self) {
    hkpLinkedCollidable* a = self->collidable[0];
    Struct_140b7eff0_b* b = (Struct_140b7eff0_b*)((Struct_140b7eff0_a*)((char*)a + (long long)(signed char)(char)a->ownerOffset))->simulationIsland;
    void** d = (void**)b->world->unk10;
    ((hkpSimulation*)d)->removeCollisionInformationForAgent(self);
    hkpWorldAgentUtil_removeAgent(self);
}
