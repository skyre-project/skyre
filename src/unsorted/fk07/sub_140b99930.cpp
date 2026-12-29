// name: hkpCharacterRigidBody::~hkpCharacterRigidBody`adjustor{24}'  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpWorldPostSimulationListener() = default)
// sub_140b99930: adjustor{0x18} thunk to sub_140b99940
#include "types/hkpWorldPostSimulationListener.h"
extern "C" void* hkpCharacterRigidBody_dtor_99940(void* a1, unsigned int a2, long long a3);  // 140b99940

extern "C" void* sub_140b99930(hkpWorldPostSimulationListener* self, unsigned int flags, long long passThrough /* src: GUESS (medium) */) {
    return hkpCharacterRigidBody_dtor_99940((char*)self - 0x18, flags, passThrough);
}
