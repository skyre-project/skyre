// BSResource__CacheDrive: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__CacheDrive.h
#include "polymorphic_object.h"
#include "types/BSResource__CacheDrive.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140ed8180_owned: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed8180_owned {
    void* unk00;  // 00
    unsigned char _pad_8[0x48];
    int unk50;  // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140ed8180_owned) == 0x58, "Struct_140ed8180_owned layout");
}

namespace {
// Struct_140ed8250_refObj: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSResource::CacheDrive::Impl, field names from there)
struct Struct_140ed8250_refObj {
    unsigned char _pad_0[0x50];
    int refCount;  // 50
};
static_assert(sizeof(Struct_140ed8250_refObj) == 0x54, "Struct_140ed8250_refObj layout");
}

namespace {
// Struct_140ed8180_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed8180_handle {
    unsigned char _pad_0[0x70];
    int unk70;  // 70
};
static_assert(sizeof(Struct_140ed8180_handle) == 0x74, "Struct_140ed8180_handle layout");
}

namespace {
// Struct_140ed8180_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed8180_obj {
    unsigned char _pad_0[0x40];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x44];
    void* unk88;                        // 88
    unsigned char unk90[0x4];           // 90  src: SHAPE (embedded object: address only)
    char unk94;                         // 94
    unsigned char _pad_95[0x3];
};
static_assert(sizeof(Struct_140ed8180_obj) == 0x98, "Struct_140ed8180_obj layout");
}

namespace {
// Struct_140ed8250_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed8250_subObj {
    unsigned char _pad_0[0x70];
    int unk70;  // 70
};
static_assert(sizeof(Struct_140ed8250_subObj) == 0x74, "Struct_140ed8250_subObj layout");
}

// Opaque_140ed8180_waitEvent: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed8180_waitEvent;
extern "C" unsigned long BSResource_CacheDrive_Impl_Resume(void* a1);  // 140edb1d0

// sub_140ed8180  name: BSResource::CacheDrive::Pause  // src: LE_MAP (?Pause@CacheDrive@BSResource@@QAEX_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 4.3 above the next one)
// sub_140ed8180 -- release/abandon the handle held at this[+0x10]. State 4 (+0x70): drop the reference
// (rc at +0x50, deleting dtor vfn[0]). Otherwise, if not the owning thread (+0x40), set bit 0 of +0x90
// and (when wait!=0 and not yet waiting, +0x94) block on the event at +0x88.
int BSResource__CacheDrive::ReleaseHeldEntry(char wait /* src: GUESS (medium) */) {
    SKD_FN(140ed8180);
    Struct_140ed8180_handle* handle = (Struct_140ed8180_handle*)this->impl;  // src: GUESS (high) held object at this[+0x10]
    int result = 0;  // src: GUESS (medium) return value
    if (handle) {
        result = handle->unk70;
        if (result == 4) {
            // state 4: drop the reference and release the object
            Struct_140ed8180_owned* owned = (Struct_140ed8180_owned*)this->impl;  // src: GUESS (medium) re-read of handle
            if (owned) {
                this->impl = nullptr;
                result = _InterlockedExchangeAdd((volatile long*)&owned->unk50, -1);
                if (result == 1) result = (int)((PolymorphicObject*)owned)->DeletingDtor(1);
            }
        } else {
            // not in state 4: only proceed if this is not the owning thread
            Struct_140ed8180_obj* obj = (Struct_140ed8180_obj*)this->impl;  // src: GUESS (medium) same object as handle
            result = GetCurrentThreadId();
            if ((unsigned)result != obj->unk40) {
                _m_prefetchw(&obj->unk90);
                long oldFlags, newFlags;  // src: GUESS (medium) flag word CAS pair
                do {
                    oldFlags = *(volatile long*)&obj->unk90;
                    newFlags = _InterlockedCompareExchange((volatile long*)&obj->unk90, oldFlags | 1, oldFlags);
                } while (oldFlags != newFlags);
                result = newFlags;
                if (wait && !obj->unk94) {
                    Opaque_140ed8180_waitEvent* waitEvent = (Opaque_140ed8180_waitEvent*)obj->unk88;  // src: GUESS (medium) event handle
                    obj->unk94 = 1;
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
    Struct_140ed8250_subObj* subObj = (Struct_140ed8250_subObj*)this->impl;  // src: GUESS (low) holds the refcounted sub-object from +0x10
    if (subObj) {
        int state = subObj->unk70;  // src: GUESS (medium) state field of the sub-object
        _ReadWriteBarrier();
        Struct_140ed8250_refObj* refObj = (Struct_140ed8250_refObj*)this->impl;  // src: GUESS (low) reloaded after the barrier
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
