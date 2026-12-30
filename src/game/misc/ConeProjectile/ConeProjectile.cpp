// ConeProjectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConeProjectile.h
#include "types/NiObject.h"
#include "types/bhkRigidBody.h"
#include "module_tls.h"
#include "types/bhkWorld.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/_nested.h"
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/Actor.h"
#include "types/Struct_1407e18f0.h"
#include "types/hkpSphereShape.h"
#include "types/bhkSphereShape.h"
#include "types/MemoryManager.h"
#include "types/BGSMaterialType.h"
#include "types/NiRefObject.h"
#include "types/Projectile.h"
#include "types/ConeProjectile.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/NiAVObject.h"
#include <stdint.h>
#include <math.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include "types/TESForm.h"
#include <xmmintrin.h>
#include "types/TESObjectCELL.h"
#include "types/VATS.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407e20a0_off: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1407e20a0_off {
    unsigned char _pad_0[0x30];
    char* collidable;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_1407e20a0_hk2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e20a0_hk2 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e20a0_hk2) == 0x28, "Struct_1407e20a0_hk2 layout");
}

namespace {
// Struct_1407e1890_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e1890_node_2 {
    unsigned char _pad_0[0x8];
    Struct_1407e1890_node_2* unk08;  // 08
};
static_assert(sizeof(Struct_1407e1890_node_2) == 0x10, "Struct_1407e1890_node_2 layout");
}

namespace {
// Struct_1407e1dc0_refData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e1dc0_refData {
    unsigned char _pad_0[0xE8];
    float angleDeg;                        // E8  src: GUESS (low)
    unsigned int radiusBits;                 // EC  src: GUESS (low)
};
static_assert(sizeof(Struct_1407e1dc0_refData) == 0xF0, "Struct_1407e1dc0_refData layout");
}

namespace {
// Struct_1407e20a0_hitList: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e20a0_hitList {
    unsigned char _pad_0[0x10];
    char* hits;                        // 10  src: GUESS (medium)
    int hitCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1407e20a0_hitList) == 0x20, "Struct_1407e20a0_hitList layout");
}

namespace {
// Struct_1407e20a0_DAT_1420a9d98: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e20a0_DAT_1420a9d98 {
    unsigned char _pad_0[0x8];
    float forceSetting;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e20a0_DAT_1420a9d98) == 0xC, "Struct_1407e20a0_DAT_1420a9d98 layout");
}

namespace {
// Struct_1407e20a0_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e20a0_objectReference {
    unsigned char _pad_0[0xC8];
    float forceScale;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e20a0_objectReference) == 0xCC, "Struct_1407e20a0_objectReference layout");
}

namespace {
// Struct_1407e27e0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e27e0_base {
    unsigned char _pad_0[0x80];
    unsigned char flags;  // 80  src: GUESS (medium)
    unsigned char _pad_81[0x3];
    float gravity;  // 84  src: GUESS (low)
    unsigned char _pad_88[0x60];
    float ang;                        // E8  src: GUESS (low)
    unsigned int collisionSphereRadius;                 // EC  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e27e0_base) == 0xF0, "Struct_1407e27e0_base layout");
}

namespace {
// Struct_1407e3380_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e3380_this {
    unsigned char _pad_0[0x30];
    void* coneProjectileVtbl;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e3380_this) == 0x38, "Struct_1407e3380_this layout");
}

namespace {
// Struct_1407e20a0_cd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e20a0_cd {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e20a0_cd) == 0x30, "Struct_1407e20a0_cd layout");
}

namespace {
struct Struct_1407e20a0_hk;
struct Struct_1407e20a0_rigidBody;
}

namespace {
// Struct_1407e20a0_coll: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e20a0_coll {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e20a0_coll) == 0x30, "Struct_1407e20a0_coll layout");
}

namespace {
// Struct_1407e20a0_hk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e20a0_hk {
    unsigned char _pad_0[0x160];
    unsigned char motionType;  // 160  src: GUESS (low)
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_1407e20a0_hk) == 0x168, "Struct_1407e20a0_hk layout");
}

namespace {
// Struct_1407e20a0_impact: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e20a0_impact {
    unsigned char _pad_0[0x48];
    unsigned char isConfirmed;  // 48  src: GUESS (low)
    unsigned char _pad_49[0x7];
};
static_assert(sizeof(Struct_1407e20a0_impact) == 0x50, "Struct_1407e20a0_impact layout");
}

namespace {
// Struct_1407e20a0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e20a0_owner {
    unsigned char _pad_0[0x18];
    Struct_1407e20a0_rigidBody* rigidBody;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1407e20a0_owner) == 0x20, "Struct_1407e20a0_owner layout");
}

namespace {
// Struct_1407e20a0_rigidBody: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e20a0_rigidBody {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    Struct_1407e20a0_hk* bodyInfo;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1407e20a0_rigidBody) == 0x18, "Struct_1407e20a0_rigidBody layout");
}

namespace {
// Struct_1407e20a0_w: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e20a0_w {
    unsigned char _pad_0[0x430];
    void* cellWorld;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_1407e20a0_w) == 0x438, "Struct_1407e20a0_w layout");
}

namespace {
// Struct_1407e1890_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407e1890_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0xE4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e1890_node) == 0xF8, "Struct_1407e1890_node layout");
}

