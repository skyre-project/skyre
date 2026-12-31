// Explosion: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Explosion.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with Explosion.cpp.
#include "types/hkMemoryAllocator.h"
#include "types/Projectile.h"
#include "slot_call.h"
#include "types/ahkpWorld.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/NiAVObject.h"
#include "types/Explosion.h"
#include "types/TESObjectWEAP.h"
#include <intrin.h>
#include "types/TESForm.h"
#include "types/hkpBroadPhase.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectCELL.h"
#include "types/bhkWorld.h"
#include "types/hkpWorld.h"
#include "types/bhkSerializable.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_1401d36e0.h"
#include "mem_ref_release_array_helpers.h"
#include "types/NiPointLight.h"
#include "types/TESObjectLIGH.h"
#include "types/ConcreteExplosionFactory.h"

namespace {
// Struct_ptr_a0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ptr_a0_2 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_p_p_7: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_p_7 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_1407e42b0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407e42b0_p {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1407e8cf0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e8cf0_ptr {
    unsigned char _pad_0[0x5C];
    float waterHeight;  // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e8cf0_ptr) == 0x60, "Struct_1407e8cf0_ptr layout");
}

namespace {
// Struct_1407e8cf0_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e8cf0_handle {
    unsigned char _pad_0[0x5];
    signed char ownerOffset;  // 05  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e8cf0_handle) == 0x6, "Struct_1407e8cf0_handle layout");
}
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" float DAT_14219e5f0;
extern "C" float sub_140420210(void* rcx, float x);
extern "C" float CombatFormulas_GetDamageSkillMultiplier(void* rcx, float x);  // 14041e900
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
typedef char* P;
extern "C" NiAVObject* TESHavokUtilities_FindCollidableObject(NiAVObject* p);  // 1402236d0
extern "C" float TESObjectCELL_GetExteriorWaterHeight(TESObjectCELL* cell);  // 1402bee00
extern "C" P TESObjectREFR_FindReferenceFor3D(P node);  // 1402eece0
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" float DAT_1417fde5c;
extern "C" float DAT_1420a9d40;
extern "C" void* DAT_1420bce08;
extern "C" float DAT_1420ced78;
extern "C" float DAT_1420ced7c;
extern "C" float DAT_1420ced80;
namespace {

struct WorldLockGuard {
    char* world;
    uint32_t pad;

    __forceinline WorldLockGuard(char* cell) : pad(0) {
        if (cell) {
            char* w = (char*)((bhkSerializable*)cell)->GetWorld2();
            world = w;
            if (w) {
                char* lock = (char*)((ahkpWorld*)w)->userData;
                if (lock)
                    bhkWorld_LockForRead(lock);
            }
        } else {
            world = nullptr;
        }
    }

    __forceinline ~WorldLockGuard() {
        if (world) {
            char* lock = (char*)((ahkpWorld*)world)->userData;
            if (lock)
                bhkWorld_UnlockForRead(lock);
        }
    }
};

struct BroadPhasePair {
    void* a;
    Struct_1407e8cf0_handle* b;
};

struct InplacePairArray {
    BroadPhasePair* data;
    int size;
    int capacityAndFlags;
    BroadPhasePair storage[128];

    __forceinline InplacePairArray()
        : data(storage), size(0), capacityAndFlags((int)0x80000080u) {}

    __forceinline ~InplacePairArray() {
        size = 0;
        if (capacityAndFlags >= 0) {
            unsigned int byteSize = (unsigned int)(capacityAndFlags & 0x3FFFFFFF) << 4;
            ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(data, byteSize);
        }
    }
};

struct RefrPtr {
    char* ptr;

    __forceinline RefrPtr(char* p) : ptr(p) {
        if (p)
            _InterlockedIncrement((volatile long*)&((Struct_ptr_a0_2*)p)->unk28[0]);
    }

