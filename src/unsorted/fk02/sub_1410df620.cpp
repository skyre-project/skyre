// name: ahkpCharacterRigidBody::~ahkpCharacterRigidBody`adjustor{16}'  // src: HAVOK_SDK (slot 0x0 of hkpEntityListener: ~hkpEntityListener(); class ahkpCharacterRigidBody by the exe's RTTI, vtbl_141a96b98+0x0)
// sub_1410df620: adjustor thunk (-0x10) to sub_1410df640
#include "types/ahkpCharacterRigidBody.h"
struct Opaque_1410df620_a1;
extern "C" ahkpCharacterRigidBody* ahkpCharacterRigidBody_delete(void* self, unsigned int flags);  // 1410df640

extern "C" ahkpCharacterRigidBody* sub_1410df620(Opaque_1410df620_a1* self, unsigned flags) {
    return ahkpCharacterRigidBody_delete((char*)self - 0x10, flags);
}
