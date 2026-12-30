// name: hkpStiffSpringChainData::hkpStiffSpringChainData(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkpStiffSpringChainData_getVtable, sets the vtables on the way to hkpStiffSpringChainData's)
#include "types/hkpStiffSpringChainData.h"
#include "global_names.h"
extern "C" char* hkpBridgeConstraintAtom_init(char* a, char* b);  // 140b70360
extern "C" char DAT_1419f5c10[];

extern "C" char* sub_140b782c0(hkpStiffSpringChainData* self /* src: GUESS (high) */, int flag /* src: GUESS (low) */) {
    *(char**)self = hkpStiffSpringChainData_vftable;
    if (flag) {
        hkpBridgeConstraintAtom_init((char*)&self->atoms, (char*)self->atoms.bridgeAtom.constraintData);
        hkpBridgeConstraintAtom_init((char*)&self->atoms, (char*)self);
    }
    return (char*)self;
}
