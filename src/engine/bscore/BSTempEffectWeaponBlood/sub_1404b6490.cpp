// name: BSTempEffectWeaponBlood_ReleaseRef  // src: GUESS (confidence: medium) (atomic decrement of _refCount on the object in *slot; calls DeleteThis when count reaches zero)
#include <intrin.h>
#include "types/BSTempEffectWeaponBlood.h"

// Releases a ref-counted BSTempEffectWeaponBlood held in *slot; deletes it when the count hits zero.
extern "C" void sub_1404b6490(BSTempEffectWeaponBlood** slot /* src: GUESS (medium) */) noexcept {
    BSTempEffectWeaponBlood* obj = *slot;  // src: GUESS (medium)
    if (obj) {
        long oldRefCount = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);  // src: GUESS (high)
        if (oldRefCount == 1)
            obj->DeleteThis();
    }
}
