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
    void* unk20;  // 20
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
    void* unk28;  // 28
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

extern "C" void ReadBitArrayFromStream(void* a1, unsigned long long a2, unsigned long long a3, void* a4);  // 14051d2a0
extern "C" unsigned int BSResource_AcquireCachedResource(void* a1, void* a2, void* a3, void* a4, void* a5);  // 14051f660
extern "C" char CompareAndSwapSmartPointer(void* a1, void* a2, void* a3);  // 140520ba0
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

extern "C" uint32_t sub_14051faa0(BSResourceManager* a1, Struct_14051faa0_a2_2* a2, uint64_t a3, uint64_t a4, int a5) {
    uint32_t res = 1;
    RefPtr v20;

    if (a5 == 0x10000000) {
        res = BSResource_AcquireCachedResource(a1, a2, (void*)a3, a1->location, &v20.p);
    } else {
        RefObj* raw = (RefObj*)(((Struct_14051faa0_a2_3*)a2)->unk20);
        RefObj* v21 = raw;
        if (raw) {
            long v = raw->refCount;
            long prev;
            do {
                prev = v;
                v = _InterlockedCompareExchange(&raw->refCount, v + 0x1000, v);
            } while (v != prev);
            raw = v21;
        }
        CompareAndSwapSmartPointer(a2, &v21, &v20.p);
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
                ((PolymorphicObject*)v21)->DeletingDtor(1);
            }
        }
    }

    RefObj* obj = v20.p;
    if (obj) {
        FixedStr str;
        if (!a3) {
            bool ok = (*(bool (**)(RefObj*, char**))((Struct_14051faa0_vtbl*)obj->vtbl)->unk50)(obj, &str.data);
            if (ok) {
                a3 = (uint64_t)str.data;
            }
        }
        ReadBitArrayFromStream(&v20.p, a3, a4, &a2->unk28);
        res = 0;
    }

    return res;
}