namespace {
// Struct_1407e20a0_hitCollidable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407e20a0_hitCollidable {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char ownerType;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_1407e20a0_hitCollidable) == 0x30, "Struct_1407e20a0_hitCollidable layout");
}

namespace {
// Struct_1407e20a0_hitEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407e20a0_hitEntry {
    float positionX;                        // 00  src: GUESS (medium)
    float positionY;                        // 04  src: GUESS (medium)
    float positionZ;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    float normalX;                        // 10  src: GUESS (medium)
    float normalY;                        // 14  src: GUESS (medium)
    float normalZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x14];
    Struct_1407e20a0_hitCollidable* hitCollidable;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1407e20a0_hitEntry) == 0x38, "Struct_1407e20a0_hitEntry layout");
}
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* self);  // 140ce0cb0
extern "C" char DAT_14193dea0[];
extern "C" char DAT_14193e4c0[];
extern "C" char DAT_14193e4d8[];
extern "C" char DAT_14193e4f0[];
extern "C" char vtbl_14193dea0[], vtbl_14193e4c0[], vtbl_14193e4d8[], vtbl_14193e4f0[];
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void* Projectile_dtor_f8e30(Projectile* self);  // 1407f8e30
extern "C" char DAT_14331c4c8[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" char Actor_GetLOSPosition(unsigned* handle, char* target, float* outPos);  // 1407f6b00
extern "C" float DAT_1420a74d8;
extern "C" float DAT_1417fde5c;
namespace {
struct RefGuard {
    char* p;  // src: GUESS (medium)
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;  // src: GUESS (low)
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
typedef void (*copy5_fn)(char* buf /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, unsigned stride /* src: GUESS (low) */, int flag /* src: GUESS (low) */);
extern "C" float crt_tanf(float x);  // 1415a9942
extern "C" float DAT_1418121c8;
extern "C" unsigned int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_143337858;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" int DAT_143337978;
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141827e28[];
extern "C" char DAT_141827fe0[];
extern "C" char DAT_141828f00[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {
struct TagScope {
    char* tls;
    unsigned old;
    TagScope(unsigned v) {
        tls = (char*)*((void**)__readgsqword(0x58) + g_tls_index);
        old = ((ModuleTls*)tls)->memContext;
        ((ModuleTls*)tls)->memContext = v;
    }
    ~TagScope() { ((ModuleTls*)tls)->memContext = old; }
};
struct Pair {
    int a;
    float b;
};
}
extern "C" bool Projectile_IsValidImpact(TESObjectREFR* a, char* eff, Projectile* p3, void* p4);  // 1408002d0
extern "C" __int64 Projectile_AddImpact(Projectile* self, TESObjectREFR* touched, int* location, int* normal, char* collidableData, int shapeKey, bool isSpellCast);  // 140800410
extern "C" float DAT_1417f423c;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5bf00;
extern "C" char DAT_1420a9d80[];
extern "C" char DAT_1420a9d98[];
extern "C" char DAT_1420a9db0[];
extern "C" char DAT_1420a9dc8[];
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e30d8[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char* TESHavokUtilities_FindCollidableRef(char* a1);  // 140404740
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool IsDynamicMotionType(int* a1);  // 14105a590
extern "C" float acosf_a98fa(float);  // 1415a98fa
extern "C" float TESHavokUtilities_ScaleGameplayImpulseForce(float x, char* a2, bool a3);  // 1404047c0
extern "C" void bhkRigidBody_SetLinearImpulse(char* self, char* a2);  // 141058f10
extern "C" float BSRandom_Float(float a, float b);  // 1401d6e40
extern "C" void bhkRigidBody_SetAngularImpulse(char* self, char* a2);  // 141058fb0
extern "C" void* Projectile_GetMaterialAtImpact(char* a, void* b, char* c, int d);  // 1407ff170
namespace {
struct Functor {  // rbp-0x70: {vtable, array}; the vtable is reset to the base after the call
    char* vtbl;
    char* arr;
    __forceinline Functor(char* a) : vtbl(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    __forceinline ~Functor() { vtbl = BSTArrayBase_IAllocatorFunctor_vftable; }
};
struct Hit {  // rsp+0x48: position, then normal at +0x10
    float pos[3];
    float pad0;
    float nrm[3];
    float pad1;
};
}
extern "C" char* DAT_1431a5720;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1407e3300_dataPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e3300_dataPtr {
    unsigned char _pad_0[0xE8];
    float angleDeg;                        // E8  src: GUESS (low)
    unsigned int radiusBits;                 // EC  src: GUESS (low)
};
static_assert(sizeof(Struct_1407e3300_dataPtr) == 0xF0, "Struct_1407e3300_dataPtr layout");
}

// sub_1407e1630  name: ConeProjectile::ConeProjectile  // src: LE_MAP (??0ConeProjectile@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ConeProjectile constructor (sub_1407e1630): base init, vtable stores, member ctors, tag byte 0x44.
ConeProjectile* ConeProjectile::Construct_1407e1630() {
    SKD_FN(1407e1630);
    try {
        this->Construct_1407f8850();
        (*(void**)this) = ConeProjectile_vftable;
        (*(void**)&static_cast<BSHandleRefObject&>(*this)) = ConeProjectile_vftable_BSHandleRefObject;
        (*(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this)) = ConeProjectile_vftable_BSTEventSink;
        (*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)) = ConeProjectile_vftable_IAnimationGraphManagerHolder;
        // zero the tail POD fields in 8-byte pairs (impactResult+environmentTimer, coneAngleTangent+initialCollisionSphereRadius)
        *(unsigned long long*)&this->impactResult = 0;
        *(unsigned long long*)&this->coneAngleTangent = 0;
        *(unsigned long long*)&this->origin.x = 0;
        *(unsigned int*)&this->origin.z = 0;
        this->collisionShape = nullptr;
        BSTArrayHeapAllocator_ctor((char*)&this->collisions);
        BSTArrayBase_ctor((char*)&this->collisions.size);
        this->formType = 0x44;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1407e16e0  name: ConeProjectile::ConeProjectile  // src: LE_MAP (??0ConeProjectile@@QAE@ABVLaunchData@Projectile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407e16e0 -- ConeProjectile constructor (this, src): base ctor, four vtbl pointers, zero the cone state
// (+0x1e0..+0x200), construct the array members at +0x208 / +0x218, tag form type 0x44 and copy three dwords from
// src (+8/+0xc/+0x10) into +0x1f0/+0x1f4/+0x1f8.
ConeProjectile* ConeProjectile::Construct_1407e16e0(char* src__p /* src: GUESS (medium) */) {
    clib::BSTArray<void>* src = (clib::BSTArray<void>*)src__p;
    SKD_FN(1407e16e0);
    try {
        this->Construct_1407f8a50((char*)src);
        (*(void**)this) = vtbl_14193dea0;
        (*(void**)&static_cast<BSHandleRefObject&>(*this)) = vtbl_14193e4c0;
        (*(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this)) = vtbl_14193e4d8;
        (*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)) = vtbl_14193e4f0;
        *(void**)&this->impactResult = 0;
        *(void**)&this->coneAngleTangent = 0;
        *(void**)&this->origin.x = 0;
        *(unsigned*)&((ConeProjectile*)((void**)this))->origin.z = 0;
        this->collisionShape = 0;
        BSTArrayHeapAllocator_ctor((char*)&this->collisions);
        BSTArrayBase_ctor((char*)&this->collisions.size);
        this->formType = 0x44;
        *(unsigned*)&((ConeProjectile*)((void**)this))->origin.x = src->capacity;
        *(unsigned*)&((ConeProjectile*)((void**)this))->origin.y = src->pad0C;
        *(unsigned*)&((ConeProjectile*)((void**)this))->origin.z = src->size;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1407e17b0  name: ConeProjectile::~ConeProjectile  // src: LE_MAP (??1ConeProjectile@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
__int64 ConeProjectile::Destruct() {
    SKD_FN(1407e17b0);
    ConeProjectile* const self_ = this;  // src: GUESS (high)
    *(void**)((__int64)this + 0x00) = ConeProjectile_vftable;
    *(void**)((__int64)this + 0x20) = ConeProjectile_vftable_BSHandleRefObject;
    *(void**)((__int64)this + 0x30) = ConeProjectile_vftable_BSTEventSink;
    *(void**)((__int64)this + 0x38) = ConeProjectile_vftable_IAnimationGraphManagerHolder;
    this->TESObjectREFR::Predestroy();
    if (self_->collisions.data) {
        BSTArrayHeapAllocator_Deallocate((void**)((__int64)this + 0x208));
        self_->collisions.size = 0;
    }
    if (self_->collisions.data) {
        BSTArrayHeapAllocator_Deallocate((void**)((__int64)this + 0x208));
        self_->collisions.size = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)((__int64)this + 0x218));
    ((void (*)(void*))BSTArrayHeapAllocator_dtor)((void*)((__int64)this + 0x208));
    NiRefObject* shape = (NiRefObject*)self_->collisionShape;  // src: GUESS (medium)
    if (shape && _InterlockedExchangeAdd((volatile long*)&shape->_refCount, -1) == 1)
        shape->DeleteThis();
    return (__int64)Projectile_dtor_f8e30(this);
}

// sub_1407e1890  name: ConeProjectile::Process3D  // src: COMMONLIB (vtable slot 0xa9: void Process3D() override)
// Walks the chain from self->vt[0x380]()->vt[0x10]() via +8 links; on reaching DAT_14331c4c8 clears bit0 of +0xf4.
void* ConeProjectile::Process3D_1407e1890() {
    SKD_FN(1407e1890);
    NiObject* node = this->Get3D2();  // src: GUESS (low) walking pointer over the scene chain
    Struct_1407e1890_node* root3D = (Struct_1407e1890_node*)node;  // src: GUESS (medium) first node returned by Get3D2
    if (node) {
        node = (NiObject*)node->GetRTTI();
        if (node) {
            while (node != (void*)NiNode_ms_RTTI) {
                node = (NiObject*)(*(Struct_1407e1890_node_2**)&node->_refCount);
                if (!node)
                    return node;  // src: GUESS (low)
            }
            root3D->flags &= ~1u;
        }
    }
    return node;  // src: GUESS (low)
}

// sub_1407e18f0  name: ConeProjectile::UpdateImpl  // src: COMMONLIB (vtable slot 0xab: void UpdateImpl(float a_delta) override)
// sub_1407e18f0: projectile/actor frame update with handle lookup and distance check
void ConeProjectile::UpdateImpl(float dt /* src: COMMONLIB (high) */) {
    SKD_FN(1407e18f0);
    if (this->distanceMoved > this->range)
        this->Kill();

    unsigned int flags = this->formFlags;  // src: GUESS (medium)
    if (((flags >> 5) & 1) == 0 && ((flags >> 11) & 1) == 0) {
        bool livingTimeExpired = !(this->livingTime > 0.0f);  // src: GUESS (medium)
        bool distanceExceeded = false;  // src: GUESS (medium)
        float pos[3];  // src: GUESS (medium)
        *(long long*)&pos[0] = 0;
        pos[2] = 0.0f;

        unsigned int shooterHandle = this->shooter;  // src: GUESS (medium)
        Actor* target = nullptr;  // src: GUESS (medium)
        RefGuard guard;  // src: GUESS (medium)
        Actor* out = nullptr;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&shooterHandle, (char**)&out);
        Actor* ref = out;  // src: GUESS (medium)
        guard.p = (char*)out;
        if (ref && ref->formType == 0x3E)
            target = ref;

        unsigned* entry = (unsigned*)this->aimTargetHandle;  // src: GUESS (low)
        if (entry && target) {
            Actor_GetLOSPosition(entry, (char*)target, pos);
            ((Projectile*)this)->AimAtPoint(pos);
        }

        if (!livingTimeExpired) {
            unsigned* lookupEntry = (unsigned*)this->aimTargetHandle;  // src: GUESS (low)
            if (lookupEntry) {
                Actor_GetLOSPosition(lookupEntry, (char*)target, pos);
                float dx = pos[0] - this->data.location.x;  // src: GUESS (medium)
                float dy = pos[1] - this->data.location.y;  // src: GUESS (medium)
                float dz = pos[2] - this->data.location.z;  // src: GUESS (medium)
                float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));  // src: GUESS (medium)
                if (dist > fProjectileReorientTracerMin)
                    distanceExceeded = true;
            }
            this->UpdatePitchForGravity(dt);
            if (this->collisionObject) {
                float distance = this->distanceMoved;  // src: GUESS (medium)
                if (distance > 0.0f) {
                    float coneRadius = distance * this->coneAngleTangent + this->initialCollisionSphereRadius;  // src: GUESS (medium)
                    Struct_1407e18f0* shape = (Struct_1407e18f0*)this->collisionShape->userData;  // src: GUESS (low)
                    if (shape)
                        shape->unk20 = coneRadius * kFloat_0p0142875;
                }
            }
        }

        NiAVObject* node3D = this->Get3D2();  // src: GUESS (medium)
        this->Sync3DWithReference(distanceExceeded, !livingTimeExpired, nullptr);
        if (node3D)
            node3D->UpdateWorldLoc();
        this->CheckExplosion(dt);
        this->CheckEnvironment(dt);
        if (this->distanceMoved > this->range) {
            if (node3D)
                node3D->flags |= 1u;
            this->Kill();
        }
    }
}

// sub_1407e1b60  name: ConeProjectile::ProcessImpacts  // src: COMMONLIB (vtable slot 0xac: bool ProcessImpacts() override)
char ConeProjectile::ProcessImpacts_1407e1b60() {
    SKD_FN(1407e1b60);
    int flagBits = this->flags;  // src: GUESS (high)
    if ((unsigned char)((unsigned)flagBits >> 22) & 1)
        return 0;
    if (this->impacts.next == nullptr && this->impacts.item == nullptr)
        return 0;
    if (flagBits & 1) {
        float rangeLimit = this->range;  // src: GUESS (medium)
        float travelStep = fabsf(this->GetSpeed() * 0.033300001f);  // src: GUESS (low)
        // alpha gate: only applies when alpha is positive
        if (((Projectile*)this)->alpha > 0.0f && (rangeLimit - travelStep) >= this->distanceMoved)
            return 0;
    }
    return this->Projectile::ProcessImpacts();
}

// sub_1407e1c40  name: ConeProjectile::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1407e1c40: calls sub_1407fb000, then copies fields at +0x1E0..+0x1F8 of self into buf via sub_140639f00.
void ConeProjectile::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407e1c40);
    // Base Projectile::SaveGame writes its own fields first.
    this->Projectile::SaveGame(apSaveGameBuffer);
    // sub_140639f00 is called through a 5-arg pointer type; the extra args are passed as-is.
    ((copy5_fn)BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, &this->impactResult, 4, 4, 0);
    ((copy5_fn)BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, &this->coneAngleTangent, 4, 4, 0);
    ((copy5_fn)BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, &this->initialCollisionSphereRadius, 4, 4, 0);
    ((copy5_fn)BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, &this->environmentTimer, 4, 4, 0);
    ((copy5_fn)BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, &this->origin, 12, 4, 0);
}

// sub_1407e1d00  name: ConeProjectile::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// Serializes fields at this+0x1E0..0x1F4 to stream after sub_1407fb3b0 init call.
void ConeProjectile::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407e1d00);
    BGSLoadGameBuffer* buf = apLoadGameBuffer;
    this->Projectile::LoadGame((BGSLoadFormBuffer*)buf);
    buf->LoadDataEndian(&this->impactResult, 4u);
    buf->LoadDataEndian(&this->coneAngleTangent, 4u);
    buf->LoadDataEndian(&this->initialCollisionSphereRadius, 4u);
    buf->LoadDataEndian(&this->environmentTimer, 4u);
    return buf->LoadDataEndian(&this->origin, 12u);
}

