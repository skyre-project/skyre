// name: hkbStateMachine::hkbStateMachine  // src: LE_MAP (??0hkbStateMachine@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140af95c0 -- Havok class finish-loading constructor (base vptr 0x1419c0800 -> 0x1419e37f0): base fields as in
// sub_140aeb630 (array +0x18, byte +0x28, member +0x38, u16 +0x40 = 0xffff), four empty arrays at +0xb0/+0xc0/+0xd0/
// +0xe0; with the finish flag +0xfc = -1 and the post-load fix-up sub_140af9290(this). Returns this.
#include "types/hkbStateMachine.h"
#include "global_names.h"  // global names

namespace {
// Struct_140af95c0_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af95c0_a {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af95c0_a) == 0x10, "Struct_140af95c0_a layout");
}
extern "C" char DAT_1419c0800[], DAT_1419e37f0[];
extern "C" void* hkStringPtr_ctor_a77c0(void* member, int finishFlag);  // 140aa77c0
extern "C" void hkbStateMachine_finish(hkbStateMachine* self);  // 140af9290

extern "C" hkbStateMachine* sub_140af95c0(hkbStateMachine* self, int f) {
    self->cachedBindables.capacityAndFlags = 0x80000000;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    ((char*)self)[0x28] = 0;
    *(char**)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0(&self->name, f);
    self->id = 0xffff;
    *(char**)self = hkbStateMachine_vftable;
    for (int k = 0; k < 4; ++k) {
        Struct_140af95c0_a* a = &((Struct_140af95c0_a*)(&self->activeTransitions))[k];
        a->entries = 0;
        a->count = 0;
        a->capacityAndFlags = 0x80000000;
    }
    if (f) {
        self->nextStartStateIndexOverride = -1;
        hkbStateMachine_finish(self);
    }
    return self;
}
