// name: NiAVObject::CloneAndAttachConstraints  // src: GUESS (confidence: medium) (called by NiAVObject::SetRigidBodyFlagRecursive; filters children by nirtti bhkConstraint; creates constraint )
// sub_141059e80: clones and attaches child objects in a node's array using a temporary BSScrapArray
#include "types/bhkWorld.h"
#include "types/bhkSerializable.h"
#include "types/hkpWorld.h"
#include "types/ahkpWorld.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141059e80_p10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141059e80_p10 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141059e80_p10) == 0x28, "Struct_141059e80_p10 layout");
}

namespace {
// Struct_141059e80_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141059e80_a1 {
    unsigned char _pad_0[0x10];
    char* shapeInfo;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char flags;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    void* list;                        // 28  src: GUESS (low)
    unsigned int constraintCapacity;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    unsigned int constraintCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141059e80_a1) == 0x40, "Struct_141059e80_a1 layout");
}

namespace {
// Struct_141059e80_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141059e80_elem {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141059e80_elem) == 0x10, "Struct_141059e80_elem layout");
}

namespace {
// Struct_141059e80_p30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141059e80_p30 {
    unsigned char _pad_0[0x2C];
    unsigned int flags;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_141059e80_p30) == 0x30, "Struct_141059e80_p30 layout");
}

namespace {
struct Struct_141059e80_rtti;
}

// Opaque_141059e80_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141059e80_elem;

namespace {
// Struct_141059e80_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141059e80_rtti {
    unsigned char _pad_0[0x8];
    Struct_141059e80_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141059e80_rtti) == 0x10, "Struct_141059e80_rtti layout");
}

namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* allocator;
};

}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSTArrayBase_dtor_e0ca0(void* size);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" hkpWorld* bhkWorldObject_GetWorld1(void* self);  // 141047cc0
extern "C" void* sub_1410b8620(bhkRefObject* body, float a2, bool a3);

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" void* vtbl_1417efb40[];
extern "C" float DAT_141b5be04;
extern "C" float DAT_141b5be28;
extern "C" char DAT_143337a70[];
namespace {
struct ScrapArray {
    void* unk0;
    void** data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1C;

    __forceinline ScrapArray() : unk0(nullptr), data(nullptr), cap(0) {
        BSTArrayBase_ctor(reinterpret_cast<char*>(&size));
    }
    __forceinline ~ScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
}
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        p = &core1_tlsAllocTag;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *p = old;
    }
};

struct ScrapFunctor : IAllocatorFunctor {
    __forceinline ScrapFunctor(void* a) {
        vftable = vtbl_1417efb40;
        allocator = a;
    }
    __forceinline ~ScrapFunctor() {
        vftable = vtbl_1417e1408;
    }
};

struct HeapFunctor : IAllocatorFunctor {
    __forceinline HeapFunctor(void* a) {
        vftable = vtbl_1417e16e8;
        allocator = a;
    }
    __forceinline ~HeapFunctor() {
        vftable = vtbl_1417e1408;
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141059e80(Struct_141059e80_a1* worldObject /* src: GUESS (medium) */, bool isActive /* src: GUESS (medium) */) {
    TagScope tag(0x33);

    if (((worldObject->flags >> 2) & 1) != 0)
        return;

    ahkpWorld* havokWorld = (ahkpWorld*)bhkWorldObject_GetWorld1(worldObject);
    bhkWorld* world = (bhkWorld*)(havokWorld ? (void*)havokWorld->userData : nullptr);
    if (!world)
        return;

    ScrapArray arr;
    {
        IAllocatorFunctor f;
        f.vftable = vtbl_1417efb40;
        f.allocator = &arr;
        BSTArrayBase_SetAllocSize(&arr.size, (void***)&f, arr.cap, worldObject->constraintCount, 8);
    }

    for (unsigned i = 0; i < worldObject->constraintCount; ++i) {
        void** list = (void**)worldObject->list;
        void* item = list[i];
        if (!item)
            continue;

        Struct_141059e80_rtti* rtti = (Struct_141059e80_rtti*)(*(void* (**)(void*))(*(uintptr_t*)item + 0x10))(item);
        bool match = false;
        while (rtti) {
            if (rtti == (void*)g_strbhkConstraint) {
                match = true;
                break;
            }
            rtti = rtti->next;
        }

        bhkRefObject* target = (bhkRefObject*)(match ? item : nullptr);
        if (!target)
            continue;

        float fval = kFloat_1_copy10;
        Struct_141059e80_p10* shapeInfo = (Struct_141059e80_p10*)worldObject->shapeInfo;
        Struct_141059e80_p30* shapeRecord = (Struct_141059e80_p30*)(shapeInfo ? (char*)&shapeInfo->collidable : nullptr);
        if (shapeInfo && shapeRecord) {
            unsigned flags = shapeRecord->flags;
            unsigned lo = flags & 0x7F;
            if (lo == 8 || (lo - 0x20) <= 1) {
                unsigned hi = (flags >> 8) & 0x1F;
                if (hi == 0x11 || (hi - 0x15) <= 1) {
                    fval = kFloat_0p3;
                }
            }
        }

        void* cloned = sub_1410b8620(target, fval, isActive);
        if (cloned) {
            unsigned idx;
            {
                ScrapFunctor sf(&arr);
                idx = BSTArrayBase_AddUninitialized(&arr.size, &sf, arr.cap, 8);
            }
            if (idx != 0xFFFFFFFF) {
                arr.data[idx] = cloned;
            }
            ((bhkSerializable*)target)->RemoveFromCurrentWorld();
            (*(void (**)(void*, void*))(*(uintptr_t*)cloned + 0x148))(cloned, world);
        }
    }

    *(unsigned short*)&worldObject->flags |= 4u;

    for (unsigned j = 0; j < arr.size; ++j) {
        Opaque_141059e80_elem* elem = (Opaque_141059e80_elem*)arr.data[j];
        unsigned idx;
        {
            HeapFunctor hf(((char*)&worldObject->list));
            idx = BSTArrayBase_AddUninitialized(&worldObject->constraintCount, &hf, worldObject->constraintCapacity, 8);
        }
        if (idx != 0xFFFFFFFF) {
            ((void**)worldObject->list)[idx] = elem;
            if (elem) {
                _InterlockedIncrement((volatile long*)((Struct_141059e80_elem*)elem)->refCount);
            }
        }
    }
}
