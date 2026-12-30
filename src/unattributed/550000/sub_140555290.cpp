// name: DispatchToLockedHandleEntry  // src: GUESS (confidence: low) (queries vtbl+0x10 for a handle, then indexes a locked array at +0x48 and calls sub_140bd35a0; owning)
// Recursive-lock-guarded dispatch: query vtbl+0x10 for a handle, call sub_140bd35a0 on the selected entry, release refs.
#include "polymorphic_object.h"
#include "types/BShkbAnimationGraph.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140555290_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140555290_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140555290_refObj) == 0x10, "Struct_140555290_refObj layout");
}

namespace {
// Struct_140555290_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140555290_target {
    unsigned char _pad_0[0x40];
    int capacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    char* graphs;                        // 48  src: GUESS (medium)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4C];
    unsigned char updateLock[0x10];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int index;                 // B0  src: GUESS (low)
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_140555290_target) == 0xB8, "Struct_140555290_target layout");
}

// Opaque_140555290_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140555290_ctx;

// Opaque_140555290_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140555290_extra;

// Opaque_140555290_items: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140555290_items;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned char BShkbAnimationGraph_GetVariableImpl_d35a0(BShkbAnimationGraph* obj, void* a2, void* out);  // 140bd35a0
extern "C" unsigned int DAT_14369a278;

namespace {
struct LockGuard {
    void** p;
    unsigned long long st;
    __forceinline LockGuard(void* lock /* src: GUESS (high) */) { BSAutoLock_BSSpinLock_ctor(this, lock); }
    ~LockGuard() {
        void* l = p;  // src: GUESS (medium)
        if (l) {
            _mm_lfence();
            if (*(volatile unsigned long*)l == GetCurrentThreadId()) {
                if (*(volatile long*)((char*)l + 4) == 1) {
                    *(volatile unsigned long*)l = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)((char*)l + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)((char*)l + 4));
                }
            }
        }
    }
};
}

extern "C" bool sub_140555290(void* self /* src: GUESS (high) */, Opaque_140555290_ctx* ctx /* src: GUESS (low) */, Opaque_140555290_extra* extra /* src: GUESS (low) */) {
    bool result = false;  // src: GUESS (medium)
    void* handle = nullptr;  // src: GUESS (medium)
    bool ok = (*(bool (**)(void*, void**))(*(char**)self + 0x10))(self, &handle);  // src: GUESS (medium)
    if (ok) {
        Struct_140555290_target* target = (Struct_140555290_target*)handle;  // src: GUESS (medium)
        // Save and set a thread-local tag around the locked dispatch.
        int* tlsSlot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
        int prevTag = *tlsSlot;  // src: GUESS (medium)
        *tlsSlot = 0x3A;
        {
            LockGuard lockGuard((void*)&target->updateLock);  // src: GUESS (medium)
            unsigned int index = target->index;  // src: GUESS (medium)
            if (index < target->graphCount) {
                Opaque_140555290_items* items = (Opaque_140555290_items*)((target->capacity >= 0) ? target->graphs : (char*)&target->graphs);  // src: GUESS (medium)
                BShkbAnimationGraph* entry = (BShkbAnimationGraph*)(((void**)items)[index]);  // src: GUESS (medium)
                if (entry)
                    result = BShkbAnimationGraph_GetVariableImpl_d35a0(entry, ctx, extra) != 0;
            }
        }
        *tlsSlot = prevTag;
    }
    Struct_140555290_refObj* refObj = (Struct_140555290_refObj*)handle;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    return result;
}