// sub_1407e1dc0  name: ConeProjectile::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
void ConeProjectile::Revert(BGSLoadFormBuffer* buf__p /* src: GUESS (high) */) {
    SKD_FN(1407e1dc0);
    BGSLoadFormBuffer* buf = buf__p;
    // base Revert runs first, then this class's fields are reset
    this->Projectile::Revert((char*)buf);
    *(unsigned long long*)&this->impactResult = 0;
    *(unsigned long long*)&this->coneAngleTangent = 0;
    if (this->collisions.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->collisions);
        this->collisions.size = 0;
    }
    Struct_1407e1dc0_refData* refData = (Struct_1407e1dc0_refData*)this->data.objectReference;  // src: GUESS (low)
    float tangent = 0.0f;  // src: GUESS (medium)
    float angleDeg = refData->angleDeg;  // src: GUESS (medium)
    if (angleDeg > 0.0f)
        tangent = crt_tanf(angleDeg * kFloat_0p01745329);
    this->coneAngleTangent = tangent;
    unsigned int radiusBits = refData->radiusBits;  // src: GUESS (medium)
    *(unsigned int*)&this->initialCollisionSphereRadius = radiusBits;
    return;  // src: GUESS (low)
}

// sub_1407e1e60  name: ConeProjectile::GetCollisionShape  // src: COMMONLIB (vtable slot 0xbc: bhkShape* GetCollisionShape() override)
// sub_1407e1e60: sets TLS tag 0x35 around lazily creating a bhkSphereShape at a1+0x200 and swapping it in with refcounting.
bhkShape* ConeProjectile::GetCollisionShape() {
    SKD_FN(1407e1e60);
    TagScope ts(0x35);  // src: GUESS (medium) (scope guard for TLS tag)
    if (!this->collisionShape) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        bhkSphereShape* shape = (bhkSphereShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
        if (shape) {
            float radius = this->initialCollisionSphereRadius;  // src: GUESS (medium)
            shape->bhkRefObject::Construct();
            shape->serializable = 0;
            *(void**)shape = bhkShape_vftable;
            shape->materialID = 0;
            ++bhkShape_iCount;
            *(void**)shape = bhkSphereRepShape_vftable;
            ++bhkSphereRepShape_iCount;
            *(void**)shape = bhkConvexShape_vftable;
            ++bhkConvexShape_iCount;
            *(void**)shape = bhkSphereShape_vftable;
            ++bhkSphereShape_iCount;
            Pair params;  // src: GUESS (low)
            params.a = 0;
            params.b = radius * kFloat_0p0142875;
            shape->Init((char*)&params);
        } else {
            shape = nullptr;
        }
        NiRefObject* oldShape = (NiRefObject*)this->collisionShape;  // src: GUESS (medium)
        // Swap the new shape in under refcounting: take a ref on the new one, release the old one.
        if ((char*)oldShape != (char*)shape) {
            if (shape)
                _InterlockedIncrement((volatile long*)&shape->_refCount);
            this->collisionShape = (hkpSphereShape*)shape;
            if (oldShape && _InterlockedExchangeAdd((volatile long*)&oldShape->_refCount, -1) == 1)
                oldShape->DeleteThis();
        }
    }
    hkpSphereShape* shapeBits = this->collisionShape;  // src: GUESS (low)
    return (bhkShape*)(shapeBits);  // src: GUESS (low)
}

