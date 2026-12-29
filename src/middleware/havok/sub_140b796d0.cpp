// name: hkpGenericConstraintData::hkpGenericConstraintData(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkpGenericConstraintData_getVtable, sets the vtables on the way to hkpGenericConstraintData's)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpGenericConstraintData.h"
#include "global_names.h"
extern "C" char* hkpBridgeConstraintAtom_init(char* a, char* b);  // 140b70360
extern "C" void hkpGenericConstraintDataScheme_ctor(char* a, int b);  // 140b78720
extern "C" char DAT_1419f5cb8[];

// hkpGenericConstraintData ctor: set vtable, conditional base init, member init, conditional self init
extern "C" hkpGenericConstraintData* sub_140b796d0(hkpGenericConstraintData* self, int flag /* src: GUESS (low) */) {
    int finishFlag = flag;
    *(char**)self = hkpGenericConstraintData_vftable;
    if (flag) {
        hkpBridgeConstraintAtom_init((char*)&self->atoms, (char*)self->atoms.bridgeAtom.constraintData);
    }
    hkpGenericConstraintDataScheme_ctor((char*)&self->scheme, finishFlag);
    if (finishFlag) {
        hkpBridgeConstraintAtom_init((char*)&self->atoms, (char*)self);
    }
    return self;
}
