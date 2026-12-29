// name: hkpBallSocketChainData::hkpBallSocketChainData  // src: HAVOK_SDK (between matched neighbours of the same object 0.673; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpBallSocketChainData::hkpBallSocketChainData(void))
#include "types/hkpBallSocketChainData.h"
#include "global_names.h"
extern "C" char DAT_1419f5b68[];
extern "C" char* hkpBridgeConstraintAtom_init(char* a, char* b);  // 140b70360

extern "C" hkpBallSocketChainData* sub_140b76830(hkpBallSocketChainData* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1FFFF;
    a1->userData = 0;
    *(void**)a1 = hkpBallSocketChainData_vftable;
    a1->atoms.bridgeAtom.type = 1;
    a1->infos.data = 0;
    a1->infos.size = 0;
    a1->infos.capacityAndFlags = 0x80000000u;
    *(unsigned int*)&a1->tau = 0x3F19999Au;
    *(unsigned int*)&a1->damping = 0x3F800000u;
    *(unsigned int*)&a1->cfm = 0x324CCCCDu;
    *(unsigned int*)&a1->maxErrorDistance = 0x3DCCCCCDu;
    hkpBridgeConstraintAtom_init((char*)&a1->atoms, (char*)a1);
    return a1;
}
