// name: ResolveAndDispatchEntry  // src: GUESS (confidence: low) (resolves a ref-counted entry via sub_14051f660 or sub_140520ba0, then dispatches through sub_14051d2)
// Reconstruct sub_14051faa0: resolves/creates an entry and invokes sub_14051d2a0 with ref-counted object and string cleanup.
#include "types/BSResourceManager.h"
#include "polymorphic_object.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_14051faa0_a2_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051faa0_a2_3 {
    unsigned char _pad_0[0x20];
    void* resource;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051faa0_a2_3) == 0x28, "Struct_14051faa0_a2_3 layout");
}

namespace {
// Struct_14051faa0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051faa0_vtbl {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14051faa0_vtbl) == 0x58, "Struct_14051faa0_vtbl layout");
}

namespace {
// Struct_14051faa0_a2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051faa0_a2_2 {
    unsigned char _pad_0[0x28];
    void* bitArray;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14051faa0_a2_2) == 0x30, "Struct_14051faa0_a2_2 layout");
}

namespace {
// Struct_14051faa0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051faa0_a2 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14051faa0_a2) == 0x28, "Struct_14051faa0_a2 layout");
}

namespace {
struct RefObj {
    void (**vtbl)(RefObj*, int);
    uint64_t pad08;
    volatile long refCount;
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline RefPtr(RefObj* obj) : p(obj) {
        if (obj) {
            long v = obj->refCount;
            long prev;
            do {
                prev = v;
                v = _InterlockedCompareExchange(&obj->refCount, v + 0x1000, v);
            } while (v != prev);
        }
    }
    __forceinline ~RefPtr() {
        RefObj* obj = p;
        if (obj) {
            long v = obj->refCount;
            long prev;
            long next;
            do {
                prev = v;
                next = v - 0x1000;
                v = _InterlockedCompareExchange(&obj->refCount, next, v);
            } while (v != prev);
            if ((next & 0xFFFFF000) == 0) {
                (*p->vtbl)(p, 1);
            }
        }
    }
};
}  // namespace

extern "C" void ReadBitArrayFromStream(void* streamPtr, unsigned long long unusedArg2, unsigned long long unusedArg3, void* outHolder);  // 14051d2a0
extern "C" unsigned int BSResource_AcquireCachedResource(void* unused, void* cacheSlot, void* a3, void* factory, void* outRef);  // 14051f660
extern "C" char CompareAndSwapSmartPointer(void* owner, void* newPtr, void* outPtr);  // 140520ba0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

namespace {
struct FixedStr {
    char* data;
    __forceinline FixedStr() : data(nullptr) {}
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" uint32_t sub_14051faa0(BSResourceManager* manager /* src: GUESS (low) */, Struct_14051faa0_a2_2* cacheSlot /* src: GUESS (low) */, uint64_t resourcePath /* src: GUESS (low) */, uint64_t bitCount /* src: GUESS (low) */, int loadKind /* src: GUESS (low) */) {
    uint32_t res = 1;
    RefPtr cachedRef;

    if (loadKind == 0x10000000) {
        res = BSResource_AcquireCachedResource(manager, cacheSlot, (void*)resourcePath, manager->location, &cachedRef.p);
    } else {
        RefObj* raw = (RefObj*)(((Struct_14051faa0_a2_3*)cacheSlot)->resource);
        RefObj* previousRef = raw;
        if (raw) {
            long v = raw->refCount;
            long prev;
            do {
                prev = v;
                v = _InterlockedCompareExchange(&raw->refCount, v + 0x1000, v);
            } while (v != prev);
            raw = previousRef;
        }
        CompareAndSwapSmartPointer(cacheSlot, &previousRef, &cachedRef.p);
        if (raw) {
            long v = raw->refCount;
            long prev;
            long next;
            do {
                prev = v;
                next = v - 0x1000;
                v = _InterlockedCompareExchange(&raw->refCount, next, v);
            } while (v != prev);
            if ((next & 0xFFFFF000) == 0) {
                ((PolymorphicObject*)previousRef)->DeletingDtor(1);
            }
        }
    }

    RefObj* obj = cachedRef.p;
    if (obj) {
        FixedStr str;
        if (!resourcePath) {
            bool ok = (*(bool (**)(RefObj*, char**))((Struct_14051faa0_vtbl*)obj->vtbl)->unk50)(obj, &str.data);
            if (ok) {
                resourcePath = (uint64_t)str.data;
            }
        }
        ReadBitArrayFromStream(&cachedRef.p, resourcePath, bitCount, &cacheSlot->bitArray);
        res = 0;
    }

    return res;
}
