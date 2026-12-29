// name: PlayerSleepWaitMovementControllerAdapter::`vector deleting destructor'  // src: LE_MAP (??_EPlayerSleepWaitMovementControllerAdapter@@W3AEPAXI@Z, matched by vtable slot 0x0 of PlayerSleepWaitMovementControllerAdapter (+0x8))
// sub_14065128c: adjustor thunk (-8) to sub_140650fe0
#include "types/PlayerSleepWaitMovementControllerAdapter.h"
extern "C" PlayerSleepWaitMovementControllerAdapter* PlayerSleepWaitMovementControllerAdapter_delete_50fe0(void* self, char flags);  // 140650fe0

extern "C" PlayerSleepWaitMovementControllerAdapter* sub_14065128c(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return PlayerSleepWaitMovementControllerAdapter_delete_50fe0(subobject - 8, deleteFlags);
}
