// name: BSResource_ProcessEntryState  // src: GUESS (confidence: low) (state-bit CAS loop on a2+0xC, then load and completion callbacks, with pool-slot release)
// Reconstruct sub_14042d600: BSResource stream/entry state transition and completion handler.
#include "types/Struct_14042ded0.h"
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_14042d600_rbp_val_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042d600_rbp_val_2 {
    unsigned char _pad_0[0x168];
    unsigned char nodePool[0x8];  // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14042d600_rbp_val_2) == 0x170, "Struct_14042d600_rbp_val_2 layout");
}

namespace {
// Struct_14042d600_pool_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042d600_pool_base {
    unsigned char _pad_0[0x2000];
    unsigned char freeSlots[0x1000];      // 2000  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int freeIndex;                        // 3000  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042d600_pool_base) == 0x3004, "Struct_14042d600_pool_base layout");
}

namespace {
// Struct_14042d600_slot_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042d600_slot_ptr {
    unsigned char _pad_0[0x2000];
    long long freeSlot;  // 2000  src: GUESS (low)
};
static_assert(sizeof(Struct_14042d600_slot_ptr) == 0x2008, "Struct_14042d600_slot_ptr layout");
}

namespace {
// Struct_14042d600_rbp_val: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042d600_rbp_val {
    unsigned char _pad_0[0x160];
    void* loader;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042d600_rbp_val) == 0x168, "Struct_14042d600_rbp_val layout");
}

namespace {
// Struct_14042d600_r14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042d600_r14 {
    unsigned char _pad_0[0x8];
    void* resourceName;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14042d600_r14) == 0x10, "Struct_14042d600_r14 layout");
}

namespace {
struct Loader;
struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    void* pad08;
    volatile long refCount;
};
}

extern "C" bool BSTSmartPointer_CompareExchange_51e20(volatile long long* slot, long long* newv, long long* expected);  // 140151e20
extern "C" void BSResource_AssignResourceRef(void* self, void* a2, const char* a3, void* resourceName, char* a5, ...);  // 14042c0e0
extern "C" unsigned int BSResource_Entry_GetOrLoadResource(void* a1, char* self, void* a3, Loader* loader, RefObj** outRef);  // 14042ded0
extern "C" void BSFixedString_Release(char** str);  // 140eb1100

namespace {
struct RefGuard {
    RefObj* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        RefObj* c = p;
        if (c) {
            long eax = c->refCount;
            long edx, r8d;
            do {
                edx = eax;
                r8d = eax - 0x1000;
                eax = _InterlockedCompareExchange(&c->refCount, r8d, eax);
            } while (eax != edx);
            if ((r8d & 0xFFFFF000) == 0) {
                c->vtbl[0](c, 1);
            }
        }
    }
};

