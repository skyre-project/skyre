// DetectionManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DetectionManager.h
#include "types/DetectionManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"
#include "types/Struct_1407c5060.h"
#include "types/BSShadowLight.h"
#include "types/TES.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/BSLight.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include <stdint.h>
#include <new>

namespace {
// Struct_1407c5b90_tmp: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407c5b90_tmp {
    unsigned char _pad_0[0x2];
    unsigned short collisionGroup;  // 02  src: GUESS (low)
};
}
namespace {
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
struct Actor;
struct SpecificItemCollector;
// Opaque_1407c5b90_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c5b90_node;
namespace {
// Struct_1407c5b90_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407c5b90_rec {
    float fromX;                        // 00  src: GUESS (medium)
    float fromY;                        // 04  src: GUESS (medium)
    float fromZ;                        // 08  src: GUESS (medium)
    unsigned int fromW;                 // 0C  src: GUESS (medium)
    float toX;                        // 10  src: GUESS (medium)
    float toY;                        // 14  src: GUESS (medium)
    float toZ;                        // 18  src: GUESS (medium)
    unsigned int toW;                 // 1C  src: GUESS (medium)
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x3];
    unsigned int filt;  // 24  src: GUESS (low)
    unsigned char _pad_28[0x18];
    float hitFraction;                        // 40  src: GUESS (medium)
    unsigned char shapeKeys[0x8];           // 44  src: GUESS (low)
    unsigned char _pad_4C[0x4];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x1C];
    unsigned int unk70;  // 70
    unsigned char _pad_74[0xC];
    unsigned long long unk80;  // 80
    unsigned char _pad_88[0x8];
    unsigned char unk90[0x10];          // 90
    unsigned char unkA0[0x8];           // A0
    void* hitCollector;                        // A8  src: GUESS (medium)
    unsigned char unkB0[0x10];          // B0
    unsigned char unkC0;                // C0
    unsigned char _pad_C1[0x7];
};
static_assert(sizeof(Struct_1407c5b90_rec) == 0xC8, "Struct_1407c5b90_rec layout");
}
extern "C" SpecificItemCollector* SpecificItemCollector_ctor(SpecificItemCollector* s, int cat, Actor* filter);
extern "C" void* TESObjectREFR_FindReferenceFor3D(void* node);
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1418215d4;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1417fde5c;
extern "C" char DAT_1419ba670[];
extern "C" TES* DAT_1432303b8;
struct Opaque_1407c5e00_storage;
extern "C" char* BSTArrayBase_ctor(void* self /* src: GUESS (low) */);
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */, unsigned int align /* src: GUESS (low) */);
extern "C" char* BSTArrayHeapAllocator_ctor(void* self /* src: GUESS (low) */);
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
namespace {

struct BaseAlloc {
    void** vptr;
    __forceinline BaseAlloc() : vptr(vtbl_1417e1408) {}
    __forceinline ~BaseAlloc() { vptr = vtbl_1417e1408; }
};

struct HeapAlloc : BaseAlloc {
    void* owner;
    __forceinline HeapAlloc(void* o) {
        vptr = vtbl_1417e16e8;
        owner = o;
    }
    __forceinline ~HeapAlloc() {}
};

struct SubA {
    char pad[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~SubA() { BSTArrayHeapAllocator_ctor(this); }
};

struct SubB {
    char pad[0x08];
    __forceinline SubB() { BSTArrayBase_ctor(this); }
    __forceinline ~SubB() { BSTArrayBase_ctor(this); }
};

struct Pair1 {
    SubA a;
    SubB b;
    uint64_t extra;
    __forceinline Pair1() {
        {
            HeapAlloc alloc(this);  // src: GUESS (medium)
            BSTArrayBase_InitialReserve(&b, &alloc.vptr, 0, 8);
        }
        extra = 0;
    }
    __forceinline ~Pair1() {}
};

struct Pair2 {
    SubA a;
    SubB b;
    __forceinline Pair2() {}
    __forceinline ~Pair2() {}
};

struct Pair3 {
    SubA a;
    SubB b;
    __forceinline Pair3() {
        HeapAlloc alloc(this);  // src: GUESS (medium)
        BSTArrayBase_InitialReserve(&b, &alloc.vptr, 0x80, 8);
    }
    __forceinline ~Pair3() {}
};

struct FullObj {
    Pair1 p1;
    Pair2 p2;
    Pair3 p3;
    __forceinline FullObj() {}
};

}

// sub_1407c5a60  name: DetectionManager::Clear  // src: FO4_PDB (?Clear@DetectionManager@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.0, gap 12.6)
// Releases three refcounted pointer arrays held in a container object, then clears their holders.
void DetectionManager::Clear() {
    SKD_FN(1407c5a60);
    DetectionManager* self = this;
    DetectionManager* container = self;  // src: GUESS (medium)
    void** refArray1 = (void**)container->detectionQueue;  // src: GUESS (medium)
    if (refArray1) {
        unsigned int refCount1 = container->unk10;  // src: GUESS (medium)
        if (refCount1) {
            u64 remaining1 = refCount1;  // src: GUESS (medium)
            do {
                NiRefObject* refObj1 = (NiRefObject*)*refArray1;  // src: GUESS (medium)
                // Drop one reference; destroy the object when the count hits zero.
                if (refObj1 && _InterlockedExchangeAdd((volatile long*)&refObj1->_refCount, -1) == 1)
                    refObj1->DeleteThis();
                ++refArray1;
                --remaining1;
            } while (remaining1);
        }
        BSTArrayHeapAllocator_Deallocate(container);
        container->unk10 = 0;
    }
    void** refArray2 = (void**)container->updatedDetectionStates;  // src: GUESS (medium)
    if (refArray2) {
        unsigned int refCount2 = container->unk30;  // src: GUESS (medium)
        if (refCount2) {
            u64 remaining2 = refCount2;  // src: GUESS (medium)
            do {
                NiRefObject* refObj2 = (NiRefObject*)*refArray2;  // src: GUESS (medium)
                // Drop one reference; destroy the object when the count hits zero.
                if (refObj2 && _InterlockedExchangeAdd((volatile long*)&refObj2->_refCount, -1) == 1)
                    refObj2->DeleteThis();
                ++refArray2;
                --remaining2;
            } while (remaining2);
        }
        BSTArrayHeapAllocator_Deallocate(&container->updatedDetectionStates);
        container->unk30 = 0;
    }
    void** refArray3 = (void**)container->detectionStateCache;  // src: GUESS (medium)
    if (refArray3) {
        unsigned int refCount3 = container->unk48;  // src: GUESS (medium)
        if (refCount3) {
            u64 remaining3 = refCount3;  // src: GUESS (medium)
            do {
                NiRefObject* refObj3 = (NiRefObject*)*refArray3;  // src: GUESS (medium)
                // Drop one reference; destroy the object when the count hits zero.
                if (refObj3) {
                    if (_InterlockedExchangeAdd((volatile long*)&refObj3->_refCount, -1) == 1)
                        refObj3->DeleteThis();
                }
                ++refArray3;
                --remaining3;
            } while (remaining3);
        }
        BSTArrayHeapAllocator_Deallocate(&container->detectionStateCache);
        container->unk48 = 0;
    }
}

// sub_1407c5b90  name: DetectionManager::CheckLightVisibility  // src: FO4_PDB (?CheckLightVisibility@DetectionManager@@QEAA_NPEAVBSShadowLight@@PEAVActor@@AEBVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1407c5b90 - line-of-sight test: ray from the bound centre of a2 (sphere/box at a2+0x48) to point a4, for
// actor/ref a3. Returns 1 when a2 has no bound, the point is inside the bound radius and the cast hits a3 itself or
// hits nothing; 0 when the point is beyond the bound radius or the cast hits something else.
// Ray record (0xd0 bytes at frame+0, followed by a 0xc0-byte filter object): from / to (xyz0) scaled by 0.0142875
// (game units -> Havok metres), collision filter word at +0x24, filter object pointer at +0xa8.
bool DetectionManager::CheckLightVisibility(BSLight* bsLight /* src: GUESS (medium) */, TESObjectREFR* refActor /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */) {
    SKD_FN(1407c5b90);
    Struct_1407c5060* unusedCtx /* src: GUESS (low) */ = (Struct_1407c5060*)this;
    bool result = true;  // src: GUESS (medium)
    float* lightData = (float*)bsLight->light;  // src: GUESS (medium)
    if (!lightData)
        return result;

    float radius = kFloat_Max;  // src: GUESS (low)
    bool hasXform = (char)((BSShadowLight*)bsLight)->GetIsDirectionalLight();  // src: GUESS (low)
    float pz = point[2];  // src: GUESS (low)
    float py = point[1];  // src: GUESS (low)
    float cz, cy, px, cx;  // src: GUESS (medium)
    if (hasXform) {
        cz = pz - CELL_WIDTH_FLOAT * lightData[0x25];
        cy = py - CELL_WIDTH_FLOAT * lightData[0x22];
        px = point[0];
        cx = point[0] - CELL_WIDTH_FLOAT * lightData[0x1F];
    } else {
        cx = lightData[0x28];
        cy = lightData[0x29];
        cz = lightData[0x2A];
        radius = lightData[0x4A];
        px = point[0];
    }
    if ((px - cx) * (px - cx) + (py - cy) * (py - cy) + (pz - cz) * (pz - cz) > radius * radius)
        return false;

    alignas(16) char frame[0xd0 + 0xc0];  // src: GUESS (medium) ray record + filter object
    Struct_1407c5b90_rec* rec = (Struct_1407c5b90_rec*)frame;  // src: GUESS (medium)
    unsigned tmp[4];  // src: GUESS (low)
    unsigned filt = (unsigned)(((Struct_1407c5b90_tmp*)(((Actor*)refActor)->GetCollisionFilter(tmp)))->collisionGroup << 16) | 0x29;  // src: GUESS (low) collision filter word
    rec->unk20 = 0;
    rec->hitFraction = kFloat_1_copy10;
    (*(unsigned long long*)&rec->shapeKeys) = 0xFFFFFFFFFFFFFFFFull;
    rec->unk70 = 0;
    rec->unk50 = 0xFFFFFFFFu;
    rec->unk80 = 0;
    (*(__m128*)&rec->unk90) = *(__m128*)kVec4_Zero_copy2;
    *(__m128*)&rec->unkA0 = _mm_setzero_ps();  // src: GUESS (confidence: medium) (read off the code: member none)
    (*(__m128*)&rec->unkB0) = _mm_setzero_ps();
    rec->unkC0 = 0;
    rec->filt = filt;
    float k = kFloat_0p0142875;  // src: GUESS (medium) game units -> metres scale
    rec->fromX = cx * k;
    rec->fromY = cy * k;
    rec->fromZ = cz * k;
    rec->fromW = 0;
    rec->toX = point[0] * k;
    rec->toY = point[1] * k;
    rec->toZ = point[2] * k;
    rec->toW = 0;
    SpecificItemCollector_ctor((SpecificItemCollector*)(frame + 0xd0), 0x29, (Actor*)refActor);
    rec->hitCollector = frame + 0xd0;
    (*(__m128*)&rec->unkB0) = _mm_setzero_ps();

    void* hit = g_tes->Pick(rec);  // src: GUESS (medium) cast result
    Opaque_1407c5b90_node* node = (Opaque_1407c5b90_node*)(hit ? TESObjectREFR_FindReferenceFor3D(hit) : nullptr);  // src: GUESS (medium) node of hit object
    if (node != (void*)refActor)
        return hit == nullptr;
    return result;
}

// sub_1407c5e00  name: DetectionManager::DetectionManager  // src: FO4_PDB (??0DetectionManager@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.1, 7.1 above the next one)
// sub_1407c5e00: initializes three sub-objects at +0x00, +0x20, +0x38 with EH unwind scopes
void* DetectionManager::Construct_1407c5e00() {
    SKD_FN(1407c5e00);
    Opaque_1407c5e00_storage* storage /* src: GUESS (medium) */ = (Opaque_1407c5e00_storage*)this;
    __assume(storage != nullptr);
    return new (storage) FullObj();
}
