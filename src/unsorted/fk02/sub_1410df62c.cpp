// name: ahkpCharacterRigidBody::~ahkpCharacterRigidBody`adjustor{24}'  // src: HAVOK_SDK (slot 0x0 of hkpWorldPostSimulationListener: ~hkpWorldPostSimulationListener(); class ahkpCharacterRigidBody by the exe's RTTI, vtbl_141a96bd0+0x0)
// sub_1410df62c: adjustor thunk (-0x18) to sub_1410df640
#include "types/ahkpCharacterRigidBody.h"
struct Opaque_1410df62c_a1;
extern "C" ahkpCharacterRigidBody* ahkpCharacterRigidBody_delete(void* self, unsigned int flags);  // 1410df640

extern "C" ahkpCharacterRigidBody* sub_1410df62c(Opaque_1410df62c_a1* self, unsigned flags) {
    return ahkpCharacterRigidBody_delete((char*)self - 0x18, flags);
}