struct StrGuard {
    char* s;
    __forceinline StrGuard() : s(nullptr) {}
    __forceinline ~StrGuard() {
        BSFixedString_Release(&s);
    }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14042d600(char* context /* src: GUESS (low) */, Struct_14042ded0* entry /* src: GUESS (low) */) {
    Struct_14042d600_rbp_val* rbp_val = (Struct_14042d600_rbp_val*)context;
    long edx = entry->stateAndRefCount;
    bool r12b = false;
    long ecx_state;
    long edi;

    for (;;) {
        long r8d = edx;
        ecx_state = edx & 0x70000000;
        if (_bittest(&edx, 27)) {
            long ecx_new = edx;
            _bittestandreset(&ecx_new, 27);
            long eax = _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, ecx_new, edx);
            edx = eax;
            r12b = (eax == r8d);
            if (r12b)
                return;
            continue;
        }
        if (((ecx_state - 0x10000000) & 0xEFFFFFFF) != 0) {
            if (((ecx_state - 0x30000000) & 0xCFFFFFFF) != 0)
                continue;
            if (ecx_state != 0x60000000)
                return;
            continue;
        }
        edi = edx;
        _bittestandset(&edi, 31);
        _bittestandreset(&edx, 31);
        long eax = _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, edi, edx);
        if (eax == edx)
            break;
        edx = eax;
    }

    Struct_14042d600_r14* pooledNode = (Struct_14042d600_r14*)entry->unk10;
    unsigned int esi = 0;
    entry->unk10 = nullptr;
    char* resourceName = (char*)pooledNode->resourceName;
    unsigned int r13d = 1;

    {
        RefGuard resourceRef;
        if (ecx_state == 0x10000000) {
            r13d = BSResource_Entry_GetOrLoadResource(rbp_val, (char*)entry, resourceName, (Loader*)rbp_val->loader, &resourceRef.p);
        } else {
            RefObj* previousRef;
            RefObj* rbp_ptr = (RefObj*)entry->resource;
            previousRef = rbp_ptr;
            if (rbp_ptr) {
                long eax = rbp_ptr->refCount;
                long r8d;
                do {
                    r8d = eax;
                    eax = _InterlockedCompareExchange(&rbp_ptr->refCount, eax + 0x1000, eax);
                } while (eax != r8d);
                rbp_ptr = previousRef;
            }
            BSTSmartPointer_CompareExchange_51e20((volatile long long*)&entry->resource, (long long*)&previousRef, (long long*)&resourceRef.p);
            if (rbp_ptr) {
                long eax = rbp_ptr->refCount;
                long ecx_old, edx_new;
                do {
                    ecx_old = eax;
                    edx_new = eax - 0x1000;
                    eax = _InterlockedCompareExchange(&rbp_ptr->refCount, edx_new, eax);
                } while (eax != ecx_old);
                if ((edx_new & 0xFFFFF000) == 0) {
                    ((PolymorphicObject*)previousRef)->DeletingDtor(1);
                }
            }
            rbp_val = (Struct_14042d600_rbp_val*)context;
        }

        RefObj* rcx_obj = resourceRef.p;
        if (rcx_obj) {
            StrGuard nameGuard;
            if (!resourceName) {
                bool ok = (*(bool (**)(RefObj*, char**))(*(char**)rcx_obj + 0x50))(rcx_obj, &nameGuard.s);
                if (ok)
                    resourceName = nameGuard.s;
            }
            unsigned char b = *(unsigned char*)&resourceRef.p;
            BSResource_AssignResourceRef(rbp_val, &resourceRef.p, resourceName, pooledNode, (char*)entry, b);
            r13d = 0;
        }
    }

    Struct_14042d600_pool_base* pool_base = (Struct_14042d600_pool_base*)((Struct_14042d600_rbp_val_2*)rbp_val)->nodePool;
    if ((uintptr_t)pooledNode >= (uintptr_t)pool_base && (uintptr_t)pooledNode < (uintptr_t)&pool_base->freeSlots) {
        BSFixedString_Release((char**)&pooledNode->resourceName);
        unsigned int idx = _InterlockedExchangeAdd((volatile long*)&pool_base->freeIndex, 1);
        Struct_14042d600_slot_ptr* slot_ptr = (Struct_14042d600_slot_ptr*)(&((unsigned long long*)pool_base)[(uintptr_t)idx]);
        while (_InterlockedCompareExchange64(&slot_ptr->freeSlot, (long long)pooledNode, 0) != 0) {
            DWORD sleep_ms;
            if (esi < 0x2710) {
                ++esi;
                sleep_ms = 0;
            } else {
                sleep_ms = 1;
            }
            Sleep(sleep_ms);
        }
        _mm_mfence();
    }

    if (r13d) {
        long eax = entry->stateAndRefCount;
        long edx_old;
        do {
            edx_old = eax;
            long ecx_new = (eax & 0x07FFFFFF) | 0x50000000;
            eax = _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, ecx_new, eax);
        } while (eax != edx_old);
    } else {
        long edx_old;
        do {
            edx_old = edi;
            long ecx_new = (edi & 0x07FFFFFF) | 0x38000000;
            long eax = _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, ecx_new, edi);
            edi = eax;
            if (eax == edx_old)
                break;
        } while (!r12b);
    }
}
