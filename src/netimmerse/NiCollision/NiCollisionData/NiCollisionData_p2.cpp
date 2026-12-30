// NiCollisionData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCollisionData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiCollisionData.cpp.
#include "types/NiBoundingVolume.h"
#include "types/NiCollisionData.h"
#include "types/NiAVObject.h"
#include "types/NiCollisionContactRecord.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f23b90_savedQ1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f23b90_savedQ1 {
    unsigned char _pad_0[0x40];
    long long collisionData;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f23b90_savedQ1) == 0x48, "Struct_140f23b90_savedQ1 layout");
}

namespace {
// Struct_140f23b90_savedQ3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f23b90_savedQ3 {
    unsigned char _pad_0[0x40];
    long long nodeBData;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140f23b90_savedQ3) == 0x48, "Struct_140f23b90_savedQ3 layout");
}

// Opaque_140f23380_v7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f23380_v7;

namespace {
// Struct_140f23b90_ctxObj0Data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f23b90_ctxObj0Data {
    unsigned char _pad_0[0x50];
    unsigned long long collideCallback;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f23b90_ctxObj0Data) == 0x58, "Struct_140f23b90_ctxObj0Data layout");
}

namespace {
// Struct_140f23b90_nodeA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f23b90_nodeA {
    unsigned char _pad_0[0x40];
    long long nodeAData;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140f23b90_nodeA) == 0x48, "Struct_140f23b90_nodeA layout");
}

extern "C" void NiCollisionObject_CopyMembers(void*, void*, long long);  // 14156ad60
extern "C" long long NiCollisionData_SetModelSpaceABV(NiCollisionData* a, void* b);  // 140f23b00
typedef int (*Fn140f23b90)(long long*);
struct MemoryManager;
extern "C" NiCollisionData* NiCollisionData_ctor_242c0(void* p);  // 140f242c0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct Obj {
    char d[0x78];
    Obj() { NiCollisionData_ctor_242c0(this); }
    static void operator delete(void*) {}
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
};
}

// sub_140f23380  name: NiCollisionData::CopyMembers  // src: FO4_PDB (NiCollisionData::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f23380: copy dwords +0x30/+0x34 from a1 to a2; if a1->[0x38] set, return sub_140f23b00((NiCollisionData*)a2, a1->[0x38]->vt[7]()).
long long NiCollisionData::CopyMembers(NiCollisionData* dst /* src: GUESS (medium) */, long long kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140f23380);
    // base copy first, then the header dwords
    NiCollisionObject_CopyMembers(this, dst, kCloning);
    // copy the two dwords of the header
    dst->propagationMode = (unsigned)this->propagationMode;
    unsigned r /* src: GUESS (low) */ = this->collisionMode;
    dst->collisionMode = r;
    NiBoundingVolume* v /* src: GUESS (medium) */ = (NiBoundingVolume*)this->modelABV;
    if (v) {
        Opaque_140f23380_v7* modelClone /* src: GUESS (medium) */ = (Opaque_140f23380_v7*)((void* (*)(void*))(*(const NiBoundingVolume_vtbl**)v)->Clone)(v);  // class: GUESS (confidence: medium) (read, not recorded)
        return NiCollisionData_SetModelSpaceABV(dst, modelClone);
    }
    return r;
}

// sub_140f23b00  name: NiCollisionData::SetModelSpaceABV  // src: FO4_PDB (NiCollisionData::SetModelSpaceABV, Diaphora partial match (Same rare KOKA hash, ratio 0.920), agrees with candidate rank 1)
void NiCollisionData::SetModelSpaceABV(void* collisionObject /* src: GUESS (medium) */) {
    SKD_FN(140f23b00);
    void* prev = this->modelABV;  // src: GUESS (medium) (old collision object, released first)
    if (prev)
        (*(void (**)(void*, int))(*(char**)prev + 0x10))(prev, 1);
    prev = this->worldABV;
    if (prev)
        (*(void (**)(void*, int))(*(char**)prev + 0x10))(prev, 1);
    this->modelABV = collisionObject;
    if (collisionObject) {
        void* bound = (*(void* (**)(void*))(*(char**)collisionObject + 0x30))(collisionObject);  // src: GUESS (low) (bound body returned by vslot 0x30)
        NiAVObject* sceneObj = this->sceneObject;  // src: GUESS (medium) (scene node the body is bound to)
        this->worldABV = bound;
        if (sceneObj)
            (*(void (**)(void*, void*, char*))(*(char**)bound + 0x28))(bound, this->modelABV, (char*)&sceneObj->world);
    } else {
        this->worldABV = 0;
    }
}

