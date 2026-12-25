// name: hkpCharacterRigidBodyListener::ProcessActualPoints  // src: COMMONLIB (vtable slot 0x4: virtual void ProcessActualPoints(const hkpWorld* a_world, hkpCharacterRigidBody* a_characterRB, const hkpLinkedCollidable::CollisionEntry& a_entry, hkpSimpleConstraintContactMgr* a_mgr, hkArray<std::uint16_t>& a_contactPointIds))
// sub_1410dfd60: three vtable dispatches on a1 (slots +0x28, +0x30 called; +0x38 tail-jumped).
#include "types/hkpCharacterRigidBodyListener.h"
#include "types/hkpCharacterRigidBody.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include "types/hkpWorld.h"
extern "C" long long sub_1410dfd60(hkpCharacterRigidBodyListener* a1, hkpWorld* world, hkpCharacterRigidBody* characterRB, long long a4, hkpSimpleConstraintContactMgr* mgr, long long a6) {
    a1->UnweldContactPoints(characterRB, (void*)a4, mgr, (void*)a6);
    a1->ConsiderCollisionEntryForSlope(world, characterRB, (void*)a4, mgr, (void*)a6);
    return ((long long (*)(void*, long long, long long, long long, void*, long long))(*(hkpCharacterRigidBodyListener_vtbl**)a1)->ConsiderCollisionEntryForMassModification)(a1, (long long)world, (long long)characterRB, a4, mgr, a6);
}
