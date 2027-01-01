// BSResource__CacheDrive: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__CacheDrive.h
#include "polymorphic_object.h"
#include "types/BSResource__CacheDrive.h"
#include "types/BSResource__CacheDrive__Impl.h"
#include <windows.h>
#include <intrin.h>

// BSResource::CacheDrive::Impl in sub_140ed8250: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

// Opaque_140ed8180_waitEvent: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed8180_waitEvent;
extern "C" unsigned long BSResource_CacheDrive_Impl_Resume(void* self);  // 140edb1d0

// sub_140ed8180  name: BSResource::CacheDrive::Pause  // src: LE_MAP (?Pause@CacheDrive@BSResource@@QAEX_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 4.3 above the next one)
// sub_140ed8180 -- release/abandon the handle held at this[+0x10]. State 4 (+0x70): drop the reference
// (rc at +0x50, deleting dtor vfn[0]). Otherwise, if not the owning thread (+0x40), set bit 0 of +0x90
// and (when wait!=0 and not yet waiting, +0x94) block on the event at +0x88.
int BSResource__CacheDrive::ReleaseHeldEntry(char wait /* src: GUESS (medium) */) {
    SKD_FN(140ed8180);
    BSResource__CacheDrive__Impl* handle = (BSResource__CacheDrive__Impl*)this->impl;  // src: GUESS (high) held object at this[+0x10]
    int result = 0;  // src: GUESS (medium) return value
    if (handle) {
        result = handle->state;
        if (result == 4) {
            // state 4: drop the reference and release the object
            BSResource__CacheDrive__Impl* owned = (BSResource__CacheDrive__Impl*)this->impl;  // src: GUESS (medium) re-read of handle
            if (owned) {
                this->impl = nullptr;
                result = _InterlockedExchangeAdd((volatile long*)&owned->refCount, -1);
                if (result == 1) result = (int)((PolymorphicObject*)owned)->DeletingDtor(1);
            }
        } else {
            // not in state 4: only proceed if this is not the owning thread
            BSResource__CacheDrive__Impl* obj = (BSResource__CacheDrive__Impl*)this->impl;  // src: GUESS (medium) same object as handle
            result = GetCurrentThreadId();
            if ((unsigned)result != obj->threadID) {
                _m_prefetchw(&obj->pauseFlags);
                long oldFlags, newFlags;  // src: GUESS (medium) flag word CAS pair
                do {
                    oldFlags = *(volatile long*)&obj->pauseFlags;
                    newFlags = _InterlockedCompareExchange((volatile long*)&obj->pauseFlags, oldFlags | 1, oldFlags);
                } while (oldFlags != newFlags);
                result = newFlags;
                if (wait && !obj->blocked) {
                    Opaque_140ed8180_waitEvent* waitEvent = (Opaque_140ed8180_waitEvent*)obj->blockingMutex;  // src: GUESS (medium) event handle
                    obj->blocked = 1;
                    result = WaitForSingleObject(waitEvent, 0xFFFFFFFF);
                }
            }
        }
    }
    return result;
}

// sub_140ed8250  name: BSResource::CacheDrive::Resume  // src: FO4_PDB (order: between 140ed7ec0 and 140ed82a0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 61, here 69)
// sub_140ed8250: release or forward refcounted sub-object at +0x10
void BSResource__CacheDrive::ReleaseOrForwardRequest() {
    SKD_FN(140ed8250);
    BSResource__CacheDrive__Impl* subObj = (BSResource__CacheDrive__Impl*)this->impl;  // src: GUESS (low) holds the refcounted sub-object from +0x10
    if (subObj) {
        int state = subObj->state;  // src: GUESS (medium) state field of the sub-object
        _ReadWriteBarrier();
        BSResource__CacheDrive__Impl* refObj = (BSResource__CacheDrive__Impl*)this->impl;  // src: GUESS (low) reloaded after the barrier
        if (state == 4) {
            if (refObj) {
                // drop our reference, then release the object if this was the last one
                this->impl = nullptr;
                if (_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1) {
                    ((PolymorphicObject*)refObj)->DeletingDtor(1);
                }
            }
        } else {
            BSResource_CacheDrive_Impl_Resume(refObj);
        }
    }
}
