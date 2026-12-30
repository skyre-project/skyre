// ConeProjectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConeProjectile.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ConeProjectile.cpp.
#include "types/hkMemoryAllocator.h"
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/bhkCollisionFilter.h"
#include "types/Struct_1407e2c80.h"
#include "types/Struct_1403fcdc0.h"
#include "types/bhkWorld.h"
#include "types/bhkCharacterController.h"
#include "types/TESObjectREFR.h"
#include "types/ConeProjectile.h"
#include "types/Struct_1405cc430.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1407e2c80_shooterRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e2c80_shooterRef {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e2c80_shooterRef) == 0x2C, "Struct_1407e2c80_shooterRef layout");
}

namespace {
// Struct_1407e2c80_hitObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e2c80_hitObj {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e2c80_hitObj) == 0x21, "Struct_1407e2c80_hitObj layout");
}

// Opaque_1403fd240_refNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403fd240_refNode;

// Opaque_1407e2c80_hitBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407e2c80_hitBase;
extern "C" void* Actor_GetCharController(char* a);  // 140675310
#include "skd_ints.h"
#include "global_names.h"  // global names
struct bhkCollisionFilter;
extern "C" void bhkCollisionFilter_SetLayerCollisionMask(bhkCollisionFilter* self, int layer, u64 mask);  // 14107cb70
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1417fde5c;
extern "C" float DAT_141b5be14;
extern "C" __m128 DAT_1419ba670;
namespace {

struct alignas(16) PickData {
    __m128 from;                        // +0x00 (rsp+0x30)
    __m128 to;                          // +0x10 (rsp+0x40)
    char pad20;                         // +0x20 (rsp+0x50)
    unsigned int filterInfo;            // +0x24 (rsp+0x54)
    char pad28[0x18];                   // +0x28
    float hitFraction;                  // +0x40 (rsp+0x70)
    int hitKey;                         // +0x44 (rsp+0x74)
    int shapeKeys0;                     // +0x48 (rsp+0x78)
    int pad4C;                          // +0x4C (rsp+0x7C)
    unsigned int shapeKeys3;            // +0x50 (rsp+0x80)
    char pad54[0x1C];                   // +0x54
    int unk70;                          // +0x70 (rsp+0xA0, rbp-0x60)
    char pad74[0x0C];                   // +0x74
    void* unk80;                        // +0x80 (rsp+0xB0, rbp-0x50)
    char pad88[0x08];                   // +0x88
    __m128 unk90;                       // +0x90 (rsp+0xC0, rbp-0x40)
    __m128i unkA0;                      // +0xA0 (rsp+0xD0, rbp-0x30)
    __m128i unkB0;                      // +0xB0 (rsp+0xE0, rbp-0x20)
    char unkC0;                         // +0xC0 (rsp+0xF0, rbp-0x10)
};

__forceinline __m128 PackVec(__m128& tmp, float x, float y, float z) {
    reinterpret_cast<int*>(&tmp)[3] = 0;
    __m128 v = tmp;
    v = _mm_move_ss(v, _mm_set_ss(x));
    v = _mm_shuffle_ps(v, v, 0xE1);
    v = _mm_move_ss(v, _mm_set_ss(y));
    v = _mm_shuffle_ps(v, v, 0xC6);
    v = _mm_move_ss(v, _mm_set_ss(z));
    v = _mm_shuffle_ps(v, v, 0xC9);
    tmp = v;
    return v;
}

}
namespace {
// Struct_1407e2c80_outResult: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407e2c80_outResult {
    unsigned char _pad_0[0xA8];
    void* unkA8;                        // A8
    void* unkB0;                        // B0
    void* unkB8;                        // B8
};
static_assert(sizeof(Struct_1407e2c80_outResult) == 0xC0, "Struct_1407e2c80_outResult layout");
}
extern "C" void hkpAllRayHitTempCollector_ctor(void* self);  // 1406b9ee0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" char* TESObjectREFR_FindReferenceFor3D(char* node);  // 1402eece0
extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(unsigned long long* out, char* self, int key);  // 141047d80
extern "C" char DAT_1417fde48[];
extern "C" char DAT_1420bce00[];
namespace {
struct Coll {
    void* vt;
    long long pad;
    char* data;
    int size;
    int cap;
    char inl[0x300];  // +0x20 inline storage: sub_1406b9ee0 initialises the object to +0x318 (retail room 0x320)
};
}

