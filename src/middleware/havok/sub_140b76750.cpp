// name: hkpBreakableConstraintData::hkpBreakableConstraintData(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkpBreakableConstraintData_getVtable, sets the vtables on the way to hkpBreakableConstraintData's)
// sub_140b76750: hkpBreakableConstraintData ctor (vtable store, conditional sub-object init, returns this)
#include "types/hkpBreakableConstraintData.h"
#include "global_names.h"
extern "C" char* hkpBridgeConstraintAtom_init(char* a, char* b);  // 140b70360
extern "C" char DAT_1419f5a20[];

extern "C" char* sub_140b76750(hkpBreakableConstraintData* self /* src: GUESS (high) */, int flag /* src: GUESS (low) */) {
    *(char**)self = hkpBreakableConstraintData_vftable;
    if (flag) {
        hkpBridgeConstraintAtom_init((char*)&self->atoms, (char*)self->atoms.bridgeAtom.constraintData);
        hkpBridgeConstraintAtom_init((char*)&self->atoms, (char*)self);
    }
    return (char*)self;
}
