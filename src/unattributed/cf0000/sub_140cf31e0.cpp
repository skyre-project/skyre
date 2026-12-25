// name: RefCountImpl::AddRef  // src: GUESS (confidence: medium) (atomic add of 1 at offset +8, returns previous count; Scaleform-style refcount increment)
// sub_140cf31e0 -- refcounted object IncRef: atomic ++(+0x8); returns the previous count.
#include "types/GRefCountImplCore.h"
#include <intrin.h>
extern "C" long sub_140cf31e0(GRefCountImplCore* self) {
    return _InterlockedExchangeAdd((volatile long*)&self->_refCount, 1);
}
