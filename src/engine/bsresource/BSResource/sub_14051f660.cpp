// name: BSResource::AcquireCachedResource  // src: GUESS (confidence: medium) (atomically swaps refcounted object at cacheSlot+0x20, falls back to FindById then factory create)
// sub_14051f660: cloned from sub_140246670 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14051f660: atomic lookup/create and refcounted assignment of cached resource at [cacheSlot + 0x20]
#include "types/Struct_14051e690.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_14051f660_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051f660_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14051f660_unk00) == 0x20, "Struct_14051f660_unk00 layout");
}

namespace {
// Struct_14051f660_factory: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051f660_factory {
    Struct_14051f660_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_14051f660_factory) == 0x8, "Struct_14051f660_factory layout");
}

// Opaque_14051f660_dummy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14051f660_dummy;

extern "C" unsigned char BSResource_EntryDB_FindById(const void* id, void* out);  // 140ec8b10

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
            vtbl[0](this, 1);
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

extern "C" uint32_t sub_14051f660(
    void* unused /* src: GUESS (high) */,
    Struct_14051e690* cacheSlot /* src: GUESS (medium) */,
    void* createArg3 /* src: GUESS (low) */,
    Struct_14051f660_factory* factory /* src: GUESS (medium) */,
    RefObj** outRef /* src: GUESS (medium) */) {
    (void)unused;
    uint32_t status = 1;  // src: GUESS (medium) (return status: 1 = not found, 0 = found, 2 = no create arg)
    Ptr pPrev;  // src: GUESS (medium) (previously cached object swapped out)
    Ptr pCreated;  // src: GUESS (medium) (object produced by FindById or factory)
    Ptr pCur((RefObj*)cacheSlot->stream);

    for (;;) {
        RefObj* expected = (RefObj*)cacheSlot->stream;  // src: GUESS (medium) (snapshot for compare-exchange)
        RefObj* prev = (RefObj*)_InterlockedCompareExchange64(  // src: GUESS (medium) (value returned by the CAS)
            (volatile long long*)&cacheSlot->stream,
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
                RefObj* oldOut = *outRef;  // src: GUESS (medium) (previous output reference, released after overwrite)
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
            RefObj* oldOut = *outRef;  // src: GUESS (medium) (previous output reference, released after overwrite)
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
            if (BSResource_EntryDB_FindById(cacheSlot, &pCreated.p)) {
                pCur.Assign(pCreated.p);
            } else {
                if (!factory) {
                    break;
                }
                Opaque_14051f660_dummy* dummy = nullptr;  // src: GUESS (low) (out-parameter slot passed to factory create)
                if (!createArg3) {
                    status = 2;
                    break;
                }
                // factory vtable slot 0x18: create resource into pCreated
                typedef uint32_t(__fastcall * CreateFn)(void*, void*, RefObj**, void**, bool);  // src: GUESS (medium) (factory create signature)
                CreateFn fn = *(CreateFn*)(factory->unk00)->unk18;  // src: GUESS (medium) (factory create function pointer)
                status = fn(factory, createArg3, &pCreated.p, (void**)&dummy, false);
                if (status != 0) {
                    break;
                }
                pCur.Assign(pCreated.p);
            }
        }
    }

    return status;
}
