// Projectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Projectile.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with Projectile.cpp.
#include "module_tls.h"
#include "types/Struct_1407f1040.h"
#include "types/Actor.h"
#include "mem_tag_vcall_ref_rwlock_guards.h"
#include "types/Projectile.h"
#include "types/bhkRefObject.h"
#include "types/NiAVObject.h"
#include "types/BSFadeNode.h"
#include "types/Projectile__ImpactData.h"
#include "types/ProjectileImpactRecord.h"
#include "types/TES.h"
#include "types/bhkShape.h"
#include "types/TESObjectREFR.h"
#include "types/BGSMaterialType.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/bhkWorld.h"

namespace {
// Struct_1407ff170_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407ff170_unk00 {
    unsigned char _pad_0[0x10];
    char* shapeWrapper;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_g_Projectile_ShutdownSharedReferences_ptr_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_g_Projectile_ShutdownSharedReferences_ptr_3 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
namespace {
// Struct_1407fc080_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407fc080_val {
    unsigned char _pad_0[0x18];
    unsigned char refHandle[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fc080_val) == 0x20, "Struct_1407fc080_val layout");
}
// Opaque_1407fc080_res: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407fc080_res;
namespace {
// Struct_1407fc080_n: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407fc080_n {
    void* impact;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1407fc080_n) == 0x10, "Struct_1407fc080_n layout");
}
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" void bhkWorldObject_SetAVObject(bhkRefObject* self, NiAVObject* target, int id);  // 141047f70
extern "C" bool bhkWorld_EnableCollision(BSFadeNode* target, unsigned char val, unsigned char flag, char force);  // 14104d120
namespace {
// Struct_1407ff170_unk1F8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ff170_unk1F8 {
    unsigned char _pad_0[0x2E8];
    void* materialOverride;  // 2E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ff170_unk1F8) == 0x2F0, "Struct_1407ff170_unk1F8 layout");
}
namespace {
// Struct_1407ff170_suppressor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ff170_suppressor {
    unsigned char _pad_0[0x1F8];
    char* race;  // 1F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1407ff170_suppressor) == 0x200, "Struct_1407ff170_suppressor layout");
}
extern "C" TES* DAT_1432303b8;
extern "C" int bhkShape_func(bhkShape*, int);  // 141082f40
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_143252988;
extern "C" void* DAT_143252990;
extern "C" void* DAT_143252998;
extern "C" float DAT_1420b9490;
extern "C" float DAT_1420b94a8;
extern "C" float DAT_1420b94c0;
extern "C" bhkRefObject* bhkSphereShape_ctor_04730(void* obj, float f, bool b);  // 140804730
namespace {

struct TagScope_1407ff230 {
    char* tls;
    unsigned int old;
    TagScope_1407ff230() {
        tls = *(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
        old = ((ModuleTls*)tls)->memContext;
        ((ModuleTls*)tls)->memContext = 0x35;
    }
    ~TagScope_1407ff230() {
        ((ModuleTls*)tls)->memContext = old;
    }
};

// Allocates a 0x28-byte object via MemoryManager::GetThreadScrapHeap and initialises it with *value.
__forceinline void* MakeObj(const float* value /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* obj = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    if (obj)
        return bhkSphereShape_ctor_04730(obj, *value, true);
    return 0;
}

// Swaps a refcounted slot: takes a ref on the new object, drops the ref on the old one.
__forceinline void SwapRef(void** slot, NiRefObject* nv) {
    NiRefObject* old = (NiRefObject*)*slot;
    if (old != nv) {
        if (nv)
            _InterlockedIncrement((volatile long*)&nv->_refCount);
        *slot = nv;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}

}
namespace {
// Struct_1407ff6a0_objRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ff6a0_objRef {
    unsigned char _pad_0[0xEC];
    float radius;  // EC  src: GUESS (low)
};
static_assert(sizeof(Struct_1407ff6a0_objRef) == 0xF0, "Struct_1407ff6a0_objRef layout");
}
namespace {
// Struct_1407ff6a0_cachedData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ff6a0_cachedData {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1407ff6a0_cachedData) == 0x28, "Struct_1407ff6a0_cachedData layout");
}
namespace {
// Struct_1407ff6a0_cachedShape: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407ff6a0_cachedShape {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* havokShape;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ff6a0_cachedShape) == 0x18, "Struct_1407ff6a0_cachedShape layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" float DAT_1433378e4;
extern "C" float DAT_1417fde5c;
extern "C" void* DAT_1432529a0;
namespace {
struct TagScope_1407ff6a0 {
    unsigned old;
    __forceinline TagScope_1407ff6a0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1407ff6a0() {
        core1_tlsAllocTag = old;
    }
};

struct AllocObj {
    char pad[0x28];
    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void*) noexcept {}
    __forceinline AllocObj(float f, bool b) {
        bhkSphereShape_ctor_04730(this, f, b);
    }
};
}

// sub_1407fc080  name: Projectile::GetImpactData  // src: LE_MAP (?GetImpactData@Projectile@@QAEPAVImpactData@1@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407fc080 -- walk the intrusive list at self+0xa0; return the node whose handle (at node+0x18) resolves to targetActor.
Struct_1407f1040* Projectile::GetImpactData(Actor* targetActor /* src: GUESS (medium) */) {
    SKD_FN(1407fc080);
    Opaque_1407fc080_res* res = 0;  // src: GUESS (high) matched list node
    Struct_1407fc080_n* n = (Struct_1407fc080_n*)&this->impacts;  // src: GUESS (high) list cursor
    while (n != 0) {
        char** next = (char**)n->next;  // src: GUESS (high) next link
        if (next == 0 && n->impact == nullptr) break;
        Struct_1407fc080_val* val = (Struct_1407fc080_val*)n->impact;  // src: GUESS (high) current node
        RefGuard g(0);
        BSPointerHandleManagerInterface_GetSmartPointer(&val->refHandle, &g.p);
        if (g.p == (char*)targetActor) res = (Opaque_1407fc080_res*)val;
        n = (Struct_1407fc080_n*)next;
        if (res != 0) break;
    }
    return (Struct_1407f1040*)res;
}

// sub_1407fe510  name: Projectile::HandleNew3D  // src: FO4_PDB (order: between 1407fd020 and 1407fe7b0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 70, here 69)
// sub_1407fe510: forwards to bhkRefObject::ApplyHavokProperty on this->phantom, then Actor::PostHavokStateEvent and NiAVObject::SetMotionType on target.
bool Projectile::HandleNew3D(BSFadeNode* target /* src: GUESS (low) */) {
    SKD_FN(1407fe510);
    bhkWorldObject_SetAVObject(this->collisionObject, target, 0);
    bhkWorld_EnableCollision(target, 0, 1, 0);
    return bhkWorld::SetMotion(target, 4, 1, 0, 1);
}

// sub_1407ff170  name: Projectile::GetMaterialAtImpact  // src: LE_MAP (?GetMaterialAtImpact@Projectile@@SAPAVBGSMaterialType@@PAVTESObjectREFR@@ABVNiPoint3@@PBVhkpCollidable@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 10.2)
// sub_1407ff170 -- apply a sound/effect record `record` for actor `actor` unless suppressed: skip when the
// actor (form type 0x3e) is not in a state mode 0x1d and its +0x1f8 sub-object has +0x2e8 set, or
// when kind 0x11 and the global setting resolves; else look up the record and trigger
// sub_1403226f0 (BGSMaterialType::GetMaterialType) with its id (or an override index).
BGSMaterialType* Projectile::GetMaterialAtImpact(Projectile__ImpactData* unused /* src: GUESS (low) */, ProjectileImpactRecord* record /* src: GUESS (medium) */, int overrideIndex /* src: GUESS (medium) */) {
    SKD_FN(1407ff170);
    TESObjectREFR* self /* src: GUESS (medium) */ = this;
    if (!record) return nullptr;
    // low 7 bits of the record's flags word at +0x2c
    unsigned recordKind = (unsigned int)record->impactFlags & 0x7f;  // src: GUESS (medium)
    if (self) {
        Struct_1407ff170_suppressor* suppressor = 0;  // src: GUESS (low)
        if (self->formType == 0x3e) suppressor = (Struct_1407ff170_suppressor*)self;
        if (suppressor && recordKind != 0x1d && suppressor->race) {
            BGSMaterialType* suppressedResult = (BGSMaterialType*)((Struct_1407ff170_unk1F8*)suppressor->race)->materialOverride;  // src: GUESS (medium)
            if (suppressedResult) return suppressedResult;
        }
    }
    if (recordKind == 0x11) {
        int landMaterial = g_tes->GetLandMaterialType(unused);  // src: GUESS (medium)
        BGSMaterialType* triggered = BGSMaterialType::GetMaterialType(landMaterial);  // src: GUESS (medium)
        if (triggered) return triggered;
    }
    if (record->shape) {
        bhkShape* recordData = (bhkShape*)((Struct_1407ff170_unk00*)record->shape)->shapeWrapper;  // src: GUESS (medium)
        if (recordData) {
            if (overrideIndex == -1) {
                return BGSMaterialType::GetMaterialType(recordData->materialID);
            }
            int effectId = bhkShape_func(recordData, overrideIndex);  // src: GUESS (medium)
            return BGSMaterialType::GetMaterialType(effectId);
        }
    }
    return nullptr;
}

// sub_1407ff230  name: Projectile::InitGlobalFloatObjects  // src: GUESS (confidence: low) (builds three 0x28-byte objects from float constants and swaps refcounted globals under a TLS tag)
// sub_1407ff230: TLS-tagged (0x35) refresh of three refcounted global object slots; returns previous tag word.
// static
unsigned int Projectile::InitGlobalFloatObjects() {
    SKD_FN(1407ff230);
    TagScope_1407ff230 scope;  // src: GUESS (medium)
    SwapRef(&g_Projectile_ShutdownSharedReferences_ptr, (NiRefObject*)MakeObj(&fMostCommonProjectileCollisionRadius1_Combat));
    SwapRef(&g_Projectile_ShutdownSharedReferences_ptr_2, (NiRefObject*)MakeObj(&fMostCommonProjectileCollisionRadius2_Combat));
    SwapRef(&g_Projectile_ShutdownSharedReferences_pNiRefObject, (NiRefObject*)MakeObj(&fMostCommonProjectileCollisionRadius3_Combat));
    return scope.old;
}

// sub_1407ff6a0  name: Projectile::GetCollisionShape  // src: COMMONLIB (vtable slot 0xbc: virtual bhkShape* GetCollisionShape())
// Looks up or creates a cached shape/resource for a given radius
void* Projectile::GetCollisionShape_1407ff6a0() {
    SKD_FN(1407ff6a0);
    Struct_1407ff6a0_objRef* objRef = (Struct_1407ff6a0_objRef*)this->data.objectReference;  // src: GUESS (medium)
    // radius is compared against three fixed values before the cache is consulted
    float radius = objRef->radius;  // src: GUESS (low)
    if (radius == fMostCommonProjectileCollisionRadius1_Combat)
        return g_Projectile_ShutdownSharedReferences_ptr;
    if (radius == fMostCommonProjectileCollisionRadius2_Combat)
        return g_Projectile_ShutdownSharedReferences_ptr_2;
    if (radius == fMostCommonProjectileCollisionRadius3_Combat)
        return g_Projectile_ShutdownSharedReferences_pNiRefObject;

    Struct_1407ff6a0_cachedShape* cachedShape = (Struct_1407ff6a0_cachedShape*)g_Projectile_ShutdownSharedReferences_ptr_3;  // src: GUESS (medium)
    if (cachedShape) {
        Struct_1407ff6a0_cachedData* cachedData = (Struct_1407ff6a0_cachedData*)cachedShape->havokShape;  // src: GUESS (low)
        float cachedRadius = cachedData ? cachedData->radius : g_bhkConvexVerticesShape_Create_af070_float;  // src: GUESS (low)
        if (cachedRadius == radius * kFloat_0p0142875)
            return cachedShape;  // src: GUESS (low)
    }

    TagScope_1407ff6a0 tag(0x35);
    char* newShape = (char*)new AllocObj(radius, true);  // src: GUESS (medium)

    char* oldShape = (char*)g_Projectile_ShutdownSharedReferences_ptr_3;  // src: GUESS (medium)
    if (oldShape != newShape) {
        if (newShape)
            _InterlockedIncrement((volatile long*)&((Struct_g_Projectile_ShutdownSharedReferences_ptr_3*)newShape)->unk08[0]);
        g_Projectile_ShutdownSharedReferences_ptr_3 = newShape;
        if (oldShape) {
            // drop the cache's reference on the previous shape
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)oldShape)->_refCount, -1) == 1) {
                ((NiRefObject*)oldShape)->DeleteThis();
            }
            return g_Projectile_ShutdownSharedReferences_ptr_3;
        }
        return newShape;  // src: GUESS (low)
    }
    return oldShape;  // src: GUESS (low)
}