// sub_1407e1fd0  name: ConeProjectile::AddImpact  // src: COMMONLIB (vtable slot 0xbd: void AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::int32_t a_arg6, std::uint32_t a_arg7) override)
// sub_1407e1fd0: gate on sub_1408002d0, forward to sub_140800410, clear this+0x1E0 under flag conditions.
__int64 ConeProjectile::AddImpact(TESObjectREFR* ref, void* targetLoc /* src: GUESS (medium) (COMMONLIB a_targetLoc) */, void* velocity /* src: GUESS (medium) (COMMONLIB a_velocity) */, char* collidable /* src: GUESS (low) (COMMONLIB a_collidable) */, int shapeKey /* src: GUESS (medium) (COMMONLIB a_arg6) */, bool isSpellCast /* src: GUESS (low) (COMMONLIB a_arg7) */) {
    SKD_FN(1407e1fd0);
    // Gate: the helper must accept this impact before the base AddImpact runs.
    if (!Projectile_IsValidImpact(ref, collidable, this, this->data.objectReference))
        return 0;
    __int64 handled /* src: GUESS (medium) (holds base AddImpact result) */ = Projectile_AddImpact(this, ref, (int*)targetLoc, (int*)velocity, collidable, shapeKey, isSpellCast);
    // Clear the cone timer only when an impact was recorded and the flag gates pass.
    if (handled && (this->impacts.next || this->impacts.item) && (*(unsigned char*)&this->flags & 1) != 0 && (this->flags & 2) == 0) {
        this->impactResult = 0;
    }
    return handled;  // src: GUESS (low)
}