// sub_1407e2920  name: ConeProjectile::CheckLOS  // src: LE_MAP (?CheckLOS@ConeProjectile@@AAE_NPAVTESObjectREFR@@PAVbhkWorld@@ABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407e2920: performs up to three Havok raycasts (bhkPickData) toward a target reference/actor
bool ConeProjectile::CheckLOS(TESObjectREFR* targetRef /* src: GUESS (high) */, bhkWorld* world /* src: GUESS (high) */, float* point /* src: GUESS (high) */) {
    SKD_FN(1407e2920);
    __m128 tmp;
    PickData pick;
    char boundBuf[16];
    unsigned int filterOut;

    TESObjectREFR* actor = nullptr;
    pick.hitFraction = kFloat_1_copy10;
    pick.pad20 = 0;
    *reinterpret_cast<uint64_t*>(&pick.hitKey) = 0xFFFFFFFFFFFFFFFFULL;
    pick.unk70 = 0;
    pick.shapeKeys3 = 0xFFFFFFFF;
    pick.unk80 = nullptr;
    pick.unkA0 = _mm_setzero_si128();
    pick.unkB0 = _mm_setzero_si128();
    pick.unkC0 = 0;

    bhkCollisionFilter_SetLayerCollisionMask(bhkCollisionFilter_pInstance, 0x2B, 0x22606);

    unsigned int groupBits;
    if (targetRef && targetRef->formType == 0x3E) {
        actor = targetRef;
    }
    if (actor && Actor_GetCharController((char*)actor)) {
        bhkCharacterController* ctrl = (bhkCharacterController*)Actor_GetCharController((char*)actor);
        ctrl->GetCollisionFilterInfo((void*)&filterOut);
        groupBits = filterOut & 0xFFFF0000;
    } else {
        bhkCollisionFilter* mgr = bhkCollisionFilter_pInstance;
        unsigned int nextGroup = static_cast<uint16_t>(mgr->nextSystemGroup + 1);
        mgr->nextSystemGroup = nextGroup;
        if (!nextGroup) {
            nextGroup = 0xA;
            mgr->nextSystemGroup = 0xA;
        }
        groupBits = nextGroup << 16;
    }

    float scale = kFloat_0p0142875;
    float srcX = this->origin.x;
    float srcY = this->origin.y;
    float srcZ = this->origin.z;

    pick.filterInfo = groupBits | 0x2B;
    pick.unk90 = kVec4_Zero_copy2;

    pick.from = PackVec(tmp, srcX * scale, srcY * scale, srcZ * scale);
    pick.to = PackVec(tmp, point[0] * scale, point[1] * scale, point[2] * scale);

    bool res = this->DoPick((char*)targetRef, (char*)world, (Struct_1407e2c80*)(&pick));
    if (actor && !res) {
        float posZ = targetRef->data.location.z;
        float posX = targetRef->data.location.x;
        float posY = targetRef->data.location.y;

        float* maxBound = (float*)targetRef->GetBoundMax((void*)boundBuf);
        float* minBound = targetRef->GetBoundMin((float*)&tmp);

        float scaledX = posX * scale;
        float scaledY = posY * scale;
        float halfHeight = (maxBound[2] - minBound[2]) * kFloat_0p5_copy3;
        float midZ = halfHeight + posZ;

        pick.unk90 = kVec4_Zero_copy2;
        pick.to = PackVec(tmp, scaledX, scaledY, midZ * scale);

        res = this->DoPick((char*)targetRef, (char*)world, (Struct_1407e2c80*)(&pick));
        if (!res) {
            pick.unk90 = kVec4_Zero_copy2;
            float topZ = (halfHeight + midZ) * scale;
            reinterpret_cast<int*>(&tmp)[3] = 0;
            __m128 v = tmp;
            v = _mm_move_ss(v, _mm_set_ss(scaledX));
            v = _mm_shuffle_ps(v, v, 0xE1);
            v = _mm_move_ss(v, _mm_set_ss(scaledY));
            v = _mm_shuffle_ps(v, v, 0xC6);
            v = _mm_move_ss(v, _mm_set_ss(topZ));
            pick.to = _mm_shuffle_ps(v, v, 0xC9);
            return this->DoPick((char*)targetRef, (char*)world, (Struct_1407e2c80*)(&pick));
        }
    }
    return res;
}

