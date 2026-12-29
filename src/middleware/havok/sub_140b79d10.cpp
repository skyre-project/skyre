// name: hkpMalleableConstraintData::hkpMalleableConstraintData(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkpMalleableConstraintData_getVtable, sets the vtables on the way to hkpMalleableConstraintData's)
// sub_140b79d10: hkpMalleableConstraintData ctor/dtor body; sets vtable, conditional sub-object teardown on a2.
#include "types/hkpMalleableConstraintData.h"
#include "global_names.h"
extern "C" char DAT_1419f5d58[];
extern "C" char* hkpBridgeConstraintAtom_init(char* a, char* b);  // 140b70360

extern "C" char* sub_140b79d10(hkpMalleableConstraintData* a1, int a2) {
    *(char**)a1 = hkpMalleableConstraintData_vftable;
    if (a2) {
        hkpBridgeConstraintAtom_init((char*)&a1->atoms, (char*)a1->atoms.bridgeAtom.constraintData);
        if (*(volatile int*)&a2)
            hkpBridgeConstraintAtom_init((char*)&a1->atoms, (char*)a1);
    }
    return (char*)a1;
}
