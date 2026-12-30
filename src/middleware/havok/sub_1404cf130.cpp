// name: NavMeshObstacleManager::RemoveObstacleBody  // src: GUESS (confidence: low) (locks the body's world, takes the manager's listener off the body and unlocks; TESObjectCELL::DetachRefsByKey calls it)
// sub_1404cf130: virtual getter on a2, then guarded calls on a1/a2 fields and the getter result's +0x430 member.
#include "types/ahkpWorld.h"
#include "types/bhkSerializable.h"
#include "types/bhkObstacleDeactivationListener.h"
#include "types/bhkRefObject.h"
#include "types/NavMeshObstacleManager.h"

namespace {
// Struct_1404cf130_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cf130_r {
    unsigned char _pad_0[0x430];
    char* unk430;  // 430
};
static_assert(sizeof(Struct_1404cf130_r) == 0x438, "Struct_1404cf130_r layout");
}
extern "C" void hkpEntity_addEntityListener(char* self, void* p);  // 140b4abb0
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00
extern "C" void hkpEntity_addContactListener(char* self, bhkObstacleDeactivationListener* p);  // 140b4ad60

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1404cf130(NavMeshObstacleManager* obstacleManager /* src: GUESS (medium) */, bhkRefObject* refObject /* src: GUESS (medium) */) {
    ahkpWorld* r = ((bhkSerializable*)refObject)->GetWorld2();
    if (r) {
        char* p = (char*)r->userData;
        if (p)
            bhkWorld_LockForWrite(p);
    }
    char* s = (char*)refObject->referencedObject;
    if (s) {
        hkpEntity_addContactListener(s, obstacleManager->deactivationListener);
        char* s2 = (char*)refObject->referencedObject;
        if (s2)
            hkpEntity_addEntityListener(s2, obstacleManager->removalListener);
    }
    if (r) {
        char* worldLock = (char*)r->userData;
        if (worldLock)
            bhkWorld_UnlockForWrite(worldLock);
    }
}
