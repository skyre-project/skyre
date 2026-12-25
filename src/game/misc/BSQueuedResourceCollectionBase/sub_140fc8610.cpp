// name: BSQueuedResourceCollectionBase::DoOnFinalize  // src: LE_MAP (?DoOnFinalize@BSQueuedResourceCollectionBase@@MAEXXZ, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_140fc8610: secondary-base (-0x38) refcount release thunk
#include "types/BSResource__IEntryDB__PostFlushNotify.h"
#include <intrin.h>
#include "types/BSQueuedResourceCollectionBase.h"

extern "C" void sub_140fc8610(BSResource__IEntryDB__PostFlushNotify* self /* src: GUESS (high) */) {
    // secondaryBase points 0x38 into the object; step back to the primary base.
    BSQueuedResourceCollectionBase* obj = (BSQueuedResourceCollectionBase*)((char*)self - 0x38);  // src: GUESS (high)
    if (_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1) {
        if (obj)
            obj->__vecDelDtor(1);  // slot 000: deleting destructor
    }
}