// sub_140f23b90  name: NiCollisionData::FindCollisionProcessing  // src: FO4_PDB (NiCollisionData::FindCollisionProcessing, Diaphora partial match (Same rare MD Index, ratio 0.941), agrees with candidate rank 1)
// sub_140f23b90: two-phase vtable-dispatch probe with field swap/restore on a2; returns 0/1/2.
__int64 NiCollisionData::FindCollisionProcessing(NiCollisionContactRecord* kIntr /* name src: FO4_PDB */, unsigned int ePropagationMode1 /* name src: FO4_PDB */, unsigned int ePropagationMode2 /* name src: FO4_PDB */) {
    SKD_FN(140f23b90);
    int probeResultA = 0;  // src: GUESS (medium)
    int probeResultB = 0;  // src: GUESS (medium)
    char runSecondProbe = 1;  // src: GUESS (low)
    Struct_140f23b90_nodeA* nodeA;  // src: GUESS (low)
    Struct_140f23b90_ctxObj0Data* nodeAData;  // src: GUESS (low)
    Fn140f23b90 probeA;  // src: GUESS (medium)
    Fn140f23b90 probeB;  // src: GUESS (medium)
    Struct_140f23b90_ctxObj0Data* ctxObj0Data;  // src: GUESS (low)
    Struct_140f23b90_ctxObj0Data* ctxObj1Data;  // src: GUESS (low)
    Struct_140f23b90_ctxObj0Data* nodeBData;  // src: GUESS (low)
    __int64 savedQ0;  // src: GUESS (low)
    Struct_140f23b90_savedQ1* savedQ1;  // src: GUESS (low)
    __int64 savedQ2;  // src: GUESS (low)
    Struct_140f23b90_savedQ3* savedQ3;  // src: GUESS (low)
    __int64 savedQ9;  // src: GUESS (low)
    __int64 savedQ10;  // src: GUESS (low)
    s64 savedQ9Copy;  // src: GUESS (low)
    s64 savedQ10Copy;  // src: GUESS (low)
    int probeBRet;  // src: GUESS (low)
    float savedF0;  // src: GUESS (low)
    float savedF1;  // src: GUESS (low)
    float savedF2;  // src: GUESS (low)
    float savedF3;  // src: GUESS (low)
    float savedF4;  // src: GUESS (low)
    float savedF5;  // src: GUESS (low)
    if (this->auxCallbacks || (ePropagationMode1 > 1 && ePropagationMode2 > 1)) {
        nodeA = (Struct_140f23b90_nodeA*)kIntr->objectA;
        if (nodeA) {
            nodeAData = (Struct_140f23b90_ctxObj0Data*)nodeA->nodeAData;
            if (nodeAData) {
                probeA = (Fn140f23b90)nodeAData->collideCallback;
                if (probeA || (kIntr->rootA && (ctxObj0Data = (Struct_140f23b90_ctxObj0Data*)*(__int64*)((long long)kIntr->rootA + 0x40)) != 0 &&
                               (probeA = (Fn140f23b90)ctxObj0Data->collideCallback) != 0)) {
                    probeResultA = probeA((__int64*)kIntr);
                }
            }
        }
    } else {
        runSecondProbe = 0;
    }
    // Snapshot the slots, then swap them so the second probe sees the reversed pair.
    savedF0 = kIntr->normalA;
    savedF1 = kIntr->normalAY;
    savedF2 = kIntr->normalAZ;
    savedF3 = kIntr->normalB;
    savedF4 = kIntr->normalBY;
    savedF5 = kIntr->normalBZ;
    savedQ9 = kIntr->triangleA;
    savedQ10 = kIntr->triangleB;
    savedQ0 = kIntr->rootA;
    savedQ1 = (Struct_140f23b90_savedQ1*)kIntr->rootB;
    savedQ2 = kIntr->objectA;
    savedQ3 = (Struct_140f23b90_savedQ3*)kIntr->objectB;
    kIntr->triangleA = savedQ10;
    kIntr->triangleB = savedQ9;
    kIntr->normalA = savedF3;
    kIntr->normalAY = savedF4;
    kIntr->normalAZ = savedF5;
    kIntr->normalB = savedF0;
    kIntr->normalBY = savedF1;
    kIntr->normalBZ = savedF2;
    kIntr->objectA = (__int64)savedQ3;
    kIntr->objectB = savedQ2;
    kIntr->rootA = (__int64)savedQ1;
    kIntr->rootB = savedQ0;
    savedQ9Copy = savedQ9;
    savedQ10Copy = savedQ10;
    if (runSecondProbe) {
        if (savedQ3) {
            nodeBData = (Struct_140f23b90_ctxObj0Data*)savedQ3->nodeBData;
            if (nodeBData) {
                probeB = (Fn140f23b90)nodeBData->collideCallback;
                if (probeB || (savedQ1 && (ctxObj1Data = (Struct_140f23b90_ctxObj0Data*)savedQ1->collisionData) != 0 &&
                               (probeB = (Fn140f23b90)ctxObj1Data->collideCallback) != 0)) {
                    probeBRet = probeB((__int64*)kIntr);
                    savedQ10 = savedQ10Copy;
                    probeResultB = probeBRet;
                    savedQ9 = savedQ9Copy;
                }
            }
        }
    }
    // Restore the original slot layout.
    kIntr->triangleA = savedQ9;
    kIntr->triangleB = savedQ10;
    kIntr->normalA = savedF0;
    kIntr->normalAY = savedF1;
    kIntr->normalAZ = savedF2;
    kIntr->normalB = savedF3;
    kIntr->normalBY = savedF4;
    kIntr->normalBZ = savedF5;
    kIntr->objectA = savedQ2;
    kIntr->objectB = (__int64)savedQ3;
    kIntr->rootA = savedQ0;
    kIntr->rootB = (__int64)savedQ1;
    if (!probeResultA) {
        if (!probeResultB)
            return 0;
        if (probeResultB != 1)
            return 2;
        return 1;
    }
    if (probeResultA != 1) {
        if (probeResultB != 1)
            return 2;
        return 1;
    }
    return 1;
}

// sub_140f243c0  name: NiCollisionData::Create  // src: GUESS (confidence: medium) (sets alloc tag 0x3d, allocates 0x78-byte object via MM pool, runs constructor routine)
// sub_140f243c0: cloned from sub_140f236a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f243c0: under alloc-tag scope 0x3d, allocate 0x78 bytes from the MM pool and run the constructor routine on it.
// static
void* NiCollisionData::Create() {
    SKD_FN(140f243c0);
    TagScope g(0x3d);
    return new Obj;
}
