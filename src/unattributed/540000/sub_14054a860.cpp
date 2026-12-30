// name: LockedVisitDispatch  // src: GUESS (confidence: low) (recursive TID-owned spin lock wraps a vtable-fetched ref passed to sub_14054b580; purpose unclear)
// Recursive TID-owned spin lock around vtable dispatch to sub_14054b580 (sub_14054a860).
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14054a860_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054a860_ctx {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x30];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14054a860_ctx) == 0x48, "Struct_14054a860_ctx layout");
}

namespace {
// Struct_14054a860_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054a860_ref {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14054a860_ref) == 0x10, "Struct_14054a860_ref layout");
}

namespace {
// Struct_14054a860_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054a860_request {
    unsigned char _pad_0[0x38];
    void* animGraphHolder;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14054a860_request) == 0x40, "Struct_14054a860_request layout");
}

extern "C" void sub_14054b580(void* a, void* b);
extern "C" long DAT_1432047d8;
extern "C" long DAT_1432047dc;

extern "C" unsigned long sub_14054a860(Struct_14054a860_ctx* ctx /* src: GUESS (low) */, Struct_14054a860_request* request /* src: GUESS (low) */) {
    unsigned long tid = GetCurrentThreadId();
    _mm_lfence();
    if (g_TESObjectREFR_ForwardToAnimationManagerLocked_data == (long)tid) {
        // Recursive acquire by the owning thread: just bump the depth count.
        _InterlockedIncrement(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int);
    } else {
        unsigned spinCount = 0;  // src: GUESS (medium)
        if (_InterlockedCompareExchange(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int, 1, 0)) {
            LABEL_5:
                ++spinCount;
                for (unsigned i = 0;; i = 1) {
                    Sleep(i);
                    if (!_InterlockedCompareExchange(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int, 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        g_TESObjectREFR_ForwardToAnimationManagerLocked_data = tid;
        _mm_sfence();
    }
    Struct_14054a860_ref* ref = 0;  // src: GUESS (low) refcounted object filled by the vtable call
    void* argItems[3];  // src: GUESS (medium) argument block passed to sub_14054b580
    void** argList;  // src: GUESS (medium) pointer to argItems
    if (((unsigned char (*)(void*, void*))((void**)request->animGraphHolder)[2])(&request->animGraphHolder, &ref)) {
        argItems[0] = &ctx->unk10;
        argItems[1] = &ctx->unk40;
        argItems[2] = request;
        argList = argItems;
        sub_14054b580(ref, &argList);
    }
    // Drop the reference; release the object when the count hits zero.
    if (ref && _InterlockedExchangeAdd((long*)&ref->refCount, -1) == 1)
        ((PolymorphicObject*)ref)->DeletingDtor(1);
    _mm_lfence();
    unsigned long currentTid = GetCurrentThreadId();  // src: GUESS (high) re-read for release check
    if (g_TESObjectREFR_ForwardToAnimationManagerLocked_data == (long)currentTid) {
        if (g_TESObjectREFR_ForwardToAnimationManagerLocked_int == 1) {
            g_TESObjectREFR_ForwardToAnimationManagerLocked_data = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int);
        }
    }
    return currentTid;  // src: GUESS (low)
}