// sub_1407e2c80  name: ConeProjectile::DoPick  // src: FO4_PDB (order: between 1407e27e0 and 1407e3300; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 540, here 457)
// sub_1407e2c80: ray-hit temp collector scan; counts hits not equal to a1-derived/a2 nodes, then frees the array.
bool ConeProjectile::DoPick(char* excludeNode /* src: GUESS (medium) */, char* collector /* src: GUESS (medium) */, Struct_1407e2c80* outResult__p) {
    SKD_FN(1407e2c80);
    Struct_1407e2c80* outResult /* src: GUESS (medium) */ = outResult__p;
    Coll c;  // src: GUESS (medium)
    unsigned shooterHandle;  // src: GUESS (medium)
    Struct_1407e2c80_shooterRef* shooterRef;  // src: GUESS (medium)
    unsigned long long handleBuf[2];  // src: GUESS (low)
    int hitCount;  // src: GUESS (medium)
    int index;  // src: GUESS (medium)
    long long offset;  // src: GUESS (medium)

    hkpAllRayHitTempCollector_ctor(&c);
    outResult->unkB8 = &c;
    outResult->unkB0 = 0;
    outResult->unkA8 = 0;
    ((bhkWorld*)collector)->PickObject(outResult);
    shooterHandle = this->shooter;
    shooterRef = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&shooterHandle, (char**)&shooterRef);
    hitCount = 0;
    index = 0;
    if (c.size > 0) {
        offset = 0;
        do {
            Struct_1407e2c80_hitObj* hitObj = (Struct_1407e2c80_hitObj*)*(char**)(c.data + offset + 0x50);  // src: GUESS (low)
            Opaque_1407e2c80_hitBase* hitBase;  // src: GUESS (low)
            if (hitObj)
                hitBase = (Opaque_1407e2c80_hitBase*)((char*)hitObj + hitObj->ownerOffset);
            else
                hitBase = 0;
            Struct_1403fcdc0* handleOut = (Struct_1403fcdc0*)hkpWorldObject_GetProperty_47d80(handleBuf, (char*)hitBase, 2);  // src: GUESS (low)
            Opaque_1403fd240_refNode* hitNode = 0;  // src: GUESS (low)
            if (handleOut->propertyValue)
                hitNode = (Opaque_1403fd240_refNode*)*(char**)((unsigned long long)handleOut->propertyValue + 0x10);
            if (hitNode) {
                TESObjectREFR* hitOwner = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D((char*)hitNode);  // src: GUESS (medium)
                if (hitOwner) {
                    _InterlockedIncrement((volatile long*)&hitOwner->_refCount);
                    if ((char*)hitOwner != (char*)shooterRef && (char*)hitOwner != excludeNode)
                        ++hitCount;
                }
                if (hitOwner && (_InterlockedDecrement((volatile long*)&hitOwner->_refCount) & 0x3FF) == 0)
                    static_cast<BSHandleRefObject&>(*hitOwner).DeleteThis();
            }
            ++index;
            offset += 0x60;
        } while (index < c.size);
    }
    if (shooterRef) {
        char* shooterPtrHolder = (char*)&shooterRef->handleRefObject;  // src: GUESS (low)
        if ((_InterlockedDecrement((volatile long*)&shooterRef->refCount) & 0x3FF) == 0)
            ((NiRefObject*)shooterPtrHolder)->DeleteThis();
    }
    c.vt = hkpAllRayHitTempCollector_vftable;
    c.size = 0;
    if (c.cap >= 0) {
        unsigned n = (unsigned)c.cap & 0x3FFFFFFFu;  // src: GUESS (medium)
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(c.data, n * 0x60u);
    }
    return hitCount == 0;  // src: GUESS (low)
}