// sub_1407e20a0  name: ConeProjectile::HandleHits  // src: COMMONLIB (vtable slot 0xbe: bool HandleHits(hkpCollidable* a_collidable) override; retail's argument is the hit list, entries +0x10, count +0x18)
// locals: src: GUESS (confidence: medium) (named from their use)
// For every 0x40-byte hit entry (position +0, normal +0x10 in Havok units, collidable +0x30): non-actor
// references go through sub_140801310 and the already-hit rigid body list (+0x208); a new rigid body is added to
// that list and, when it is movable (or on layer 0x14) and inside the cone (sub_1407e2920), gets a linear impulse
// away from the cone origin (+0x1f0) and a random angular impulse; a reference whose base form casts to
// desc 0x1420e30d8 gets sub_1408010c0. Actors go through the impact virtual (+0x5e8) and sub_140800e00.
// Always returns true.
char ConeProjectile::HandleHits(char* hitList /* src: GUESS (medium) */) {
    SKD_FN(1407e20a0);
    if (((Struct_1407e20a0_hitList*)hitList)->hitCount <= 0)
        return true;
    const float scale = kFloat_69p99125;
    const float eps = kFloat_1em6_copy2;
    const float one = kFloat_1_copy10;
    const float inverseScale = kFloat_0p0142875;
    const float negativeOne = kFloat_Neg1;
    long long off = 0;
    int i = 0;
    do {
        bhkWorld* cellWorld = 0;  // src: GUESS (medium)
        Struct_1407e20a0_coll* coll = (Struct_1407e20a0_coll*)((Struct_1407e20a0_off*)((char*)(((Struct_1407e20a0_hitList*)hitList)->hits) + off))->collidable;
        int layer = coll->collisionFilterInfo & 0x7f;
        TESForm* ref = (TESForm*)TESHavokUtilities_FindCollidableRef((char*)coll);
        Actor* actor;
        if (ref && ref->formType == 0x3e) {
            actor = (Actor*)ref;
        } else {
            actor = 0;
            if (ref && this->CheckTriggerBox((TESObjectREFR*)ref, layer))
                continue;
        }
        Struct_1407e20a0_hitEntry* hitEntry = (Struct_1407e20a0_hitEntry*)(((Struct_1407e20a0_hitList*)hitList)->hits + off);  // src: GUESS (high)
        Struct_1407e20a0_hitCollidable* hitCollidable = hitEntry->hitCollidable;  // src: GUESS (medium)
        Struct_1407e20a0_rigidBody* rigidBody = 0;  // src: GUESS (medium)
        if (hitCollidable->ownerType == 1) {
            Struct_1407e20a0_owner* owner = (Struct_1407e20a0_owner*)((char*)hitCollidable + (long long)hitCollidable->ownerOffset);
            if (owner)
                rigidBody = owner->rigidBody;
        }
        if (!actor) {
            unsigned found = 0xffffffffu;
            unsigned n = this->collisions.size;
            unsigned j = 0;
            if (n != 0) {
                do {
                    if (found != 0xffffffffu)
                        break;
                    found = (((char*)this->collisions.items[j]) == (char*)rigidBody) ? j : 0xffffffffu;
                    ++j;
                } while (j < n);
            }
            if (found < n)
                continue;
        }
        Hit hit;
        *(unsigned long long*)&hit.pos[0] = 0;
        *(unsigned*)&hit.pos[2] = 0;
        *(unsigned long long*)&hit.nrm[0] = 0;
        *(unsigned*)&hit.nrm[2] = 0;
        hit.pos[0] = hitEntry->positionX * scale;
        hit.pos[1] = hitEntry->positionY * scale;
        hit.pos[2] = hitEntry->positionZ * scale;
        hit.nrm[0] = hitEntry->normalX * scale;
        hit.nrm[1] = hitEntry->normalY * scale;
        hit.nrm[2] = hitEntry->normalZ * scale;

        bool actorPath;
        if (!rigidBody) {
            if (!actor)
                continue;
            cellWorld = actor->parentCell->GetbhkWorld();
            actorPath = true;
        } else {
            Struct_1407e20a0_w* w = (Struct_1407e20a0_w*)((char* (*)(char*))(*(const bhkRigidBody_vtbl**)((char*)rigidBody))->GetWorld1)((char*)rigidBody);  // class: GUESS (confidence: medium) (read, not recorded)
            if (w)
                cellWorld = (bhkWorld*)w->cellWorld;
            actorPath = actor != 0;
        }

        if (actorPath) {
            if (this->GetImpactData(actor))
                continue;
            Struct_1407e20a0_impact* impact = (Struct_1407e20a0_impact*)((char* (*)(char*, char*, void*, void*, char*, int, bool))(*(const ConeProjectile_vtbl**)this)->AddImpact)((char*)this, (char*)actor, hit.pos, hit.nrm, ((Struct_1407e20a0_off*)((char*)(((Struct_1407e20a0_hitList*)hitList)->hits) + off))->collidable, -1, false);  // class: GUESS (confidence: medium) (read, not recorded)
            Actor* target = 0;
            if (actor) {
                if (actor->formType == 0x3e)
                    target = actor;
            }
            if (!impact || !target)
                continue;
            if (!this->CheckLOS(actor, cellWorld, (float*)&hit))
                continue;
            impact->isConfirmed = 1;
            bool flag = false;
            BGSMaterialType* r = (BGSMaterialType*)Projectile_GetMaterialAtImpact((char*)target, &hit, ((Struct_1407e20a0_off*)((char*)(((Struct_1407e20a0_hitList*)hitList)->hits) + off))->collidable, -1);
            unsigned v = r ? r->materialID : 0;
            this->HandleSpellCollision(target, hit.pos, hit.nrm, layer, v, &flag);
            continue;
        }

        {
            clib::BSTArray<void>* hitBodies = (clib::BSTArray<void>*)&this->collisions;  // BSTArray {data +0, capacity +8, size +0x10}  // src: GUESS (high)
            Functor f(((char*)hitBodies));
            unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&hitBodies->size, &f, hitBodies->capacity, 8);
            f.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;
            if (idx != 0xffffffffu)
                ((char**)hitBodies->data)[idx] = (char*)rigidBody;
        }
        bool impulseApplied = false;  // src: GUESS (medium)
        int motionType;  // src: GUESS (medium)
        Struct_1407e20a0_hk* hk = rigidBody->bodyInfo;  // src: GUESS (medium)
        if (hk)
            motionType = hk->motionType;
        else
            motionType = 5;
        bool movable = IsDynamicMotionType(&motionType);
        if (!movable) {
            Struct_1407e20a0_hk2* bodyInfo = (Struct_1407e20a0_hk2*)rigidBody->bodyInfo;
            Struct_1407e20a0_cd* cd = (Struct_1407e20a0_cd*)(bodyInfo ? (char*)&bodyInfo->collidable : (char*)0);
            unsigned l = (bodyInfo && cd) ? (cd->collisionFilterInfo & 0x7f) : 0;
            movable = (unsigned char)l == 0x14;
        }
        if (movable && this->CheckLOS(0, cellWorld, (float*)&hit)) {
            impulseApplied = true;
            float px = hit.pos[0], py = hit.pos[1], pz = hit.pos[2];
            float dx = px - this->origin.x;
            float dy = py - this->origin.y;
            float dz = pz - this->origin.z;
            float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((dy * dy + dx * dx) + dz * dz)));
            float nx, ny, nz;
            if (len > eps) {
                float inv = one / len;
                nx = inv * dx;
                ny = inv * dy;
                nz = inv * dz;
            } else {
                nx = 0.0f;
                ny = 0.0f;
                nz = 0.0f;
            }
            float len2 = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((py * py + px * px) + pz * pz)));
            if (len2 > eps) {
                float inv = one / len2;
                px *= inv;
                py *= inv;
                pz *= inv;
            } else {
                px = 0.0f;
                py = 0.0f;
                pz = 0.0f;
            }
            float a = acosf_a98fa((nx * px + ny * py) + nz * pz) * kFloat_0p01745329;
            float lim = kFloat_90;
            a = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(lim)));
            float force = ((lim - a) * ((Struct_1407e20a0_DAT_1420a9d98*)Setting_fConeProjectileForceMult)->forceSetting + ((Struct_1407e20a0_DAT_1420a9d98*)Setting_fConeProjectileForceBase)->forceSetting) *
                          ((Struct_1407e20a0_objectReference*)this->data.objectReference)->forceScale;
            float mag = TESHavokUtilities_ScaleGameplayImpulseForce(force, (char*)rigidBody, true);
            float kLin = ((Struct_1407e20a0_DAT_1420a9d98*)Setting_fConeProjectileForceMultLinear)->forceSetting;
            alignas(16) float lin[4];  // hkVector4: the impulse is read with movaps (16-byte aligned as in retail)
            lin[0] = ((nx * mag) * kLin) * inverseScale;
            lin[1] = ((ny * mag) * kLin) * inverseScale;
            lin[2] = ((nz * mag) * kLin) * inverseScale;
            lin[3] = 0.0f;
            bhkRigidBody_SetLinearImpulse((char*)rigidBody, (char*)lin);
            float randomZ = BSRandom_Float(negativeOne, one);
            float randomY = BSRandom_Float(negativeOne, one);
            float randomX = BSRandom_Float(negativeOne, one);
            float kAng = ((Struct_1407e20a0_DAT_1420a9d98*)Setting_fConeProjectileForceMultAngular)->forceSetting;
            float ang[4];
            ang[0] = ((randomX * mag) * kAng) * inverseScale;
            ang[1] = ((randomY * mag) * kAng) * inverseScale;
            ang[2] = ((randomZ * mag) * kAng) * inverseScale;
            ang[3] = 0.0f;
            bhkRigidBody_SetAngularImpulse((char*)rigidBody, (char*)ang);
        }
        TESObjectREFR* baseRef = (TESObjectREFR*)TESHavokUtilities_FindCollidableRef(((Struct_1407e20a0_off*)((char*)(((Struct_1407e20a0_hitList*)hitList)->hits) + off))->collidable);  // src: GUESS (medium)
        if (!baseRef)
            continue;
        if (!RTDynamicCast_a97da(baseRef->data.objectReference, 0, TESForm_TypeDescriptor, TESMagicTargetForm_TypeDescriptor, 0))
            continue;
        if (!impulseApplied) {
            if (!this->CheckLOS(baseRef, cellWorld, (float*)&hit))
                continue;
        }
        this->CastSpell(baseRef, (Opaque_140800e00_hitData*)&hit, negativeOne, negativeOne);
    } while (++i, off += 0x40, i < ((Struct_1407e20a0_hitList*)hitList)->hitCount);
    return true;
}

