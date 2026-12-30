// name: hkpCharacterRigidBodyListener::ProcessActualPoints  // src: COMMONLIB (vtable slot 0x4: virtual void ProcessActualPoints(const hkpWorld* a_world, hkpCharacterRigidBody* a_characterRB, const hkpLinkedCollidable::CollisionEntry& a_entry, hkpSimpleConstraintContactMgr* a_mgr, hkArray<std::uint16_t>& a_contactPointIds))
// sub_1410dfd60: three vtable dispatches on listener (slots +0x28, +0x30 called; +0x38 tail-jumped).
#include "types/hkpCharacterRigidBodyListener.h"
#include "types/hkpCharacterRigidBody.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include "types/hkpWorld.h"
extern "C" long long sub_1410dfd60(hkpCharacterRigidBodyListener* listener /* src: GUESS (medium) */, hkpWorld* world, hkpCharacterRigidBody* characterRB, long long collEntry /* src: GUESS (medium) */, hkpSimpleConstraintContactMgr* mgr, long long pointIds /* src: GUESS (medium) */) {
    listener->UnweldContactPoints(characterRB, (void*)collEntry, mgr, (void*)pointIds);
    listener->ConsiderCollisionEntryForSlope(world, characterRB, (void*)collEntry, mgr, (void*)pointIds);
    return ((long long (*)(void*, long long, long long, long long, void*, long long))(*(hkpCharacterRigidBodyListener_vtbl**)listener)->ConsiderCollisionEntryForMassModification)(listener, (long long)world, (long long)characterRB, collEntry, mgr, pointIds);
}