    __forceinline ~RefrPtr() {
        if (ptr) {
            char* refObj = ptr + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};

struct HkAabb {
    float min[4];
    float max[4];
};

}
namespace {
// Struct_1407e42b0_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407e42b0_base {
    unsigned char _pad_0[0xDC];
    unsigned int flags;  // DC  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e42b0_base) == 0xE0, "Struct_1407e42b0_base layout");
}
struct Explosion;
struct TESObjectREFR;
struct Opaque_1407e42b0_w;
// Opaque_1407e42b0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407e42b0_mem;
// Opaque_1407e42b0_old: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407e42b0_old;
namespace {
// Struct_1407e42b0_fac: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e42b0_fac {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1407e42b0_fac) == 0x8, "Struct_1407e42b0_fac layout");
}
namespace {
// Struct_1407e42b0_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e42b0_resolved {
    unsigned char _pad_0[0x128];
    unsigned int actorHandle;  // 128  src: GUESS (medium)
    unsigned char _pad_12C[0x4];
};
static_assert(sizeof(Struct_1407e42b0_resolved) == 0x130, "Struct_1407e42b0_resolved layout");
}
extern "C" char DAT_143252940;
extern "C" void** DAT_143252948[2];
extern "C" unsigned DAT_14219e55c;
extern "C" void* DAT_143211948;
extern "C" unsigned int* CreateRefHandle(void*, TESObjectREFR*);
extern "C" void* ActorCause_ctor(void*, TESObjectREFR*);
extern "C" bool TESObjectREFR_CanBeMoved(TESObjectREFR*);
extern "C" void Explosion_Manager_Add(void*, Explosion*);
// 1407e3610
namespace {
struct RefPtr {
    char* p;
    __forceinline RefPtr(char* q) : p(q) {
        if (p) _InterlockedIncrement(&((HRef*)&((Struct_p_p_7*)p)->unk20[0])->rc);
    }
    __forceinline ~RefPtr() {
        if (p) ReleaseRef(p);
    }
};
struct LookupPtr {
    char* p;
    __forceinline LookupPtr(void* h) : p(0) { ((bool (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(h, this); }
    __forceinline ~LookupPtr() {
        if (p) ReleaseRef(p);
    }
};
struct HandleTmp {
    unsigned h;
    __forceinline HandleTmp(void* o) { CreateRefHandle(this, (TESObjectREFR*)o); }
};
struct LaunchData {
    char* base;
    void* src;
    char* shooter;
    char* target;
};  // src: GUESS (medium) (field roles from launch data use)
template <int off, class R>
static __forceinline R V(void* o) { return ((R(*)(void*))(*(void***)o)[off / 8])(o); }
}
namespace {
// Struct_1407e8570_self_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1407e8570_self::unk40; class not known)
struct Struct_1407e8570_self_unk40 {
    unsigned char _pad_0[0x98];
    long long unk98;  // 98
};
static_assert(sizeof(Struct_1407e8570_self_unk40) == 0xA0, "Struct_1407e8570_self_unk40 layout");
}
namespace {
// Struct_1407e8570_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407e8570_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    Struct_1407e8570_self_unk40* baseObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xA8];
    void* light;  // F0  src: GUESS (low) (field of Explosion)
};
static_assert(sizeof(Struct_1407e8570_self) == 0xF8, "Struct_1407e8570_self layout");
}
extern "C" char DAT_143275608[];
extern "C" char DAT_1420b6a48[];

// sub_1407e4fe0  name: Explosion::Update3D  // src: GUESS (confidence: medium) (returns early if parentCell set, else gets 3D via vtable and calls NiAVObject::Update with deltaTime)
// sub_1407e4fe0: if self->[0x60]==0 and vfunc+0x380 returns nonzero, call sub_140ee0930(vfunc+0x380(self), {float DAT_14219e5f0, 1}).
void Explosion::Update3D() {
    SKD_FN(1407e4fe0);
    if (!this->parentCell) {
        // vtable slot 0x380 is Get3D2
        if (this->Get3D2()) {
            const Explosion_vtbl* vtblPtr = (*(Explosion_vtbl**)(this));  // src: GUESS (high)
            // splitlocal_fix: retail stack record rsp+0x30..0x38 {deltaTime +0x0, updateFlags +0x4} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v5[0x0 + 0x10];
            using slf_v5_t0 = float;
            slf_v5_t0& deltaTime = *reinterpret_cast<slf_v5_t0*>(slf_v5 + 0x0 + 0x0);  // src: GUESS (medium)
            static_assert(sizeof(slf_v5_t0) <= 0x4, "splitlocal_fix: v5 overruns its retail slot");
            using slf_v5_t1 = int;
            slf_v5_t1& updateFlags = *reinterpret_cast<slf_v5_t1*>(slf_v5 + 0x0 + 0x4);  // src: GUESS (low)
            static_assert(sizeof(slf_v5_t1) <= 0x4, "splitlocal_fix: v6 overruns its retail slot");
            deltaTime = fCellAppTime;
            updateFlags = 1;
            NiAVObject* object3D = vtblPtr->Get3D2(this);  // src: GUESS (medium)
            NiAVObject_Update(object3D, &deltaTime);
        }
    }
}

// sub_1407e5930  name: Explosion::GetDamage  // src: LE_MAP (?GetDamage@Explosion@@QAEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407e5930: refresh cached float at +0x13c (if negative) and scale it by sub_14041e900 of a sub-object's vtable result.
float Explosion::GetDamage() {
    SKD_FN(1407e5930);
    float cachedDamage = this->damage;  // src: GUESS (high) current cached damage value
    if (cachedDamage < 0.0f) {
        // Recompute the cached damage when it is negative (unset).
        float refreshed = sub_140420210(this->data.objectReference, this->damageMult);  // src: GUESS (medium) recomputed damage
        TESObjectWEAP* weapon = this->weaponSource;  // src: GUESS (medium) weapon record, read at +0x190 below
        this->damage = refreshed;
        if (weapon && (unsigned)(weapon->weaponData.skill - 6) <= 0x11) {
            Actor* subObject = (Actor*)this->GetOwnerActor();  // src: GUESS (low) sub-object lookup result (Explosion::GetOwnerActor)
            if (subObject) {
                ActorValueOwner* subObj = &static_cast<ActorValueOwner&>(*subObject);  // src: COMMONLIB (ActorValueOwner base)
                float scale = subObj->GetActorValue(this->weaponSource->weaponData.skill);  // src: COMMONLIB (slot 1) scale from the weapon skill
                this->damage = CombatFormulas_GetDamageSkillMultiplier(subObj, scale) * this->damage;  // src: GUESS (low)
            }
        }
        return this->damage;
    }
    return cachedDamage;  // src: GUESS (low)
}

// sub_1407e59f0  name: Explosion::GetOwnerActor  // src: FO4_PDB (order: between 1407e5750 and 1407e5a60; position, no other candidate close, 1 direct neighbour paired; FO4 size 84, here 103)
void* Explosion::GetOwnerActor() {
    SKD_FN(1407e59f0);
    Actor* ownerRef = 0;  // src: GUESS (medium)
    Actor* result = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->actorOwner, (char**)&ownerRef);
    if (ownerRef && (char)ownerRef->formType == 0x3E)
        result = ownerRef;
    if (ownerRef) {
        BSHandleRefObject* handleObj = &static_cast<BSHandleRefObject&>(*ownerRef);  // src: GUESS (medium) BSHandleRefObject subobject
        if (((_InterlockedExchangeAdd((volatile long*)&ownerRef->_refCount, -1) - 1) & 0x3FF) == 0)
            handleObj->DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
    }
    return result;
}

// sub_1407e8cf0  name: Explosion::TestExplosionUnderWater  // src: FO4_PDB (order: between 1407e8b70 and 1407e9010; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1121, here 784)
// sub_1407e8cf0: checks water submersion against cell water height and broadphase water AABBs
bool Explosion::TestExplosionUnderWater() {
    SKD_FN(1407e8cf0);
    bool submerged = false;  // src: GUESS (medium) result flag, set when the point is under water
    float scale = fExplosionWaterRadiusRatio;  // src: GUESS (low) global scale for the radius
    TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium) cell the explosion is in
    if (cell) {
        float testZ = (this->radius * scale) + this->data.location.z;  // src: GUESS (medium) probe height
        float waterHeight = TESObjectCELL_GetExteriorWaterHeight(cell);  // src: GUESS (medium) cell water height
        if (testZ < waterHeight) {
            submerged = true;
        } else {
            bhkSerializable* parentCell = cell->GetbhkWorld();  // src: GUESS (medium) havok world of the cell
            WorldLockGuard lockGuard((char*)parentCell);

            char* broadPhase = nullptr;  // src: GUESS (medium) broadphase of the havok world
            if (parentCell) {
                hkpWorld* hkWorld = parentCell->GetWorld1();  // src: GUESS (medium) hkpWorld from the cell's havok object
                if (hkWorld)
                    broadPhase = (char*)hkWorld->broadPhase;
            }

            if (broadPhase) {
                float z = this->data.location.z;  // src: GUESS (high) location component
                float y = this->data.location.y;  // src: GUESS (high) location component
                float x = this->data.location.x;  // src: GUESS (high) location component
                float invScale = kFloat_0p0142875;  // src: GUESS (low) inverse scale for havok units

                HkAabb aabb;  // src: GUESS (medium) query box around the explosion
                aabb.min[0] = (x - g_Explosion_TestExplosionUnderWater_float) * invScale;
                aabb.min[1] = (y - g_Explosion_TestExplosionUnderWater_float_2) * invScale;
                aabb.min[2] = (z - g_Explosion_TestExplosionUnderWater_float_3) * invScale;
                aabb.min[3] = 0.0f;
                aabb.max[0] = (x + g_Explosion_TestExplosionUnderWater_float) * invScale;
                aabb.max[1] = (y + g_Explosion_TestExplosionUnderWater_float_2) * invScale;
                aabb.max[2] = (z + g_Explosion_TestExplosionUnderWater_float_3) * invScale;
                aabb.max[3] = 0.0f;

                InplacePairArray pairs;  // src: GUESS (medium) broadphase query results
                ((hkpBroadPhase*)broadPhase)->querySingleAabb(&aabb, &pairs);

                for (int i = 0; i < pairs.size; ++i) {  // src: GUESS (high) loop index
                    Struct_1407e8cf0_handle* handle = pairs.data[i].b;  // src: GUESS (medium) broadphase handle
                    NiAVObject* collidable = (NiAVObject*)((char*)handle + (int8_t)handle->ownerOffset);  // src: GUESS (medium) collidable from handle
                    if (*(void**)collidable) {
                        TESObjectREFR* node = (TESObjectREFR*)TESHavokUtilities_FindCollidableObject(collidable);  // src: GUESS (medium) 3D node of the collidable
                        if (node) {
                            RefrPtr refr(TESObjectREFR_FindReferenceFor3D((char*)node));  // src: GUESS (medium) owning reference, ref-counted
                            if (refr.ptr &&
                                ((TESForm*)refr.ptr)->IsWater()) {
                                float curZ = (this->radius * scale) + this->data.location.z;  // src: GUESS (medium) probe height
                                if (!(curZ >= ((Struct_1407e8cf0_ptr*)refr.ptr)->waterHeight))
                                    submerged = true;
                            }
                        }
                    }
                    if (submerged)
                        break;
                }
            }
        }
    }

