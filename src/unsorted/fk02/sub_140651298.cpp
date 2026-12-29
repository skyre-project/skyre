// name: PlayerSleepWaitMovementControllerAdapter::`vector deleting destructor'  // src: LE_MAP (??_EPlayerSleepWaitMovementControllerAdapter@@W7AEPAXI@Z, matched by vtable slot 0x0 of PlayerSleepWaitMovementControllerAdapter (+0x10))
// sub_140651298: adjustor thunk (-0x10) to scalar deleting destructor sub_140650fe0
#include "types/PlayerSleepWaitMovementControllerAdapter.h"
extern "C" PlayerSleepWaitMovementControllerAdapter* PlayerSleepWaitMovementControllerAdapter_delete_50fe0(void* self, char flags);  // 140650fe0

extern "C" PlayerSleepWaitMovementControllerAdapter* sub_140651298(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return PlayerSleepWaitMovementControllerAdapter_delete_50fe0(subobject - 0x10, deleteFlags);
}
