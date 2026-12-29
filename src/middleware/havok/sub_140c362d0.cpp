// name: hkpPoweredChainData::hkpPoweredChainData(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkpPoweredChainData_getVtable, sets the vtables on the way to hkpPoweredChainData's)
// sub_140c362d0: hkpPoweredChainData vtable init; if (a2) two chain-data calls at this+0x18; returns this.
#include "types/hkpPoweredChainData.h"
#include "global_names.h"
extern "C" char* hkpBridgeConstraintAtom_init(char* a, char* b);  // 140b70360
extern "C" char DAT_141a11e48[];

extern "C" char* sub_140c362d0(hkpPoweredChainData* a1, int flag /* src: GUESS (low) */) {
    *(void**)a1 = hkpPoweredChainData_vftable;
    if (flag) {
        hkpBridgeConstraintAtom_init((char*)&a1->atoms, (char*)a1->atoms.bridgeAtom.constraintData);
        hkpBridgeConstraintAtom_init((char*)&a1->atoms, (char*)a1);
    }
    return (char*)a1;
}