// sub_1407e27e0  name: ConeProjectile::Handle3DLoaded  // src: COMMONLIB (vtable slot 0xc0: void Handle3DLoaded() override)
// sub_1407e27e0: sets the projectile flag word (+0x1D4) from the base BGSProjectile's flags (+0x80, bit 0, forced
// off when DAT_1431a5720+0x20 == 4) and its float at +0x84 (1.0 when flag bit 17 is set), stores tan(coneAngle in
// radians) at +0x1E8 and the base's +0xEC at +0x1EC, then clears the BSTArray at +0x208.
void ConeProjectile::Handle3DLoaded() {
    SKD_FN(1407e27e0);
    Struct_1407e27e0_base* base = (Struct_1407e27e0_base*)this->data.objectReference;  // src: GUESS (high) base form (BGSProjectile), read from data slot
    bool b;  // src: GUESS (medium) base flag bit 0, forced off by global state
    if ((int)((VATS*)VATS_pInstance)->mode == 4)
        b = false;
    else
        b = (base->flags & 1) != 0;
    float g;  // src: GUESS (medium) speed multiplier taken from base or 1.0
    if ((*(unsigned*)&base->flags >> 0x11) & 1)
        g = kFloat_1_copy10;
    else
        g = base->gravity;
    unsigned f = this->flags;  // src: GUESS (high) projectile flag word
    bool pos = g > 0.0f;  // src: GUESS (medium) multiplier is positive
    f = b ? (f | 1) : (f & 0xfffffffe);
    f = b ? (f | 8) : (f & 0xfffffff7);
    f = b ? (f | 0x20) : (f & 0xffffffdf);
    f = b ? (f | 2) : (f & 0xfffffffd);
    bool c = pos && !b;  // src: GUESS (low) combined gating for bit 0x40
    f = c ? (f | 0x40) : (f & 0xffffffbf);
    f = b ? (f & ~0x8000u) : (f | 0x8000);
    f = b ? (f | 0x2000) : (f & ~0x2000u);
    f |= 0x800000;
    this->flags = f;
    float t = 0.0f;  // src: GUESS (medium) tan of cone angle
    float ang = base->ang;  // src: GUESS (medium) cone angle in degrees
    if (ang > 0.0f)
        t = crt_tanf(ang * kFloat_0p01745329);
    this->coneAngleTangent = t;
    *(unsigned int*)&this->initialCollisionSphereRadius = base->collisionSphereRadius;
    if (this->collisions.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->collisions);
        this->collisions.size = 0;
    }
}

