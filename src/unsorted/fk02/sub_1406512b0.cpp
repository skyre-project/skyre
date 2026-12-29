// name: PlayerSleepWaitMovementControllerAdapter::`vector deleting destructor'  // src: LE_MAP (??_EPlayerSleepWaitMovementControllerAdapter@@WBA@AEPAXI@Z, matched by vtable slot 0x0 of PlayerSleepWaitMovementControllerAdapter (+0x20))
// sub_1406512b0: adjustor thunk (-0x20) to sub_140650fe0
#include "types/PlayerSleepWaitMovementControllerAdapter.h"

extern "C" PlayerSleepWaitMovementControllerAdapter* PlayerSleepWaitMovementControllerAdapter_delete_50fe0(void* self, char flags);  // 140650fe0

extern "C" PlayerSleepWaitMovementControllerAdapter* sub_1406512b0(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return PlayerSleepWaitMovementControllerAdapter_delete_50fe0(subobject - 0x20, deleteFlags);
}
