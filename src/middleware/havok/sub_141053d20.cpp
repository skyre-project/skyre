// name: bhkUtilFunctions::CreateOrRemoveConstraint  // src: GUESS (confidence: medium) (makes a fixed or ball-and-socket constraint between the bodies of two nodes, or removes it; the grab action and constraint setup call it)
// sub_141053d20: create or remove a Havok constraint (fixed or ball-and-socket) between two nodes
#include "types/bhkConstraint.h"
#include "types/bhkRigidBody.h"
#include "types/bhkRefObject.h"
#include "types/NiAVObject.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141053d20_hkA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141053d20_hkA {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141053d20_hkA) == 0x28, "Struct_141053d20_hkA layout");
}

namespace {
// Struct_141053d20_hkB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141053d20_hkB {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141053d20_hkB) == 0x28, "Struct_141053d20_hkB layout");
}

namespace {
// Struct_141053d20_created: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141053d20_created {
    unsigned char _pad_0[0x20];
    unsigned int collisionGroup;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141053d20_created) == 0x24, "Struct_141053d20_created layout");
}

namespace {
// Struct_141053d20_colA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141053d20_colA {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141053d20_colA) == 0x30, "Struct_141053d20_colA layout");
}

namespace {
// Struct_141053d20_colB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141053d20_colB {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141053d20_colB) == 0x30, "Struct_141053d20_colB layout");
}

namespace {
// Struct_141053d20_entA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141053d20_entA {
    unsigned char _pad_0[0x18];
    char* owner;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141053d20_entA) == 0x20, "Struct_141053d20_entA layout");
}

namespace {
// Struct_141053d20_entB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141053d20_entB {
    unsigned char _pad_0[0x18];
    char* owner;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141053d20_entB) == 0x20, "Struct_141053d20_entB layout");
}

namespace {
// Struct_141053d20_foundConstraint: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141053d20_foundConstraint {
    unsigned char _pad_0[0x10];
    char* referencedObject;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int collisionGroup;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141053d20_foundConstraint) == 0x28, "Struct_141053d20_foundConstraint layout");
}

namespace {
// Struct_141053d20_world: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141053d20_world {
    unsigned char _pad_0[0x430];
    char* ownerWorld;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_141053d20_world) == 0x438, "Struct_141053d20_world layout");
}

namespace {
struct Node1402fa190;
struct Vec4 {
    __m128 v;
};
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" Node1402fa190* bhkCollisionObject_func(char* self);
extern "C" void hkpBallAndSocketConstraintData_setInBodySpace(void* self, const float* a, const float* b);  // 140b65be0
extern "C" void hkpConstraintConstructionKit_begin(long long* s, void* a);  // 140b8b090
extern "C" void hkpConstraintConstructionKit_constrainAllLinearDof(char* self);  // 140b8b480
extern "C" int hkpConstraintConstructionKit_setAngularBasisA(char* self, const __m128* v);  // 140b8b510
extern "C" int hkpConstraintConstructionKit_setAngularBasisB(char* self, const __m128* v);  // 140b8b640
extern "C" void hkpConstraintConstructionKit_constrainAllAngularDof(char* self);  // 140b8b8f0
extern "C" unsigned hkpConstraintConstructionKit_setPivotA(char* self, Vec4* v);  // 140b8b980
extern "C" unsigned hkpConstraintConstructionKit_setPivotB(char* self, Vec4* v);  // 140b8ba40
extern "C" int hkpConstraintConstructionKit_setStrength(char* self, float f);  // 140b8c520
extern "C" void hkpConstraintConstructionKit_restoreStrength(char* self);  // 140b8c5e0
extern "C" void hkpConstraintConstructionKit_end(char* self);  // 140b8c710
extern "C" void bhkWorld_Add_49ef0(char* self, char* obj);  // 141049ef0
extern "C" bool bhkWorld_Remove_4aa10(char* self, char* item);  // 14104aa10
extern "C" unsigned long long NiAVObject_SetCollisionFilterInfoRecursive(long long* self, unsigned int* tagBits);  // 1410547e0
extern "C" void bhkRigidBody_RemoveActCon(bhkRigidBody* self, long long value);  // 141059170
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void hkBallAndSocketConstraintCinfo_CreateData(char* t);  // 1410b5d30
extern "C" void* bhkGroupConstraint_ctor_b70e0(void** t, char* src);  // 1410b70e0
extern "C" int hkFixedConstraintCinfo_CreateData(char* t);  // 1410b81e0

extern "C" float DAT_1417fde5c;
extern "C" float DAT_141b5bde4;
extern "C" char vtbl_141864f48[];
extern "C" char vtbl_141a7db48[];
extern "C" char vtbl_141a7dba8[];
extern "C" __m128 DAT_14325a850;
extern "C" __m128 DAT_14325a860;
extern "C" __m128 DAT_14325a870;
extern "C" __m128 DAT_14325a880;
extern "C" char DAT_143337690[];
extern "C" char DAT_143337a70[];
extern "C" char DAT_143338988[];

namespace {

static __forceinline bool IsKindOf(void* obj, const void* targetRtti) {
    if (!obj) return false;
    void* rtti = (*(void* (**)(void*))(*(uintptr_t*)obj + 0x10))(obj);
    while (rtti) {
        if (rtti == targetRtti) return true;
        rtti = *((void**)rtti + 1);
    }
    return false;
}

struct FixedCinfo {
    void* vftable;
    void* data;
    uint64_t flag;
    void* bodyA;
    void* bodyB;
    uint32_t handleA;
    uint32_t handleB;
    uint8_t extra;

