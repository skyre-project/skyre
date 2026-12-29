// name: hkpPoweredChainData::hkpPoweredChainData  // src: EXE (constructor, RTTI: sets the vtable of hkpPoweredChainData and the reference count)
// sub_140c35580: hkpPoweredChainData-style ctor; sets vtable/defaults, calls sub_140b70360(this+0x18, this), returns this.
#include "types/hkpPoweredChainData.h"
#include "global_names.h"

extern "C" char DAT_141a11e48[];
extern "C" char* hkpBridgeConstraintAtom_init(char* a, char* b);  // 140b70360

extern "C" char* sub_140c35580(hkpPoweredChainData* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1FFFF;
    a1->userData = 0;
    (*(void**)a1) = hkpPoweredChainData_vftable;
    a1->atoms.bridgeAtom.type = 1;
    *(unsigned long long*)&a1->infos.data = 0;
    *(unsigned int*)&a1->infos.size = 0;
    *(unsigned int*)&a1->infos.capacityAndFlags = 0x80000000;
    *(unsigned int*)&a1->tau = 0x3F19999A;
    *(unsigned int*)&a1->damping = 0x3F800000;
    *(unsigned int*)&a1->cfmLinAdd = 0x324CCCCD;
    *(unsigned int*)&a1->cfmLinMul = 0x3F800000;
    *(unsigned int*)&a1->cfmAngAdd = 0x324CCCCD;
    *(unsigned int*)&a1->cfmAngMul = 0x3F800000;
    *(unsigned int*)&a1->maxErrorDistance = 0x3DCCCCCD;
    hkpBridgeConstraintAtom_init((char*)&a1->atoms.bridgeAtom.type, (char*)a1);
    return (char*)a1;
}
