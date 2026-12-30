// name: BSResource::Entry::GetOrLoadResource  // src: GUESS (confidence: medium) (atomically reads cached ref at self+0x20, falls back to FindById then loader->Load, outputs refcount)
// sub_14042ded0: atomically resolves/loads a ref-counted resource on a2+0x20 and stores into *a5
#include "types/Struct_14042d600.h"
#include "types/Struct_14042ded0.h"
#include <intrin.h>
#include <stdint.h>

extern "C" bool BSTSmartPointer_CompareExchange_51e20(void* slot, void* newv, void* expected);  // 140151e20
extern "C" unsigned char BSResource_EntryDB_FindById(const void* id, void* out);  // 140ec8b10

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    uint64_t pad08;
    volatile long refCount;
};

__forceinline void AddRef(RefObj* p) {
    long v = p->refCount;
    long old;
    do {
        old = v;
        v = _InterlockedCompareExchange(&p->refCount, v + 0x1000, v);
    } while (v != old);
}

__forceinline void Release(RefObj* p, RefObj* volatile* slotForDel) {
    long v = p->refCount;
    long old;
    long next;
    do {
        old = v;
        next = v - 0x1000;
        v = _InterlockedCompareExchange(&p->refCount, next, v);
    } while (v != old);
    if ((next & 0xFFFFF000) == 0) {
        RefObj* target = slotForDel ? *slotForDel : p;
        target->vtbl[0](target, 1);
    }
}

struct SmartPtr {
    RefObj* p;

    __forceinline SmartPtr() : p(nullptr) {}

    __forceinline ~SmartPtr() {
        RefObj* cur = p;
        if (cur) {
            long v = cur->refCount;
            long old;
            long next;
            do {
                old = v;
                next = v - 0x1000;
                v = _InterlockedCompareExchange(&cur->refCount, next, v);
            } while (v != old);
            if ((next & 0xFFFFF000) == 0) {
                cur = p;
                cur->vtbl[0](cur, 1);
            }
        }
    }

    __forceinline void AssignFromSlot(RefObj* rhs) {
        if (rhs != p) {
            RefObj* old = p;
            p = rhs;
            if (rhs) {
                AddRef(rhs);
            }
            if (old) {
                Release(old, nullptr);
            }
        }
    }
};

struct Loader {
    struct Vtbl {
        void* pad00;
        void* pad08;
        void* pad10;
        unsigned int (*Load)(Loader*, void*, RefObj**, uint64_t*, bool);
    };
    Vtbl* vtbl;
};

}  // namespace

extern "C" unsigned int sub_14042ded0(Struct_14042d600* ctx /* src: GUESS (low) */, Struct_14042ded0* self /* src: GUESS (medium) */,
                                      void* loadArg /* src: GUESS (low) */, Loader* loader /* src: GUESS (medium) */,
                                      RefObj** outRef /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: ctx -> Struct_14042d600)
    (void)ctx;
    unsigned int status = 1;  // src: GUESS (medium)
    SmartPtr observed;  // src: GUESS (medium)
    SmartPtr loaded;  // src: GUESS (medium)
    SmartPtr current;  // src: GUESS (medium)

    RefObj* init = (RefObj*)self->resource;  // src: GUESS (medium)
    if (init) {
        AddRef(init);
        current.p = init;
    }

    while (!BSTSmartPointer_CompareExchange_51e20(&self->resource, &current.p, &observed.p) || !current.p) {
        if (observed.p) {
            RefObj* oldOut = *outRef;  // src: GUESS (medium)
            RefObj* observedRef = observed.p;  // src: GUESS (medium)
            if (observedRef != oldOut) {
                AddRef(observedRef);
                *outRef = observed.p;
                if (oldOut) {
                    Release(oldOut, nullptr);
                }
            }
            status = 0;
            return status;  // src: GUESS (low)
        }
        if (!loaded.p) {
            if (BSResource_EntryDB_FindById(self, &loaded.p)) {
                current.AssignFromSlot(loaded.p);
            } else {
                if (!loader) {
                    return status;  // src: GUESS (low)
                }
                uint64_t loadExtra = 0;  // src: GUESS (low)
                if (!loadArg) {
                    status = 2;
                    return status;  // src: GUESS (low)
                }
                status = loader->vtbl->Load(loader, loadArg, &loaded.p, &loadExtra, false);
                if (status) {
                    return status;  // src: GUESS (low)
                }
                current.AssignFromSlot(loaded.p);
            }
        }
    }

    RefObj* oldOut = *outRef;  // src: GUESS (medium)
    if (current.p != oldOut) {
        AddRef(current.p);
        *outRef = current.p;
        if (oldOut) {
            Release(oldOut, nullptr);
        }
    }
    status = 0;
    return status;  // src: GUESS (low)
}