    uint32_t flags = this->flags;  // src: GUESS (medium) explosion flag word
    if (submerged | (((flags >> 5) & 1) != 0))
        flags |= 0x20u;
    else
        flags &= ~0x20u;
    this->flags = flags;
    return submerged;
}

// sub_1407e42b0  name: Explosion::SpawnExplosion  // src: FO4_PDB (order: between 1407e4090 and 1407e45b0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 737, here 762)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407e42b0 -- Projectile::Launch-style factory dispatch under alloc-tag scope 0x60.
// With a base (+0) and source (+8): resolves the shooter (+0x10, ref-counted, replaced by the
// actor its vfunc 0x478 entry hands back via +0x128 handle), picks one of two lazily-zeroed
// static factories (DAT_143252948[bit 7 of base+0xdc]) and creates the object (factory
// vfunc 1).  The new object then gets its owner/caster wrapper (a 0x18-byte
// sub_140441cb0 record for actors, else vfunc 0x288) via vfunc 0x280, its desired-target handle
// (+0xfc) from launch data +0x18 (which may be flagged via vfunc 0x50(4)), is initialised
// (vfunc 0x510) and registered with the manager DAT_143211948 (sub_1407e3610).
// static
Struct_1401d36e0* Explosion::SpawnExplosion(void* d__p) {
    SKD_FN(1407e42b0);
    LaunchData* d /* src: GUESS (medium) (launch data argument) */ = (LaunchData*)d__p;
    AutoMemContext tag(MC_GAME_EXPLOSION);  // src: GUESS (medium) (alloc tag scope 0x60)
    Struct_1401d36e0* launched = 0;  // src: GUESS (medium) (object returned by factory vfunc 1)
    if (!d->base || !d->src) return launched;
    {
        RefPtr shooter(d->shooter);  // src: GUESS (medium) (ref-counted shooter at +0x10)
        if (shooter.p) {
            Struct_1407e42b0_resolved* resolved = (Struct_1407e42b0_resolved*)CallSlot<char*>(&TESObjectREFR_vtbl::AsProjectile, shooter.p);  // src: GUESS (low) (vfunc 0x478 result); class: GUESS (confidence: medium) (read, not recorded)
            if (resolved) {
                unsigned h = resolved->actorHandle;  // src: GUESS (low) (handle at +0x128)
                LookupPtr r(&h);  // src: GUESS (low) (object resolved from handle)
                if (r.p && shooter.p != r.p) {
                    _InterlockedIncrement(&((HRef*)&((Struct_1407e42b0_p*)r.p)->handleRefObject[0])->rc);
                    Opaque_1407e42b0_old* old = (Opaque_1407e42b0_old*)shooter.p;  // src: GUESS (medium) (previous shooter kept for release)
                    shooter.p = r.p;
                    ReleaseRef((char*)old);
                }
            }
        }
        if (!g_ConcreteExplosionFactory_Explosion_0_delete_flag) {
            g_pConcreteExplosionFactory[0] = 0;
            g_pConcreteExplosionFactory[1] = 0;
            g_ConcreteExplosionFactory_Explosion_0_delete_flag = 1;
        }
        Struct_1407e42b0_fac* fac = (Struct_1407e42b0_fac*)g_pConcreteExplosionFactory[(((Struct_1407e42b0_base*)d->base)->flags >> 7) & 1];  // src: GUESS (medium) (static factory picked by bit 7)
        if (fac) launched = (Struct_1401d36e0*)((char* (*)(void*, void*))(*(const ConcreteExplosionFactory_vtbl**)fac)->Create)(fac, d);
        HandleTmp tmp(((char*)launched));  // src: GUESS (low)
    }
    if (launched) {
        unsigned ownerHandle = launched->unkF8;  // src: GUESS (low)
        LookupPtr owner(&ownerHandle);  // src: GUESS (medium) (owner object resolved from handle at +0xf8)
        if (owner.p) {
            TESObjectREFR* actor = (TESObjectREFR*)(owner.p[0x1a] == '>' ? owner.p : 0);  // src: GUESS (low) (actor type tag check)
            Opaque_1407e42b0_w* w = 0;  // src: GUESS (medium) (owner/caster wrapper)
            if (actor) {
                Opaque_1407e42b0_mem* mem = (Opaque_1407e42b0_mem*)MMAlloc(0x18);  // src: GUESS (medium) (0x18-byte wrapper record)
                if (mem) w = (Opaque_1407e42b0_w*)(ActorCause_ctor(mem, actor));
            } else {
                w = (Opaque_1407e42b0_w*)(CallSlot<void*>(&TESObjectREFR_vtbl::GetActorCause, owner.p));  // class: GUESS (confidence: medium) (read, not recorded)
            }
            ((void (*)(void*, void*))(*(const TESObjectREFR_vtbl**)launched)->SetActorCause)(launched, w);
        }
        unsigned th;  // src: GUESS (medium) (desired-target handle)
        if (d->target == 0 || (((TESObjectREFR*)d->target)->_refCount & 0x3ff) != 0)
            CreateRefHandle(&th, (TESObjectREFR*)d->target);
        else
            th = BSUntypedPointerHandle_16_10_hNull;
        launched->unkFC = th;
        if (d->target && TESObjectREFR_CanBeMoved((TESObjectREFR*)d->target)) ((void (*)(void*, int))(*(const TESForm_vtbl**)d->target)->AddChange)(d->target, 4);
        CallSlot<void*>(&Projectile_vtbl::IsMissileProjectile, launched);  // class: GUESS (confidence: medium) (read, not recorded)
        Explosion_Manager_Add(Explosion_Manager_pInstance, (Explosion*)launched);  // src: GUESS (low)
    }
    return launched;  // src: GUESS (low)
}

// sub_1407e8570  name: Explosion::AttachLight  // src: LE_MAP (?AttachLight@Explosion@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void Explosion::AttachLight() {
    SKD_FN(1407e8570);
    Struct_1407e8570_self* ref /* src: GUESS (medium) */ = (Struct_1407e8570_self*)this;
    Struct_1407e8570_self* self = ref;
    if (*(float*)appTimer_2 < *(float*)fHitEffectThresholdMod_Combat) {
        if (((TESObjectREFR*)self)->Get3D2()) {
            TESObjectLIGH* anchorObj = (TESObjectLIGH*)self->baseObject->unk98;  // src: GUESS (low)
            if (anchorObj) {
                long long anchorRef = (long long)((TESObjectREFR*)self)->Get3D2();  // src: GUESS (low)
                NiPointLight* dynLight = (NiPointLight*)anchorObj->GenDynamic((long long*)self, (long long*)anchorRef, 0, 1, 0);  // src: GUESS (medium)
                NiRefObject* oldLight = (NiRefObject*)self->light;  // src: GUESS (medium)
                if ((void*)oldLight != (void*)dynLight) {
                    // Take a reference on the new light before swapping it in.
                    if (dynLight)
                        _InterlockedIncrement((volatile long*)&dynLight->_refCount);
                    self->light = dynLight;
                    if (oldLight) {
                        // Release the previous light; destroy it when this was the last reference.
                        if (_InterlockedExchangeAdd((volatile long*)&oldLight->_refCount, -1) == 1)
                            oldLight->DeleteThis();
                    }
                }
            }
        }
    }
}
