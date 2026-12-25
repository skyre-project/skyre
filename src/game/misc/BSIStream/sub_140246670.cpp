// name: BSResource_AcquireOrCreateEntry  // src: GUESS (confidence: medium) (atomically swaps cached ref at holder+0x20, falls back to FindById then factory create, refcounts ou)
// sub_140246670: atomic lookup/create and refcounted assignment of cached resource at [a2 + 0x20]
#include "types/BSResourceEntry.h"
#include "placeholder_slots.h"
#include "polymorphic_object.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140246670_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140246670_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140246670_unk00) == 0x20, "Struct_140246670_unk00 layout");
}

// Opaque_140246670_dummy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140246670_dummy;

namespace {
// Struct_140246670_factory: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140246670_factory {
    Struct_140246670_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140246670_factory) == 0x8, "Struct_140246670_factory layout");
}

extern "C" unsigned char BSResource_EntryDB_FindById(const void* id, void* out);  // 140ec8b10: BSResource::EntryDB::FindById

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, int);
    uint64_t pad08;
    volatile long refCount;

    __forceinline void AddRef() {
        long v = refCount;
        long old;
        do {
            old = v;
            v = _InterlockedCompareExchange(&refCount, v + 0x1000, v);
        } while (v != old);
    }

    __forceinline void Release() {
        long v = refCount;
        long old;
        long next;
        do {
            old = v;
            next = v - 0x1000;
            v = _InterlockedCompareExchange(&refCount, next, v);
        } while (v != old);
        if ((next & 0xFFFFF000) == 0) {
            ((PolymorphicObject*)this)->DeletingDtor(1);
        }
    }
};

struct Ptr {
    RefObj* p;

    __forceinline Ptr() : p(nullptr) {}

    __forceinline explicit Ptr(RefObj* o) : p(nullptr) {
        if (o) {
            o->AddRef();
            p = o;
        }
    }

    __forceinline ~Ptr() {
        if (p) {
            p->Release();
        }
    }

    __forceinline void Assign(RefObj* o) {
        if (o != p) {
            RefObj* old = p;
            if (o) {
                o->AddRef();
            }
            p = o;
            if (old) {
                old->Release();
            }
        }
    }
};

}  // namespace

extern "C" uint32_t sub_140246670(
    void* unusedCtx /* src: GUESS (high) */,
    BSResourceEntry* holder /* src: GUESS (medium) */,
    void* createArg /* src: GUESS (low) */,
    Struct_140246670_factory* factory /* src: GUESS (medium) */,
    RefObj** outRef /* src: GUESS (high) */) {
    (void)unusedCtx;
    uint32_t status = 1;  // src: GUESS (medium)
    Ptr pPrev;  // src: GUESS (medium)
    Ptr pCreated;  // src: GUESS (medium)
    Ptr pCur((RefObj*)holder->resourceStream);  // src: GUESS (medium)

    for (;;) {
        RefObj* expected = (RefObj*)holder->resourceStream;  // src: GUESS (medium)
        RefObj* prev = (RefObj*)_InterlockedCompareExchange64(  // src: GUESS (medium)
            (volatile long long*)&holder->resourceStream,
            (long long)pCur.p,
            (long long)expected);
        if (prev) {
            prev->AddRef();
            pPrev.p = prev;
        }

        if (pPrev.p == expected) {
            if (expected != pCur.p) {
                if (pCur.p) {
                    pCur.p->AddRef();
                }
                if (expected) {
                    expected->Release();
                }
            }
            if (pCur.p) {
                RefObj* oldOut = *outRef;  // src: GUESS (medium)
                if (pCur.p != oldOut) {
                    pCur.p->AddRef();
                    *outRef = pCur.p;
                    if (oldOut) {
                        oldOut->Release();
                    }
                }
                status = 0;
                break;
            }
        }

        if (pPrev.p) {
            RefObj* oldOut = *outRef;  // src: GUESS (medium)
            if (pPrev.p != oldOut) {
                pPrev.p->AddRef();
                *outRef = pPrev.p;
                if (oldOut) {
                    oldOut->Release();
                }
            }
            status = 0;
            break;
        }

        if (!pCreated.p) {
            if (BSResource_EntryDB_FindById(holder, &pCreated.p)) {
                pCur.Assign(pCreated.p);
            } else {
                if (!factory) {
                    break;
                }
                Opaque_140246670_dummy* dummy = nullptr;  // src: GUESS (low)
                if (!createArg) {
                    status = 2;
                    break;
                }
                typedef uint32_t(__fastcall * CreateFn)(void*, void*, RefObj**, void**, bool);
                CreateFn fn = ((CreateFn)((const ResourceLoader_vtbl*)factory->unk00)->Load);  // src: GUESS (medium); class: GUESS (confidence: low) (placeholder: class not known)
                status = fn(factory, createArg, &pCreated.p, (void**)&dummy, false);
                if (status != 0) {
                    break;
                }
                pCur.Assign(pCreated.p);
            }
        }
    }

    return status;
}
