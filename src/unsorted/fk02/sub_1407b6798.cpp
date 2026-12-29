// name: StaticAvoidNodeManager::`vector deleting destructor'  // src: LE_MAP (??_EStaticAvoidNodeManager@@W3AEPAXI@Z, matched by vtable slot 0x0 of StaticAvoidNodeManager (+0x8))
// Adjuster thunk for sub_1407b67f0 (-8 offset)
#include "types/StaticAvoidNodeManager.h"
extern "C" StaticAvoidNodeManager* StaticAvoidNodeManager_delete_b67f0(char* self, char deleteFlag);  // 1407b67f0

extern "C" StaticAvoidNodeManager* sub_1407b6798(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return StaticAvoidNodeManager_delete_b67f0(subobject - 8, deleteFlags);
}
