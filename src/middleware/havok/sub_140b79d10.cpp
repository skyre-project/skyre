// name: hkpMalleableConstraintData::hkpMalleableConstraintData(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkpMalleableConstraintData_getVtable, sets the vtables on the way to hkpMalleableConstraintData's)
// sub_140b79d10: hkpMalleableConstraintData ctor/dtor body; sets vtable, conditional sub-object teardown on a2.
#include "types/hkpMalleableConstraintData.h"
#include "global_names.h"
extern "C" char DAT_1419f5d58[];
extern "C" char* hkpBridgeConstraintAtom_init(char* a, char* b);  // 140b70360

extern "C" char* sub_140b79d10(hkpMalleableConstraintData* self /* src: GUESS (high) */, int flag /* src: GUESS (high) */) {
    *(char**)self = hkpMalleableConstraintData_vftable;
    if (flag) {
        hkpBridgeConstraintAtom_init((char*)&self->atoms, (char*)self->atoms.bridgeAtom.constraintData);
        if (*(volatile int*)&flag)
            hkpBridgeConstraintAtom_init((char*)&self->atoms, (char*)self);
    }
    return (char*)self;
}