    __forceinline FixedCinfo() {
        data = nullptr;
        flag = 1;
        bodyA = nullptr;
        bodyB = nullptr;
        vftable = vtbl_141a7dba8;
        handleA = 0;
        handleB = 0;
        extra = 1;
        hkFixedConstraintCinfo_CreateData((char*)this);
    }
    __forceinline ~FixedCinfo() {
        vftable = vtbl_141864f48;
        hkConstraintCinfo_SetData((char*)this, nullptr);
    }
};

struct BallAndSocketCinfo {
    void* vftable;
    void* data;
    uint32_t flag;
    uint32_t pad;
    void* bodyA;
    void* bodyB;

    __forceinline BallAndSocketCinfo() {
        data = nullptr;
        flag = 1;
        bodyA = nullptr;
        bodyB = nullptr;
        vftable = vtbl_141a7db48;
    }
    __forceinline ~BallAndSocketCinfo() {
        vftable = vtbl_141864f48;
        hkConstraintCinfo_SetData((char*)this, nullptr);
    }
};

}  // namespace

extern "C" bool sub_141053d20(int useGroup /* src: GUESS (low) */, long long* rootsA /* src: GUESS (low) */, long long* rootsB /* src: GUESS (low) */, NiAVObject* avA /* src: GUESS (low) */, NiAVObject* avB /* src: GUESS (low) */, const float* pivotInA /* src: GUESS (low) */, const float* pivotInB /* src: GUESS (low) */, char* worldObj /* src: GUESS (low) */, char createNew /* src: GUESS (low) */) {
    char* objA = *(char**)&avA->collisionObject;
    char* nodeA = nullptr;
    if (objA) {
        if (IsKindOf(objA, fBS2HkScaleSC))
            nodeA = objA;
    }

    char* objB = (char*)avB->collisionObject;
    char* nodeB = nullptr;
    if (objB) {
        if (IsKindOf(objB, fBS2HkScaleSC))
            nodeB = objB;
    }

    if (!nodeA || !nodeB)
        return false;

    bhkRigidBody* rbA = (bhkRigidBody*)bhkCollisionObject_func(nodeA);
    bhkRefObject* rbB = (bhkRefObject*)bhkCollisionObject_func(nodeB);
    if (!rbA || !rbB)
        return false;

    Struct_141053d20_foundConstraint* foundConstraint = nullptr;
    uint32_t count = rbA->constraints.size;
    uint32_t idx = 0;
    if (count) {
        while (!foundConstraint) {
            char** arr = *(char***)&rbA->constraints.data;
            char* elem = arr[idx];
            if (elem) {
                char* c = IsKindOf(elem, g_strbhkConstraint) ? elem : nullptr;
                if (c && IsKindOf(c, bhkGroupConstraint_ms_RTTI)) {
                    Struct_141053d20_entA* entA = (Struct_141053d20_entA*)(*(char* (**)(char*))(*(uintptr_t*)c + 0x1A0))(c);
                    char* ownerA = entA ? entA->owner : nullptr;
                    if (ownerA == (char*)rbB) {
                        foundConstraint = (Struct_141053d20_foundConstraint*)c;
                    } else {
                        Struct_141053d20_entB* entB = (Struct_141053d20_entB*)(*(char* (**)(char*))(*(uintptr_t*)c + 0x1A8))(c);
                        char* ownerB = entB ? entB->owner : nullptr;
                        if (ownerB == (char*)rbB)
                            foundConstraint = (Struct_141053d20_foundConstraint*)c;
                    }
                }
            }
            if (++idx >= rbA->constraints.size) {
                if (!foundConstraint)
                    goto create_path;
                break;
            }
        }

        if (!createNew) {
            uint32_t pair[2];
            pair[0] = 0;
            pair[1] = foundConstraint->collisionGroup;
            NiAVObject_SetCollisionFilterInfoRecursive(rootsB, pair);
            Struct_141053d20_world* world = (Struct_141053d20_world*)(*(char* (**)(char*))(*(uintptr_t*)foundConstraint + 0x138))((char*)foundConstraint);
            char* world430 = world ? world->ownerWorld : nullptr;
            if (world430)
                bhkWorld_Remove_4aa10(world430, foundConstraint->referencedObject);
            bhkRigidBody_RemoveActCon(rbA, (long long)foundConstraint);
            return true;
        }
        return false;
    }

create_path:
    if (!createNew)
        return false;

    Struct_141053d20_hkA* hkA = (Struct_141053d20_hkA*)*(char**)&rbA->referencedObject;
    Struct_141053d20_colA* colA = (Struct_141053d20_colA*)(hkA ? (char*)&hkA->collidable : nullptr);
    uint32_t infoA = (hkA && colA) ? colA->collisionFilterInfo : 0;

    Struct_141053d20_hkB* hkB = (Struct_141053d20_hkB*)*(char**)&rbB->referencedObject;
    Struct_141053d20_colB* colB = (Struct_141053d20_colB*)(hkB ? (char*)&hkB->collidable : nullptr);
    uint32_t infoB = (hkB && colB) ? colB->collisionFilterInfo : 0;

    uint32_t groupA = infoA >> 16;

    typedef void (*VCall1A8)(char*, long long*, bool, void*, uint32_t, bool);
    (*(VCall1A8*)(*(uintptr_t*)worldObj + 0x1A8))(worldObj, rootsA, true, nullptr, groupA, true);
    (*(VCall1A8*)(*(uintptr_t*)worldObj + 0x1A8))(worldObj, rootsB, true, nullptr, groupA, true);

    bhkConstraint* created = nullptr;
    if (useGroup) {
        FixedCinfo cinfo;
        cinfo.bodyA = *(void**)&rbA->referencedObject;
        cinfo.bodyB = *(void**)&rbB->referencedObject;

        long long helper[5];
        hkpConstraintConstructionKit_begin(helper, cinfo.data);

        __m128 mat[3];
        mat[0] = hkTransformIdentity;
        mat[1] = g_StaticInit_Mat4Global_vector;
        mat[2] = g_StaticInit_Mat4Global_vector_2;
        Vec4 vec;
        vec.v = g_StaticInit_Mat4Global_vector_3;

        hkpConstraintConstructionKit_setPivotA((char*)helper, &vec);
        hkpConstraintConstructionKit_setAngularBasisA((char*)helper, mat);
        cinfo.handleA = hkpConstraintConstructionKit_setPivotB((char*)helper, &vec);
        cinfo.handleB = (uint32_t)hkpConstraintConstructionKit_setAngularBasisB((char*)helper, mat);
        hkpConstraintConstructionKit_constrainAllLinearDof((char*)helper);
        hkpConstraintConstructionKit_constrainAllAngularDof((char*)helper);
        hkpConstraintConstructionKit_setStrength((char*)helper, kFloat_0p1);
        hkpConstraintConstructionKit_restoreStrength((char*)helper);
        hkpConstraintConstructionKit_end((char*)helper);

        void** mem = (void**)MemoryManager_Allocate_0b9f0(0x28);
        if (mem)
            created = (bhkConstraint*)bhkGroupConstraint_ctor_b70e0(mem, (char*)&cinfo);
    } else {
        BallAndSocketCinfo cinfo;
        float scale = kFloat_0p0142875;
        alignas(16) float pivotA[4];
        pivotA[0] = pivotInA[0] * scale;
        pivotA[1] = pivotInA[1] * scale;
        pivotA[2] = pivotInA[2] * scale;
        pivotA[3] = 0.0f;
        alignas(16) float pivotB[4];
        pivotB[0] = pivotInB[0] * scale;
        pivotB[1] = pivotInB[1] * scale;
        pivotB[2] = pivotInB[2] * scale;
        pivotB[3] = 0.0f;

        hkBallAndSocketConstraintCinfo_CreateData((char*)&cinfo);
        void* bB = *(void**)&rbB->referencedObject;
        void* bA = *(void**)&rbA->referencedObject;
        cinfo.bodyA = bA;
        cinfo.bodyB = bB;
        if (cinfo.data) {
            hkpBallAndSocketConstraintData_setInBodySpace(cinfo.data, pivotA, pivotB);
            bA = *(void**)&rbA->referencedObject;
            bB = *(void**)&rbB->referencedObject;
            cinfo.bodyA = bA;
            cinfo.bodyB = bB;
        }
        void** mem = (void**)MemoryManager_Allocate_0b9f0(0x28);
        if (mem)
            created = (bhkConstraint*)bhkGroupConstraint_ctor_b70e0(mem, (char*)&cinfo);
    }

    *(uint32_t*)&((Struct_141053d20_created*)created)->collisionGroup = infoB >> 16;
    rbA->AddLinkedObject(created);
    bhkWorld_Add_49ef0(worldObj, (char*)created->referencedObject);
    return true;
}
