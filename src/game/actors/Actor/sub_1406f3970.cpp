// name: Actor::AddLockedValue  // src: GUESS (confidence: low) (spin-locks a holder's list, reserves a slot via BSTArrayBase::ReserveSlot, stores *p at the returned)
#include "types/HighProcessData.h"
#include "types/AIProcess.h"
#include "task_msg_ref28_spin_guard.h"
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void sub_1406f3970(AIProcess* holder /* src: GUESS (medium) */, unsigned* value /* src: GUESS (low) */) {
    if (holder->high != nullptr) {
        SpinG g((char*)&holder->high->lastSpokenToLock);  // src: GUESS (low) // lock guarding the list
        HighProcessData* lst = holder->high;  // src: GUESS (medium)
        void* fn[2];  // src: GUESS (medium) // vtable-tagged array header for the reserve call
        fn[0] = vtbl_1417e16e8;
        fn[1] = &lst->lastSpokenToArray;
        unsigned idx = BSTArrayBase_AddUninitialized(&lst->lastSpokenToArray.size, fn, lst->lastSpokenToArray.capacity, 4);  // src: GUESS (medium)
        if (idx != 0xffffffff) ((unsigned int*)lst->lastSpokenToArray.data)[idx] = *value;  // store only if a slot was reserved
    }
}
