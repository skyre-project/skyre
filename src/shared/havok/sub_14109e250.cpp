// name: bhkRigidBody::BuildAndAppendNodeEntry  // src: GUESS (confidence: low) (builds a 0x60-byte Obj60 from a scene node's rigid body, fills shape arrays, appends to manager arra)
// sub_14109e250: populates and appends a 0x60-byte node from a scene graph node and its children
#include "types/MemoryManager.h"
#include "types/bhkCollisionObject.h"
#include "types/bhkRigidBody.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14109e250_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109e250_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* name;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    unsigned int shapeCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x14];
    unsigned int keyCount;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_14109e250_entry_2) == 0x48, "Struct_14109e250_entry_2 layout");
}

namespace {
// Struct_14109e250_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109e250_refObj {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14109e250_refObj) == 0x28, "Struct_14109e250_refObj layout");
}

namespace {
// Struct_14109e250_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109e250_entry {
    unsigned char _pad_0[0x18];
    char* shapes;                        // 18  src: GUESS (medium)
    unsigned int shapeCapacity;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    char* shapeKeys;                        // 30  src: GUESS (low)
    unsigned int shapeKeyCapacity;                 // 38  src: GUESS (low)
    unsigned char _pad_3C[0xC];
    float unk48;                        // 48
    float unk4C;                        // 4C
    float unk50;                        // 50
    float radius;                        // 54  src: GUESS (low)
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14109e250_entry) == 0x60, "Struct_14109e250_entry layout");
}

namespace {
// Struct_14109e250_xform: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109e250_xform {
    unsigned char _pad_0[0xD0];
    float unkD0;  // D0
    unsigned char _pad_D4[0x10];
    float unkE4;  // E4
    unsigned char _pad_E8[0x4];
    float unkEC;  // EC
};
static_assert(sizeof(Struct_14109e250_xform) == 0xF0, "Struct_14109e250_xform layout");
}

namespace {
// Struct_14109e250_refChild_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109e250_refChild_2 {
    unsigned char _pad_0[0x20];
    unsigned int unk20;  // 20
};
static_assert(sizeof(Struct_14109e250_refChild_2) == 0x24, "Struct_14109e250_refChild_2 layout");
}

namespace {
// Struct_14109e250_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109e250_a2 {
    unsigned char _pad_0[0x10];
    unsigned char name[0x30];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* sceneNode;                        // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14109e250_a2) == 0x48, "Struct_14109e250_a2 layout");
}

namespace {
// Struct_14109e250_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109e250_shape {
    unsigned char _pad_0[0x8];
    char* wrappedShape;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14109e250_shape) == 0x10, "Struct_14109e250_shape layout");
}

namespace {
struct Struct_14109e250_matchData;
}

namespace {
// Struct_14109e250_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109e250_manager {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14109e250_manager) == 0x18, "Struct_14109e250_manager layout");
}

namespace {
// Struct_14109e250_matchData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109e250_matchData {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14109e250_matchData) == 0x28, "Struct_14109e250_matchData layout");
}

namespace {
// Struct_14109e250_refChild: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109e250_refChild {
    unsigned char _pad_0[0x10];
    Struct_14109e250_matchData* matchData;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14109e250_refChild) == 0x28, "Struct_14109e250_refChild layout");
}

namespace {
// Struct_14109e250_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14109e250_a1 {
    void* manager;                        // 00  src: GUESS (low)
    char hasEntries;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14109e250_a1) == 0x10, "Struct_14109e250_a1 layout");
}

struct Node1402fa190;
struct IAllocatorFunctor;

extern "C" Node1402fa190* bhkCollisionObject_func(bhkCollisionObject* self);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" char* bhkRagdollTemplateData_ctor_9e070(char* self);  // 14109e070

extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;
extern "C" char DAT_143337690[];
extern "C" char DAT_143337950[];
extern "C" char DAT_143337a70[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct AllocFunctorBase {
    void* vt;
    __forceinline AllocFunctorBase() {}
    __forceinline ~AllocFunctorBase() {
        vt = &vtbl_1417e1408;
    }
};

struct AllocFunctor : AllocFunctorBase {
    void* alloc;
    __forceinline AllocFunctor(void* a) {
        vt = &vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~AllocFunctor() {}
};

struct AllocFunctorNoDtor {
    void* vt;
    void* alloc;
};

struct Obj60 {
    char pad[0x60];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Obj60() {
        bhkRagdollTemplateData_ctor_9e070((char*)this);
    }
};

__forceinline bool IsKindOf(void* obj, const void* targetRtti) {
    void** rtti = (void**)((*(void***(__fastcall**)(void*))(*(uintptr_t*)obj + 0x10))(obj));
    while (rtti) {
        if ((const void*)rtti == targetRtti)
            return true;
        rtti = (void**)rtti[1];
    }
    return false;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" intptr_t sub_14109e250(Struct_14109e250_a1* collector /* src: GUESS (medium) */, Struct_14109e250_a2* nodeInfo /* src: GUESS (medium) */) {
    char* sceneNode = nodeInfo->sceneNode;  // src: GUESS (medium) (object at nodeInfo+0x40 used as scene node)
    if (!sceneNode)
        return 0;

    bool isKindOfTarget = IsKindOf(sceneNode, fBS2HkScaleSC);  // src: GUESS (medium) (RTTI check result)
    Struct_14109e250_entry* entry = nullptr;  // src: GUESS (medium) (output node being built)
    bhkCollisionObject* target = (bhkCollisionObject*)(isKindOfTarget ? sceneNode : nullptr);  // src: GUESS (medium) (checked node)
    if (!target)
        return 0;

    bhkRigidBody* rigidBody = (bhkRigidBody*)bhkCollisionObject_func(target);  // src: GUESS (high) (collision object from node)
    if (!rigidBody)
        return 0;

    char xformOut;  // src: GUESS (low) (out buffer for Unk_2F)
    Struct_14109e250_xform* xform = (Struct_14109e250_xform*)rigidBody->CreateCinfo((bool*)&xformOut);  // src: GUESS (medium) (transform from rigid body)

    Struct_14109e250_refObj* refObj = (Struct_14109e250_refObj*)*(char**)&rigidBody->referencedObject;  // src: GUESS (medium) (referenced object)
    char* refInfo = refObj ? (char*)&refObj->collidable : nullptr;  // src: GUESS (medium) (ref info block)
    Struct_14109e250_refChild_2* refChild = nullptr;  // src: GUESS (medium) (child of ref info)
    Struct_14109e250_refChild* refMatch = nullptr;  // src: GUESS (medium) (RTTI-matched child)
    if (refInfo && *(char**)refInfo) {
        refChild = (Struct_14109e250_refChild_2*)*(char**)(*(char**)refInfo + 0x10);
        if (refChild) {
            refMatch = (Struct_14109e250_refChild*)(IsKindOf(refChild, g_bhkClosestHit_SelectCandidate_data) ? (char*)refChild : nullptr);
        }
    }

    Struct_14109e250_matchData* matchData = refMatch->matchData;  // src: GUESS (low) (data of matched child)
    entry = (Struct_14109e250_entry*)new Obj60();

    BSFixedString_assign_b11e0(&((Struct_14109e250_entry_2*)entry)->name, (char**)&nodeInfo->name);
    entry->unk48 = xform->unkD0;
    entry->unk4C = xform->unkEC;
    entry->unk50 = xform->unkE4;
    entry->radius = matchData->radius;
    entry->unk58 = refChild->unk20;

    Struct_14109e250_shape* shape = nullptr;  // src: GUESS (medium) (shape being processed)
    unsigned i = 0;  // src: GUESS (medium) (loop index over children)
    if (rigidBody->constraints.size > 0) {
        do {
            char* childArr = (char*)rigidBody->constraints.data;  // src: GUESS (low) (children array)
            char* child = *(char**)(childArr + 8ULL * i);  // src: GUESS (medium) (child at index)
            if (child) {
                bool isKindOfShape = IsKindOf(child, g_strbhkConstraint);  // src: GUESS (medium) (RTTI check result)
                char* shapeNode = isKindOfShape ? child : nullptr;  // src: GUESS (medium) (checked child)
                if (shapeNode) {
                    char outBuf;  // src: GUESS (low) (out buffer for virtual call)
                    char* shapeData = (*(char*(__fastcall**)(char*, char*))(*(uintptr_t*)shapeNode + 0x178))(shapeNode, &outBuf);  // src: GUESS (low) (shape data)
                    if (shapeData)
                        shape = (Struct_14109e250_shape*)(shapeData - 8);

                    {
                        TagScope tag1(0x36);
                        {
                            AllocFunctor shapeAlloc(((char*)&entry->shapes));
                            unsigned idx1 = BSTArrayBase_AddUninitialized(&((Struct_14109e250_entry_2*)entry)->shapeCount, (IAllocatorFunctor*)&shapeAlloc, entry->shapeCapacity, 8u);
                            if (idx1 != 0xFFFFFFFF)
                                *(char**)(entry->shapes + 8ULL * idx1) = (char*)shape;
                        }
                    }

                    char* subObj = shape->wrappedShape;  // src: GUESS (medium) (sub object of shape)
                    uint32_t shapeValue = (*(uint32_t(__fastcall**)(char*))(*(uintptr_t*)subObj + 0x58))(subObj);  // src: GUESS (low) (value from sub object)

                    {
                        TagScope tag2(0x36);
                        {
                            AllocFunctor keyAlloc(((char*)&entry->shapeKeys));
                            unsigned idx2 = BSTArrayBase_AddUninitialized(&((Struct_14109e250_entry_2*)entry)->keyCount, (IAllocatorFunctor*)&keyAlloc, entry->shapeKeyCapacity, 4u);
                            if (idx2 != 0xFFFFFFFF)
                                *(uint32_t*)(entry->shapeKeys + 4ULL * idx2) = shapeValue;
                        }
                    }

                    shape = nullptr;
                }
            }
            ++i;
        } while (i < rigidBody->constraints.size);
    }

    Struct_14109e250_manager* manager = (Struct_14109e250_manager*)collector->manager;  // src: GUESS (medium) (node manager from collector)
    AllocFunctorNoDtor listAlloc;
    listAlloc.vt = &vtbl_1417e16e8;
    listAlloc.alloc = manager;
    unsigned idx3 = BSTArrayBase_AddUninitialized((unsigned*)&manager->count, (IAllocatorFunctor*)&listAlloc, manager->capacity, 8u);
    if (idx3 != 0xFFFFFFFF) {
        ((char**)manager->entries)[idx3] = (char*)entry;
        _InterlockedIncrement((volatile long*)((Struct_14109e250_entry_2*)entry)->refCount);
    }
    collector->hasEntries = 1;
    return 0;
}
