// name: hkpBallSocketChainData::hkpBallSocketChainData(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkpBallSocketChainData_getVtable, sets the vtables on the way to hkpBallSocketChainData's)
// sub_140b76d70: hkpBallSocketChainData ctor; sets vtable, optionally runs two sub-object init calls on a2, returns this.
#include "types/hkpBallSocketChainData.h"
#include "global_names.h"
extern "C" char* hkpBridgeConstraintAtom_init(char* a, char* b);  // 140b70360
extern "C" char DAT_1419f5b68[];

extern "C" char* sub_140b76d70(hkpBallSocketChainData* self /* src: GUESS (high) */, int flag /* src: GUESS (low) */) {
    *(char**)self = hkpBallSocketChainData_vftable;
    if (flag) {
        hkpBridgeConstraintAtom_init((char*)&self->atoms, (char*)self->atoms.bridgeAtom.constraintData);
        hkpBridgeConstraintAtom_init((char*)&self->atoms, (char*)self);
    }
    return (char*)self;
}
