// name: hkpBallSocketChainData::hkpBallSocketChainData  // src: HAVOK_SDK (between matched neighbours of the same object 0.673; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpBallSocketChainData::hkpBallSocketChainData(void))
#include "types/hkpBallSocketChainData.h"
#include "global_names.h"
extern "C" char DAT_1419f5b68[];
extern "C" char* hkpBridgeConstraintAtom_init(char* a, char* b);  // 140b70360

extern "C" hkpBallSocketChainData* sub_140b76830(hkpBallSocketChainData* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    self->userData = 0;
    *(void**)self = hkpBallSocketChainData_vftable;
    self->atoms.bridgeAtom.type = 1;
    self->infos.data = 0;
    self->infos.size = 0;
    self->infos.capacityAndFlags = 0x80000000u;
    *(unsigned int*)&self->tau = 0x3F19999Au;
    *(unsigned int*)&self->damping = 0x3F800000u;
    *(unsigned int*)&self->cfm = 0x324CCCCDu;
    *(unsigned int*)&self->maxErrorDistance = 0x3DCCCCCDu;
    hkpBridgeConstraintAtom_init((char*)&self->atoms, (char*)self);
    return self;
}
