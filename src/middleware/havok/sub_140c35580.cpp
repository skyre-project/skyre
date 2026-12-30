// name: hkpPoweredChainData::hkpPoweredChainData  // src: EXE (constructor, RTTI: sets the vtable of hkpPoweredChainData and the reference count)
// sub_140c35580: hkpPoweredChainData-style ctor; sets vtable/defaults, calls sub_140b70360(this+0x18, this), returns this.
#include "types/hkpPoweredChainData.h"
#include "global_names.h"

extern "C" char DAT_141a11e48[];
extern "C" char* hkpBridgeConstraintAtom_init(char* a, char* b);  // 140b70360

extern "C" char* sub_140c35580(hkpPoweredChainData* chain /* src: GUESS (high) */) {
    *(unsigned int*)&chain->memSizeAndFlags = 0x1FFFF;
    chain->userData = 0;
    (*(void**)chain) = hkpPoweredChainData_vftable;
    chain->atoms.bridgeAtom.type = 1;
    *(unsigned long long*)&chain->infos.data = 0;
    *(unsigned int*)&chain->infos.size = 0;
    *(unsigned int*)&chain->infos.capacityAndFlags = 0x80000000;
    *(unsigned int*)&chain->tau = 0x3F19999A;
    *(unsigned int*)&chain->damping = 0x3F800000;
    *(unsigned int*)&chain->cfmLinAdd = 0x324CCCCD;
    *(unsigned int*)&chain->cfmLinMul = 0x3F800000;
    *(unsigned int*)&chain->cfmAngAdd = 0x324CCCCD;
    *(unsigned int*)&chain->cfmAngMul = 0x3F800000;
    *(unsigned int*)&chain->maxErrorDistance = 0x3DCCCCCD;
    hkpBridgeConstraintAtom_init((char*)&chain->atoms.bridgeAtom.type, (char*)chain);
    return (char*)chain;
}
