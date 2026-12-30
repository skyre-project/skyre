// name: BSGraphics::ClearArrayEntryResources  // src: GUESS (confidence: low) (Spinlock-guarded loop over self's array at +0x18, nulling each element's +0x38 slot under a renderer)
// Spinlock-guarded walk over an array of objects, clearing each +0x38 slot under a second lock.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401fff20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fff20_self {
    unsigned char _pad_0[0x18];
    void* elements;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1401fff20_self) == 0x30, "Struct_1401fff20_self layout");
}

namespace {
// Struct_1401fff20_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fff20_obj {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_1401fff20_obj) == 0x40, "Struct_1401fff20_obj layout");
}

extern "C" void BSGraphics_Renderer_Lock(void* a);  // 141009cf0
extern "C" void BSGraphics_Renderer_Unlock(void* a);  // 141009d10
extern "C" void sub_1410106a0(void*);
extern "C" char DAT_143331f40[];
extern "C" long DAT_1421a3df0;

namespace {
struct LockGuard {
    long* p;
    ~LockGuard() {
        *p = 0;
        _mm_mfence();
    }
};
}

extern "C" __int64 sub_1401fff20(Struct_1401fff20_self* self /* src: GUESS (medium) */) {
    __int64 prevLock;  // src: GUESS (high) (CAS old value, loop exits when 0)
    LockGuard guard;
    guard.p = &PendingDecalQueueProtect;
    // Spin until the global lock word is acquired.
    for (prevLock = (unsigned)_InterlockedCompareExchange(&PendingDecalQueueProtect, 1, 0);
         prevLock;
         prevLock = (unsigned)_InterlockedCompareExchange(&PendingDecalQueueProtect, 1, 0)) {
        Sleep(0);
    }
    _mm_mfence();
    if (self->count) {
        BSGraphics_Renderer_Lock(BSGraphics_gRenderer);
        void** it = nullptr;  // src: GUESS (medium) (array cursor)
        if (self->count)
            it = (void**)self->elements;
        for (;;) {
            unsigned long long count = self->count;  // src: GUESS (medium) (element count)
            void** end = count ? (void**)self->elements + count : 0;  // src: GUESS (medium) (one past last)
            if (it == end)
                break;
            Struct_1401fff20_obj* obj = (Struct_1401fff20_obj*)*it++;  // src: GUESS (medium) (current element)
            if (obj) {
                if (obj->unk38) {
                    sub_1410106a0(BSGraphics_gRenderer);
                    obj->unk38 = 0;
                }
            }
        }
        BSGraphics_Renderer_Unlock(BSGraphics_gRenderer);
    }
    return prevLock;  // src: GUESS (low)
}
