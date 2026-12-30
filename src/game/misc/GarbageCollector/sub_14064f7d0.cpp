// name: GarbageCollector::CollectInvalidRefHandles  // src: GUESS (confidence: medium) (walks a handle array at self+0x38, releases and erases the first missing or invalid ref, shrinks whe)
// Walks the BSTArray<RefHandle> at self+0x38 (data +0x38, cap +0x40, size +0x48): for the first handle whose reference
// is missing or fails the checks, releases the handle in the pointer-handle table (lock 0x1421a4278, entries 0x1421a4280,
// free list 0x1421a426c/0x1421a4270) unless sub_1402e4ac0 keeps it, erases the entry and stops; shrinks the array when it
// becomes empty. Returns 0 if the array was empty, else 1.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_14064f7d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064f7d0_self {
    unsigned char _pad_0[0x38];
    unsigned char handles[0x10];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int handleCount;                 // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_14064f7d0_self) == 0x4C, "Struct_14064f7d0_self layout");
}

namespace {
// Struct_14064f7d0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064f7d0_r {
    unsigned char _pad_0[0x28];
    unsigned int refCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14064f7d0_r) == 0x30, "Struct_14064f7d0_r layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* outRef);  // 14017ebe0
extern "C" bool TESObjectREFR_GetRefPersists(TESObjectREFR* ref);  // 1402e4ac0
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" void BSTArrayBase_MoveItems(void* sizeField, void* data, int idx, int tail, int n, int elemSize);  // 140ce0980
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* sizeField, void* functor, unsigned int cap, unsigned int req, int elemSize);  // 140ce0c10
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1421a4278[];
extern "C" char DAT_1421a4280[];
extern "C" int DAT_1421a426c;
extern "C" int DAT_1421a4270;

namespace {
struct Entry {
    unsigned bits;
    unsigned pad;
    char* obj;
};
struct Arr {
    unsigned* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* h = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)h)->_refCount, -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)h)->DeleteThis();
        }
    }
};
struct SpinGuard {
    void* lock;
    __forceinline SpinGuard(void* l) : lock(l) { BSReadWriteLock_LockForWrite(l); }
    __forceinline ~SpinGuard() { BSReadWriteLock_UnlockForWrite(lock); }
};
struct Functor {
    const void* vptr;
    Arr* arr;
    __forceinline Functor(Arr* a) : vptr(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    __forceinline ~Functor() {}
};

// Releases one handle in the pointer-handle table if its age tag still matches.
__forceinline void ReleaseHandle(unsigned h) {
    SpinGuard g(BSPointerHandleManager_5_HandleManagerLock);
    Entry* tbl = (Entry*)BSPointerHandleManager_5_HandleEntries;
    unsigned idx = h & 0xFFFFF;
    unsigned age = h & 0x3F00000;
    Entry* e = &tbl[idx];
    unsigned bits = e->bits;
    if ((bits & 0x4000000) && (bits & 0x3F00000) == age) {
        ((NiRefObject*)e->obj)->_refCount &= 0x3FF;
        char* o = e->obj;
        if (o) {
            e->obj = 0;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
        e->bits &= ~0x4000000u;
        unsigned v;
        if (g_BSPointerHandleManager_GetHandle_int_2 == -1) {
            g_BSPointerHandleManager_GetHandle_int = idx;
            v = idx & 0xFFFFF;
        } else {
            Entry* t = &tbl[(unsigned)g_BSPointerHandleManager_GetHandle_int_2];
            v = idx & 0xFFFFF;
            t->bits &= 0xFFF00000;
            t->bits |= v;
        }
        e->bits &= 0xFFF00000;
        e->bits |= v;
        g_BSPointerHandleManager_GetHandle_int_2 = idx;
    }
}
}

extern "C" unsigned long long sub_14064f7d0(Struct_14064f7d0_self* self) {
    unsigned handle = 0;
    unsigned* sizeField = &self->handleCount;  // src: GUESS (medium) array size at +0x48
    if (*sizeField) {
        bool done = false;
        Arr* handles = (Arr*)&self->handles;  // src: GUESS (medium) RefHandle array at +0x38
        unsigned* cur = handles->size ? handles->data : 0;  // src: GUESS (medium) walk cursor
        while (cur != (handles->size ? handles->data + handles->size : 0) && !done) {
            handle = *cur;
            RefPtr ref;
            BSPointerHandleManagerInterface_GetSmartPointer(&handle, &ref);
            Struct_14064f7d0_r* r = (Struct_14064f7d0_r*)ref.p;
            if (r && (r->refCount & 0x3FF) > 2 && !TESObjectREFR_GetRefPersists((TESObjectREFR*)r)) {
                ++cur;
            } else {
                // Release the handle unless the reference is still kept alive elsewhere.
                if (!r || !TESObjectREFR_GetRefPersists((TESObjectREFR*)r)) {
                    unsigned h = handle;
                    if (h)
                        ReleaseHandle(h);
                }
                unsigned* pos = cur;
                unsigned idx = pos - handles->data;
                unsigned n = 1;
                unsigned t = *sizeField - idx - 1;
                if (t < n)
                    n = t;
                BSTArrayBase_MoveItems(sizeField, handles->data, idx, *sizeField - n, n, 4);
                --*sizeField;
                done = true;
            }
        }
        if (!*sizeField) {
            Functor f(handles);
            BSTArrayBase_SetAllocSize(&handles->size, &f, handles->cap, 0x3E8, 4);
        }
        return 1;
    }
    return 0;
}
