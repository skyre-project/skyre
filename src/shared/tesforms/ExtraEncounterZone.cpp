// ExtraEncounterZone: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraEncounterZone.h
#include "types/ExtraEncounterZone.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017c890  name: ExtraEncounterZone::~ExtraEncounterZone  // src: COMMONLIB (vtable slot 0x0: ~ExtraEncounterZone() override = default)
// BSExtraData scalar deleting dtor: set vtable, free this (size 0x18) if DL&1, return this.
void** ExtraEncounterZone::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14017c890);
    ExtraEncounterZone* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized((void**)self, 0x18);  // src: GUESS (low)
    return ((void**)self);  // src: GUESS (low)
}
