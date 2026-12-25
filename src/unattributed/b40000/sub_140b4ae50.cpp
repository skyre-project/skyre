// name: hkpEntity::ClearExtendedListenerSlot  // src: GUESS (confidence: medium) (clears slot in extendedListeners array)
// Clears the slot holding key in the pointer array object at this+0x2b8 (u16 count at +8).
#include "types/HavokEntityListenerSet.h"
#include "skd_ints.h"
#include "types/bhkObstacleDeactivationListener.h"
#include "types/hkpEntity.h"
extern "C" long long* sub_140b4ae50(hkpEntity* self, bhkObstacleDeactivationListener* key) {
    HavokEntityListenerSet* listArr = (HavokEntityListenerSet*)self->extendedListeners;  // src: GUESS (medium) (array object at +0x2b8)
    int slot = 0;  // src: GUESS (medium) (index of matching entry)
    int count = listArr->listenerCount;  // src: GUESS (medium) (u16 count at +8)
    if (count > 0) {
        long long* cur = (long long*)listArr->listeners;  // src: GUESS (medium) (element pointer)
        s64 i = 0;  // src: GUESS (high) (loop counter)
        for (;;) {
            if (*cur == (long long)key) goto found;
            ++slot;
            ++i;
            ++cur;
            if (i >= count) break;
        }
    }
    slot = -1;
found:
    long long* base = (long long*)listArr->listeners;  // src: GUESS (medium) (element array base)
    base[(long long)slot] = 0;
    return base;
}
