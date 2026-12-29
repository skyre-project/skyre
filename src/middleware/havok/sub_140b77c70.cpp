// name: hkpStiffSpringChainData::hkpStiffSpringChainData  // src: HAVOK_SDK (between matched neighbours of the same object 0.739; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpStiffSpringChainData::hkpStiffSpringChainData(void))
// Constructor: sets vtable and default spring-chain fields, calls sub_140b70360(this+0x18, this), returns this.
#include "types/hkpStiffSpringChainData.h"
#include "global_names.h"
extern "C" char DAT_1419f5c10[];
extern "C" char* hkpBridgeConstraintAtom_init(char* a, char* b);  // 140b70360
extern "C" hkpStiffSpringChainData* sub_140b77c70(hkpStiffSpringChainData* self) {
    *(int*)&self->memSizeAndFlags = 0x1ffff;
    self->userData = 0;
    *(void**)self = hkpStiffSpringChainData_vftable;
    hkpBridgeAtoms* atoms = &self->atoms;
    *(unsigned short*)atoms = 1;
    self->infos.data = 0;
    self->infos.size = 0;
    self->infos.capacityAndFlags = 0x80000000;
    *(unsigned int*)&self->tau = 0x3f19999a;
    *(unsigned int*)&self->damping = 0x3f800000;
    *(unsigned int*)&self->cfm = 0x324ccccd;
    hkpBridgeConstraintAtom_init((char*)atoms, (char*)self);
    return self;
}
