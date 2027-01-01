// name: BSQueuedResourceCollection::FindOrLoadResource  // src: GUESS (confidence: medium) (looks up id via EntryDB::FindById, falls back to loader vtbl Load, returns refcounted smart pointer)
// sub_1405471e0: atomic smart-pointer lookup/create helper with 0x1000-step refcount
#include "types/BSResourceEntry.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include <stdint.h>
struct Opaque_1405471e0_a1;
struct Opaque_1405471e0_a3;

// Opaque_1405471e0_unk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405471e0_unk;

extern "C" bool BSTSmartPointer_CompareExchange_51e20(void* slot, void* newv, void* expected);  // 140151e20
extern "C" unsigned char BSResource_EntryDB_FindById(const void* id, void* out);  // 140ec8b10

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    void* unk08;
    volatile long refCount;

    __forceinline void AddRef() {
        long v = refCount;
        long prev;
        do {
            prev = v;
            v = _InterlockedCompareExchange(&refCount, v + 0x1000, v);
        } while (v != prev);
    }

    __forceinline void Release() {
        long v = refCount;
        long prev;
        long next;
        do {
            prev = v;
            next = v - 0x1000;
            v = _InterlockedCompareExchange(&refCount, next, v);
        } while (v != prev);
        if ((next & 0xFFFFF000) == 0) {
            ((PolymorphicObject*)this)->DeletingDtor(1);
        }
    }
};

struct SmartPtr {
    RefObj* p;

    __forceinline SmartPtr() : p(nullptr) {}

    __forceinline SmartPtr(RefObj* r) : p(nullptr) {
        if (r) {
            p = r;
            r->AddRef();
        }
    }

    __forceinline ~SmartPtr() {
        if (p) {
            p->Release();
        }
    }

    __forceinline SmartPtr& operator=(const SmartPtr& other) {
        RefObj* r = other.p;
        if (r != p) {
            RefObj* old = p;
            if (r) {
                r->AddRef();
            }
            p = r;
            if (old) {
                old->Release();
            }
        }
        return *this;
    }
};

struct Loader {
    struct Vtbl {
        void* fn00;
        void* fn08;
        void* fn10;
        unsigned int (*Load)(Loader*, void*, RefObj**, void**, bool);
    };
    Vtbl* vtbl;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1405471e0(Opaque_1405471e0_a1* a1, BSResourceEntry* cacheEntry /* src: GUESS (medium) */, Opaque_1405471e0_a3* loadRequest /* src: GUESS (medium) */, Loader* resourceLoader /* src: GUESS (medium) */, SmartPtr* outHandle /* src: GUESS (medium) */) {
    (void)a1;
    unsigned int res = 1;
    SmartPtr existingStream;
    SmartPtr foundEntry;
    SmartPtr candidateStream(((RefObj*)cacheEntry->resourceStream));

    while (!BSTSmartPointer_CompareExchange_51e20(&cacheEntry->resourceStream, &candidateStream.p, &existingStream.p) || !candidateStream.p) {
        if (existingStream.p) {
            *outHandle = existingStream;
            return 0;
        }
        if (!foundEntry.p) {
            if (BSResource_EntryDB_FindById(cacheEntry, &foundEntry.p)) {
                candidateStream = foundEntry;
            } else {
                if (!resourceLoader) {
                    return res;
                }
                Opaque_1405471e0_unk* unk = nullptr;
                if (!loadRequest) {
                    return 2;
                }
                res = resourceLoader->vtbl->Load(resourceLoader, loadRequest, &foundEntry.p, (void**)&unk, false);
                if (res != 0) {
                    return res;
                }
                candidateStream = foundEntry;
            }
        }
    }

    *outHandle = candidateStream;
    return 0;
}