// sub_1407e3380  name: ConeProjectile::~ConeProjectile  // src: COMMONLIB (vtable slot 0x0: ~ConeProjectile() override)
ConeProjectile* ConeProjectile::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1407e3380);
    (*(void**)this) = ConeProjectile_vftable;
    *(void**)&static_cast<BSHandleRefObject&>(*this) = ConeProjectile_vftable_BSHandleRefObject;
    ((Struct_1407e3380_this*)this)->coneProjectileVtbl = ConeProjectile_vftable_BSTEventSink;
    *(void**)(&static_cast<IAnimationGraphManagerHolder&>(*this)) = ConeProjectile_vftable_IAnimationGraphManagerHolder;
    this->TESObjectREFR::Predestroy();
    // release the collision list before the base teardown
    if (this->collisions.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->collisions);
        this->collisions.size = 0;
    }
    if (this->collisions.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->collisions);
        this->collisions.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->collisions.size);
    BSTArrayHeapAllocator_dtor();
    // drop one reference on the collision shape; release it when the count hits zero
    hkpSphereShape* shapeRefCount = this->collisionShape;  // src: GUESS (medium)
    if (shapeRefCount && _InterlockedExchangeAdd((volatile long*)shapeRefCount + 2, -1) == 1)
        shapeRefCount->getClassType();
    this->Destruct_1407f8e30();
    if (freeMemory & 1)  // bit 0 of the flags argument requests delete
        operator_delete_sized(this, 0x220);
    return this;
}

// sub_1407e3300  name: ConeProjectile::InitializeCollisionRadiusData  // src: FO4_PDB (ConeProjectile::InitializeCollisionRadiusData, Diaphora partial match (Same MD Index and constants, ratio 0.789), agrees with candidate rank 1)
unsigned int ConeProjectile::InitializeCollisionRadiusData() {
    SKD_FN(1407e3300);
    Struct_1407e3300_dataPtr* dataPtr = (Struct_1407e3300_dataPtr*)this->data.objectReference;  // src: GUESS (low) pointer stored at the OBJ_REFR slot
    float angleDeg = dataPtr->angleDeg;  // src: GUESS (medium)
    float tangent = 0.0f;  // src: GUESS (medium)
    if (angleDeg > 0.0f)
        tangent = crt_tanf(angleDeg * 0.017453292f);
    this->coneAngleTangent = tangent;
    // radius is copied as raw bits: the 0x1EC member is float, but the copy stays integer-typed
    unsigned int radiusBits = dataPtr->radiusBits;  // src: GUESS (medium) raw float bits, copied as integer
    *(unsigned int*)&this->initialCollisionSphereRadius = radiusBits;
    return radiusBits;  // src: GUESS (low)
}
