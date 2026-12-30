// name: GASPrototypeBase::AddInterface  // src: GUESS (confidence: medium) (makes the array of interfaces with the given size or stores one interface's constructor in it)
// Scaleform GFx: lazily create the per-instance pointer array at a1+0x38 (resized to a3 entries), or,
// when it already exists / a4 is supplied, resolve a4's entry via its vtable (+0x58) and store the
// (ref-counted) result into slot a3 of the array.
#include "types/Struct_140d11e50.h"
#include <string.h>

namespace {
// Struct_Release_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Release_a0 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

namespace {
// Struct_140d11e50_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d11e50_a2 {
    unsigned char _pad_0[0x520];
    char* memoryHeap;  // 520  src: GUESS (medium)
};
}

namespace {
// Struct_140d11e50_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d11e50_unk00_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140d11e50_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d11e50_a4 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d11e50_a4) == 0x28, "Struct_140d11e50_a4 layout");
}

namespace {
// Struct_140d11e50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d11e50_a1 {
    unsigned char _pad_0[0x38];
    void* elements;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d11e50_a1) == 0x40, "Struct_140d11e50_a1 layout");
}

namespace {
// Struct_140d11e50_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d11e50_obj {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d11e50_obj) == 0x18, "Struct_140d11e50_obj layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* self);  // 140cf6c80
extern "C" void GASValue_dtor(void* a);  // 140d0be30
extern "C" long long GASValue_ToObject(void* node, void* ctx);  // 140d0e3b0
extern "C" void GArrayDataBase_GPtr_GAllocatorLH_GArrayDefaultPolicy_Reserve_13aa0(Struct_140d11e50* self, void* a, unsigned long long n);  // 140d13aa0

namespace {
__forceinline void Release(char* p) {
    if (p) {
        unsigned int rc = ((Struct_Release_a0*)p)->unk10;
        if (rc & 0x3FFFFFF) {
            ((Struct_Release_a0*)p)->unk10 = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal(p);
        }
    }
}
}

extern "C" void sub_140d11e50(Struct_140d11e50_a1* owner /* src: GUESS (medium) */, char* environment /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, Struct_140d11e50_a4* sourceNode /* src: GUESS (medium) */) {
    unsigned long long n = (unsigned long long)(long long)index;
    if (owner->elements == nullptr && sourceNode == 0) {
        char* mgr = ((Struct_140d11e50_a2*)(*(char**)environment))->memoryHeap;
        Struct_140d11e50* arr = (Struct_140d11e50*)(*(long long (**)(void*, long long, int))(*(char**)mgr + 0x50))(mgr, 0x18, 0);
        if (!arr) {
            owner->elements = 0;
            return;
        }
        arr->entryCount = 0;
        arr->entries = nullptr;
        arr->entryCapacity = 0;
        unsigned long long oldSize = *(volatile unsigned long long*)&arr->entryCount;
        unsigned long long newCap;
        if (n >= oldSize) {
            newCap = n + (n >> 2);
            GArrayDataBase_GPtr_GAllocatorLH_GArrayDefaultPolicy_Reserve_13aa0(arr, arr, newCap);
        } else {
            char** p = (char**)((char*)arr->entries + 8 * oldSize - 8);
            unsigned long long cnt = oldSize - n;
            unsigned long long cap = 0;
            if (oldSize != n) {
                do {
                    Release(*p);
                    p -= 1;
                    --cnt;
                } while (cnt);
                cap = arr->entryCapacity;
            }
            if (n < (cap >> 1))
                GArrayDataBase_GPtr_GAllocatorLH_GArrayDefaultPolicy_Reserve_13aa0(arr, arr, n);
        }
        arr->entryCount = n;
        if (n > oldSize) {
            char* data = (char*)arr->entries;
            unsigned long long extra = n - oldSize;
            if (extra)
                memset((char*)&((Struct_140d11e50_unk00_el*)data)[oldSize], 0, 8 * extra);
        }
        owner->elements = arr;
        return;
    }

    char tmp[56];
    char* holder = (char*)&sourceNode->objectInterface;
    tmp[0] = 0;
    if ((*(unsigned char (**)(char*, char*, char*, char*))(*(char**)holder + 0x58))(holder, environment, *(char**)environment + 0x278, tmp)) {
        Struct_140d11e50_obj* obj = (Struct_140d11e50_obj*)GASValue_ToObject(tmp, 0);
        if (obj)
            obj->refCount = (obj->refCount + 1) & 0x8FFFFFFF;
        char** slot = (char**)(*(char**)owner->elements) + n;
        if (obj)
            obj->refCount = (obj->refCount + 1) & 0x8FFFFFFF;
        Release(*slot);
        *slot = (char*)obj;
        Release((char*)obj);
    }
    GASValue_dtor(tmp);
}
