// Projectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Projectile.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Projectile.cpp.
#include "types/BGSExplosion.h"
#include "types/MagicItem.h"
#include "types/MagicCaster.h"
#include <initializer_list>
#include "ref_release.h"
#include "types/BGSKeywordForm.h"
#include "types/ActorCause.h"
#include "types/EffectSetting.h"
#include "types/TESAmmo.h"
#include "types/TESObjectWEAP.h"
#include "types/VATS.h"
#include "types/BGSProjectile.h"
#include "types/Projectile__LaunchData.h"
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include "types/InventoryEntryData.h"
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "types/Actor.h"
#include "types/bhkWorldObject.h"
#include "types/bhkCollisionFilter.h"
#include "types/bhkNiCollisionObject.h"
#include "types/Projectile.h"
#include <intrin.h>
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include <stdint.h>
#include "types/BaseExtraList.h"
#include "types/ActorValueOwner.h"
#include "types/ItemChange.h"
#include "global_names.h"  // global names

namespace {
// Struct_RefRel_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_obj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1407ff590_storedHandle: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407ff590_storedHandle {
    unsigned char _pad_0[0x2];
    unsigned short systemGroup;  // 02  src: GUESS (medium)
};
}

namespace {
// Struct_140800e00_data_objectReference: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140800e00_data_objectReference {
    unsigned char _pad_0[0x80];
    unsigned int flags;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140800e00_data_objectReference) == 0x84, "Struct_140800e00_data_objectReference layout");
}

namespace {
// Struct_1407ff590_filterPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ff590_filterPtr {
    unsigned char _pad_0[0x4C];
    unsigned int collisionBits;  // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_1407ff590_filterPtr) == 0x50, "Struct_1407ff590_filterPtr layout");
}

namespace {
// Struct_140801760_transformRecord: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140801760_transformRecord {
    unsigned char _pad_0[0x48];
    unsigned char rotationUpper[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotationLower[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int rotationLast;                 // 68  src: GUESS (medium)
    unsigned int positionX;                 // 6C  src: GUESS (low)
    unsigned int positionY;                 // 70  src: GUESS (low)
    unsigned int positionZ;                 // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_140801760_transformRecord) == 0x78, "Struct_140801760_transformRecord layout");
}

// Opaque_140800e00_ownerActor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140800e00_ownerActor;

extern "C" void* MemoryManager_Allocate_0b9f0(u64);  // 14010b9f0
extern "C" void* ConeProjectile_ctor_e16e0(void*, char*);  // 1407e16e0
extern "C" void* BarrierProjectile_ctor_deb30(void*, char*, u32);  // 1407deb30
extern "C" void* ArrowProjectile_ctor_ddd60(void*, char*);  // 1407ddd60
extern "C" void* MissileProjectile_ctor_f2020(void*, char*);  // 1407f2020
extern "C" void* GrenadeProjectile_ctor_eb640(void*, char*);  // 1407eb640
extern "C" void* FlameProjectile_ctor_ea200(void*, char*);  // 1407ea200
extern "C" void* BeamProjectile_ctor_dfe20(void*, char*);  // 1407dfe20
extern "C" u32 HealthDamageFunctor_FindMatchingHandleIndex(void*, char*, int, void*);  // 140804430
extern "C" bool Projectile_Manager_Find(u32*, void*);  // 1405d0510
extern "C" void Projectile_ClearHitList(char*);  // 1407eaf20
extern "C" void Projectile_ClearImpacts(char*);  // 1406d1e90
extern "C" void* ActorCause_ctor(void*, char*);  // 140441cb0
extern "C" void* BGSDefaultObjectManager_GetDefaultObject(u32);  // 140154440
extern "C" void TESObjectREFR_SetOwner(char*, TESForm*);  // 140300740
extern "C" float sub_140761ec0(void*);
extern "C" float CombatFormulas_CalcWeaponAnimationSpeed(ActorValueOwner*, void*, int);  // 14041ef20
extern "C" float CombatFormulas_CalcArrowPower(float, float);  // 14041faf0
extern "C" void* AIProcess_GetBothHands(void*);  // 1407206a0
extern "C" int InventoryEntryData_GetCountDelta(void*);  // 140228e80
extern "C" void HUDMenu_ShowArrowCount(void*, int, int);  // 140935800
extern "C" void CombatController_CallState_60f20(void*, char*);  // 140560f20
extern "C" void CreateRefHandle(u32*, void*);  // 14017e640
extern "C" void TESObjectCELL_AddReference_d6f80(void*, char*, int);  // 1402d6f80
extern "C" bool Actor_GetIsDualCasting(char*);  // 1406d6b30
extern "C" void Projectile_Initialize(char*);  // 1407f9e40
extern "C" void BSPointerHandleManagerInterface_CreateHandle(u32*, char*);  // 14064c930
extern "C" char* DAT_1421a36d0;
extern "C" u32 DAT_14219e55c;
extern "C" char* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char* DAT_1431a5720;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, void* out);  // 14017ed00
extern "C" bool Actor_IsOnHorse(char* self);  // 140285a30
extern "C" bhkCollisionFilter* DAT_1421a3e00;
namespace {
struct RefRel {
    char** slot;  // src: GUESS (medium)
    ~RefRel() {
        char* obj = *slot;  // src: GUESS (medium)
        if (obj) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_obj*)obj)->unk28[0], -1);
            unsigned dec = (unsigned)old - 1;
            if ((dec & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefRel_obj*)obj)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" TESForm* TESEnchantableForm_GetFormEnchanting(TESBoundObject* form, BaseExtraList* fallback);  // 1401e1fd0
extern "C" bool Actor_CheckWardPower(char*, char*, void*, float*, void*);  // 1406d7f70
extern "C" void Projectile_SpawnCollisionEffects(Projectile*, TESObjectREFR*, void*, void*, u32, bool);  // 140801a50
namespace {
static __forceinline bool Bit(u32 v, int n) { return (v >> n) & 1; }
struct RefPtr_140800e00 {
    char* p;
    __forceinline RefPtr_140800e00() : p(0) {}
    __forceinline ~RefPtr_140800e00() {
        if (p) {
            char* b = p + 0x20;
            refs::Release((BSHandleRefObject*)b);
        }
    }
};
}
struct M3;
extern "C" bool NiMatrix3_ToEulerAnglesZXY(float* m, float* a, float* b, float* c);  // 140edf800
extern "C" void NiMatrix3_FromEulerAnglesZXY(M3* out, float ax2, float ax3, float ax4);  // 140edf900
extern "C" float asinf_a9900(float x);  // 1415a9900
namespace {
struct Blk3 {
    __m128 a;
    __m128 b;
    unsigned c;
};
}

namespace projectile_launch {

typedef Projectile__LaunchData LaunchData;

// Projectile::flags; src: COMMONLIB
enum : unsigned int {
    kAlwaysHit = 1 << 12,
    kNoDamageOutsideCombat = 1 << 17,
    kAddedVisualEffectOnGround = 1 << 20,
    kAutoAim = 1 << 21,
    kIsDual = 1 << 28,
};
__forceinline void SetFlag(Projectile* projectile, unsigned int flag, bool isSet) {
    unsigned int& flags = projectile->flags;
    flags = isSet ? flags | flag : flags & ~flag;
}

struct ProjectilePointer {
    Projectile* p;
    __forceinline ProjectilePointer() : p(nullptr) {}
    __forceinline ~ProjectilePointer() { Release(p); }
    __forceinline void operator=(void* made) {
        Projectile* const old = p;
        if (made == old)
            return;
        if (made)
            _InterlockedIncrement((volatile long*)&((Projectile*)made)->_refCount);
        p = (Projectile*)made;
        Release(old);
    }
    static __forceinline void Release(Projectile* projectile) {
        if (projectile)
            refs::Release(static_cast<BSHandleRefObject*>(projectile));
    }
};

template <class Constructor>
__forceinline void* New(size_t size, Constructor construct) {
    void* const memory = MemoryManager_Allocate_0b9f0(size);
    return memory ? construct(memory) : nullptr;
}

// A beam or the flames of the same shooter may still be there: they just go on.
__forceinline unsigned int FindOld(const LaunchData& data) {
    char* const manager = Projectile_Manager_pInstance;
    typedef clib::BSTArray<uint32_t> Handles;
    unsigned long long unk;
    for (const Handles* handles : {(const Handles*)(manager + 8), (const Handles*)(manager + 0x20)}) {
        const unsigned int index = HealthDamageFunctor_FindMatchingHandleIndex((void*)handles, (char*)&data, 0, &unk);
        if (index < handles->size)
            return ((const uint32_t*)handles->data)[index];
    }
    return BSUntypedPointerHandle_16_10_hNull;
}
__forceinline bool TakeOld(const LaunchData& data, ProjectilePointer& found) {
    if (data.chainShatter)
        return false;
    unsigned int handle = FindOld(data);
    return Projectile_Manager_Find(&handle, &found) && found.p;
}

__forceinline void Make(LaunchData& data, ProjectilePointer& made, bool& isNew) {
    // src: COMMONLIB (BGSProjectileData::Type)
    enum { kMissile = 1 << 0,
           kGrenade = 1 << 1,
           kBeam = 1 << 2,
           kFlamethrower = 1 << 3,
           kCone = 1 << 4,
           kBarrier = 1 << 5,
           kArrow = 1 << 6,
           kAllTypes = 0x7F };
    char* const launch = (char*)&data;
    switch (data.projectileBase->data_80.types & kAllTypes) {
    case kMissile:
        made = New(0x1E8, [launch](void* memory) { return MissileProjectile_ctor_f2020(memory, launch); });
        break;
    case kGrenade:
        made = New(0x1F0, [launch](void* memory) { return GrenadeProjectile_ctor_eb640(memory, launch); });
        break;
    case kBeam:
        if (TakeOld(data, made)) {
            Projectile* const beam = made.p;
            beam->livingTime = 0.0f;
            Projectile_ClearImpacts((char*)beam);
            beam->range = ((const BGSProjectile*)beam->data.objectReference)->data_80.range;
            beam->RunTargetPick();
            beam->Process3D();
            isNew = false;
        } else {
            made = New(0x248, [launch](void* memory) { return BeamProjectile_ctor_dfe20(memory, launch); });
        }
        break;
    case kFlamethrower:
        if (TakeOld(data, made)) {
            Projectile_ClearHitList((char*)made.p);
            Projectile_ClearImpacts((char*)made.p);
            isNew = false;
        } else {
            made = New(0x1E8, [launch](void* memory) { return FlameProjectile_ctor_ea200(memory, launch); });
        }
        break;
    case kCone: {
        void* const memory = MMAlloc(0x220);
        made = memory ? ConeProjectile_ctor_e16e0(memory, launch) : nullptr;
        break;
    }
    case kBarrier:
        data.angleX = 0.0f;  // stands upright
        made = New(0x200, [launch, &data](void* memory) { return BarrierProjectile_ctor_deb30(memory, launch, data.area); });
        break;
    case kArrow:
        made = New(0x1F8, [launch](void* memory) { return ArrowProjectile_ctor_ddd60(memory, launch); });
        break;
    }
}

// How far the player has drawn the bow decides how strong the arrow is. Also shows how many arrows are left.
__forceinline void SetBowPower(Projectile* arrow, TESObjectWEAP* bow) {
    const unsigned int kVATSPlayback = 4;  // src: COMMONLIB (VATS_MODE)
    const float drawTime = sub_140761ec0(&g_pPlayer->bowDrawTimers);
    if (((const VATS*)VATS_pInstance)->mode == kVATSPlayback) {
        arrow->power = 1.0f;
    } else {
        PlayerCharacter* const player = g_pPlayer;
        const float speed = CombatFormulas_CalcWeaponAnimationSpeed(player ? &static_cast<ActorValueOwner&>(*player) : nullptr, bow, 0);
        arrow->power = CombatFormulas_CalcArrowPower(drawTime, speed);
    }
    InventoryEntryData* const arrows = (InventoryEntryData*)AIProcess_GetBothHands(g_pPlayer->currentProcess);
    void* name = nullptr;
    int numLeft = 0;
    if (arrows) {
        name = (void*)((ItemChange*)arrows)->GetDisplayFullName();
        numLeft = InventoryEntryData_GetCountDelta(arrows) - 1;
    }
    arrow->weaponDamage *= arrow->power;
    HUDMenu_ShowArrowCount(name, numLeft, 0);
}

__forceinline void SetPlayersOwnership(Projectile* projectile, const LaunchData& data) {
    const unsigned int kPlayerFaction = 6;  // number of a default object; src: GUESS (medium)
    if (TESForm* const owner = (TESForm*)BGSDefaultObjectManager_GetDefaultObject(kPlayerFaction))
        TESObjectREFR_SetOwner((char*)projectile, owner);
    const unsigned char kBow = 7;  // src: COMMONLIB (WEAPON_TYPE)
    if (data.weaponSource && data.weaponSource->weaponData.animationType == kBow)
        SetBowPower(projectile, data.weaponSource);
}

// Some ammunition explodes only when it comes out of a certain kind of weapon.
__forceinline bool MayExplode(const LaunchData& data) {
    const unsigned int kKeyword = 0x163;  // number of a default object
    if (!data.ammoSource)
        return true;
    BGSKeyword* const keyword = (BGSKeyword*)BGSDefaultObjectManager_GetDefaultObject(kKeyword);
    if (!static_cast<BGSKeywordForm&>(*data.ammoSource).HasKeyword(keyword))
        return true;
    return data.weaponSource && static_cast<BGSKeywordForm&>(*data.weaponSource).HasKeyword(keyword);
}

__forceinline unsigned int HandleOf(TESObjectREFR* reference) {
    const unsigned int kUseCountMask = 0x3FF;
    if (!(reference->_refCount & kUseCountMask))
        return BSUntypedPointerHandle_16_10_hNull;
    unsigned int handle;
    CreateRefHandle(&handle, reference);
    return handle;
}

__forceinline void SetUp(Projectile* projectile, const LaunchData& data, bool isPlayers) {
    const unsigned char kActor = 62;  // src: COMMONLIB (FormType::ActorCharacter)
    Actor* const actor = data.shooter && data.shooter->formType == kActor ? (Actor*)data.shooter : nullptr;
    if (actor) {
        void* const memory = MMAlloc(sizeof(ActorCause));
        projectile->SetActorCause(memory ? ActorCause_ctor(memory, (char*)actor) : nullptr);
    }
    struct Counted : NiRefObject {};
    Counted* const unk = (Counted*)data.unk50;
    Counted* const old = (Counted*)projectile->pickCache;
    if (old != unk) {
        if (unk)
            _InterlockedIncrement((volatile long*)&unk->_refCount);
        *(Counted**)&projectile->pickCache = unk;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            old->DeleteThis();
    }
    if (isPlayers)
        SetPlayersOwnership(projectile, data);
    if (data.combatController)
        CombatController_CallState_60f20(data.combatController, (char*)projectile);
    if (data.desiredTarget)
        projectile->desiredTarget = HandleOf(data.desiredTarget);
    if (data.alwaysHit)
        projectile->flags |= kAlwaysHit;
    TESObjectCELL_AddReference_d6f80(data.parentCell, (char*)projectile, 0);
    projectile->scale = data.scale;
    if (data.spell) {
        projectile->power = data.power;
        if (actor)
            SetFlag(projectile, kIsDual, Actor_GetIsDualCasting((char*)actor));
    }
    if (projectile->avEffect && data.area > 0)
        projectile->explosion = projectile->avEffect->data.explosion;
    else if (MayExplode(data))
        projectile->explosion = data.projectileBase->data_80.explosionType;
    if (!data.deferInitialization)
        Projectile_Initialize((char*)projectile);
}

}  // namespace projectile_launch

// sub_1407f9300  name: Projectile::Launch  // src: COMMONLIB (CommonLibSSE-po3)
// Makes an arrow, a ball of fire, a ray ... and sends it on its way. `this` is where the handle of it goes: the function is static in the game.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned int* Projectile::Launch(char* data_) {
    SKD_FN(1407f9300);
    using namespace projectile_launch;
    unsigned int* const handle = (unsigned int*)this;
    LaunchData& data = *(LaunchData*)data_;
    const AutoMemContext tag(MC_GAME_PROJECTILE);
    ProjectilePointer made;
    bool isNew = true;
    if (data.projectileBase) Make(data, made, isNew);
    Projectile* const projectile = made.p;
    if (projectile) {
        const bool isPlayers = data.shooter && data.shooter == (TESObjectREFR*)TESObjectREFR_pPlayerRefr;
        projectile->spreadAngles = *(const uint64_t*)&data.spreadAngles;  // two floats
        SetFlag(projectile, kNoDamageOutsideCombat, data.noDamageOutsideCombat);
        SetFlag(projectile, kAddedVisualEffectOnGround, false);
        if (isPlayers) SetFlag(projectile, kAutoAim, data.autoAim);
        if (isNew) SetUp(projectile, data, isPlayers);
        const unsigned int kUseCountMask = 0x3FF;
        if (!(projectile->_refCount & kUseCountMask)) {  // nobody but us has it
            *handle = BSUntypedPointerHandle_16_10_hNull;
            return handle;
        }
    }
    BSPointerHandleManagerInterface_CreateHandle(handle, (char*)projectile);
    return handle;
}

// sub_1407ff590  name: Projectile::GetCollisionGroup  // src: COMMONLIB (vtable slot 0xbb: virtual std::uint32_t GetCollisionGroup())
unsigned Projectile::GetCollisionGroup() {
    SKD_FN(1407ff590);
    unsigned shooterHandle = this->shooter;  // src: GUESS (high)
    unsigned collisionBits = 0;  // src: GUESS (medium)
    unsigned group;  // src: GUESS (medium)
    char* resolvedRef = 0;  // src: GUESS (medium)
    NiNode* rootObj = 0;  // src: GUESS (low)
    unsigned storedHandle;  // sub_140690be0 stores a dword handle (src: GUESS (low))
    RefRel refRelease{&resolvedRef};  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&shooterHandle, &resolvedRef);
    Actor* refr = (Actor*)resolvedRef;  // src: GUESS (medium)
    if (refr) {
        rootObj = (NiNode*)refr->Get3D2();
        Actor* candidate = 0;  // src: GUESS (medium)
        if (refr->formType == 0x3e)
            candidate = refr;
        if (candidate && !Actor_IsOnHorse((char*)candidate)) {
            group = ((Struct_1407ff590_storedHandle*)(refr->GetCollisionFilter(&storedHandle)))->systemGroup;  // src: GUESS (low)
            goto LABEL_14;
        }
        if (rootObj) {
            bhkNiCollisionObject* collObj = (bhkNiCollisionObject*)rootObj->FindCollisionObject();  // src: GUESS (medium)
            if (collObj) {
                bhkWorldObject* world = collObj->body;  // src: GUESS (medium)
                if (world) {
                    Struct_1407ff590_filterPtr* filterPtr = (Struct_1407ff590_filterPtr*)*(char**)&world->referencedObject;  // src: GUESS (low)
                    if (filterPtr && (char*)filterPtr != (char*)0xFFFFFFFFFFFFFFE0ULL)
                        collisionBits = filterPtr->collisionBits;
                    group = collisionBits >> 16;
                LABEL_14:
                    if (group)
                        goto LABEL_18;
                }
            }
        }
    }
    {
        bhkCollisionFilter* filter = bhkCollisionFilter_pInstance;  // src: GUESS (medium)
        unsigned nextGroup = (unsigned short)(filter->nextSystemGroup + 1);  // src: GUESS (medium)
        filter->nextSystemGroup = nextGroup;
        if (!nextGroup) {
            nextGroup = 0xA;
            filter->nextSystemGroup = 0xA;
        }
        group = nextGroup;
    }
LABEL_18:
    return group;  // src: GUESS (low)
}

// sub_140800e00  name: Projectile::HandleSpellCollision  // src: FO4_PDB (order: between 1408009c0 and 1408010c0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 799, here 686)
// sub_140800e00 -- projectile/ref "hit" dispatch on a placed reference (`self`).
// Returns false immediately when self+0x1d4 bit 17 is set.  `target` counts as an actor when its form
// type (+0x1a) is 0x3e.  The ref's owner handle (+0x128) is resolved to an intrusive NiPointer
// (sub_14017ed00 = LookupByHandle).  With a spell/explosion source at +0x160:
//   - kind 0x1d against an actor: ask sub_1406d7f70(actor, ownerActor, src, &t, 0); unless the source
//     refuses (vfunc 0x2a8 == 2 / base form class 0x40000 / call failed -> apply if t > 0) the ref is
//     finished via sub_1407f9d70;
//   - otherwise: flag *hit, apply sub_1408010c0(self, target, a3, -1.0f, f) (f = 0 when +0x158 bit 7);
//   then, unless kind is 0x17/0x18 (or the kind 0xc early-out), sub_140801a50(self,target,a3,a4,a6,0).
// Without a source: if a +0x1b8 record yields an effect for a non-actor owner, actor->vfunc(0x2e0)(3)
// gets ->vfunc(8)(effect, 0, actor, 1.0f, 0, 0.0f, 0).
bool Projectile::HandleSpellCollision(TESObjectREFR* target /* src: GUESS (medium) */, void* hitData /* src: GUESS (low) */, void* hitPos /* src: GUESS (low) */, int kind /* src: GUESS (low) */, unsigned int hitFlags /* src: GUESS (low) */, bool* hit /* src: GUESS (medium) */) {
    SKD_FN(140800e00);
    bool handled = false;  // src: GUESS (medium) (return value: hit was processed)
    *hit = handled;
    if (Bit(this->flags, 0x11)) return handled;
    TESObjectREFR* actor = 0;  // src: GUESS (high) (target form type 0x3e == actor)
    if (target && target->formType == 0x3e) actor = target;
    u32 shooterHandle = this->shooter;  // src: GUESS (low)
    RefPtr_140800e00 owner;  // src: GUESS (medium) (smart pointer resolved from owner handle)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&shooterHandle, &owner);  // src: GUESS (low)
    Opaque_140800e00_ownerActor* ownerActor = 0;  // src: GUESS (medium) (owner ref that is an actor)
    if (owner.p && ((TESForm*)owner.p)->formType == 0x3e) ownerActor = (Opaque_140800e00_ownerActor*)owner.p;
    if (this->spell) {
        float f = -1.0f;  // src: GUESS (low) (damage override, 0 when explosion flag bit 7 set)
        BGSExplosion* explosion = this->explosion;
        if (explosion && Bit(explosion->data.flags, 7)) f = 0.0f;
        if (actor && kind == 0x1d) {
            float outValue = 0.0f;  // src: GUESS (low) (out value from sub_1406d7f70)
            handled = Actor_CheckWardPower((char*)actor, (char*)ownerActor, this->spell, &outValue, 0);  // src: GUESS (low)
            if (handled && ((int (*)(char*))(*(const MagicItem_vtbl**)((char*)this->spell))->GetCastingType)((char*)this->spell) != 2 &&  // class: GUESS (confidence: medium) (read, not recorded)
                (((Struct_140800e00_data_objectReference*)this->data.objectReference)->flags & 0x7f0000) != 0x40000) {
                this->Kill();
            } else if (outValue > 0.0f) {
                *hit = true;
                this->CastSpell(actor, (Opaque_140800e00_hitData*)hitData, outValue, f);
            }
        } else {
            *hit = true;
            this->CastSpell(target, (Opaque_140800e00_hitData*)hitData, -1.0f, f);
            if (kind == 0xc) return handled;
        }
        if ((u32)(kind - 0x17) > 1) Projectile_SpawnCollisionEffects(this, target, hitData, hitPos, hitFlags, false);
    } else {
        TESObjectWEAP* weaponSource = this->weaponSource;
        if (weaponSource && owner.p && !ownerActor && actor) {
            TESForm* effect = TESEnchantableForm_GetFormEnchanting((TESBoundObject*)weaponSource, 0);  // src: GUESS (medium) (effect from weapon record)
            if (effect) {
                char* handler = ((char* (*)(char*, int))(*(const Actor_vtbl**)((char*)actor))->GetMagicCaster)((char*)actor, 3);  // src: GUESS (low) (object returned by vfunc 0x2e0); class: GUESS (confidence: low) (read, not recorded)
                ((void (*)(char*, void*, int, char*, float, bool, float, void*))(*(const MagicCaster_vtbl**)handler)->CastSpellImmediate)(handler, effect, 0, (char*)actor, 1.0f, false, 0.0f, 0);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
    return handled;  // src: GUESS (low)
}

// sub_140801760  name: Projectile::Sync3DWithReference  // src: LE_MAP (?Sync3DWithReference@Projectile@@IAEX_N0PAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140801760: builds/updates a 0x70-byte transform record at a4 (or a1->vfunc0x380 result) from a1's fields, optionally applying a rotation/atan-based fixup.
__int64 Projectile::Sync3DWithReference(char buildMatrix /* src: GUESS (medium) */, char applyFixup /* src: GUESS (medium) */, char* outRecord /* src: GUESS (medium) */) {
    SKD_FN(140801760);
    Struct_140801760_transformRecord* transformRecord = (Struct_140801760_transformRecord*)outRecord;  // src: GUESS (medium)
    __int64 ret;  // src: GUESS (low)
    // Use the caller's record if given, otherwise ask the object's vfunc 0x380 for one.
    if (outRecord || (ret = ((__int64 (*)(char*))(*(Projectile_vtbl**)this)->Get3D2)(((char*)this)), (transformRecord = (Struct_140801760_transformRecord*)ret) != 0)) {
        transformRecord->positionX = *(unsigned*)&this->data.location.x;
        transformRecord->positionY = *(unsigned*)&this->data.location.y;
        ret = *(unsigned*)&this->data.location.z;
        transformRecord->positionZ = ret;
        if (buildMatrix) {
            Blk3 blk;  // src: GUESS (medium)
            // Rebuild the matrix from the object's Euler angles.
            NiMatrix3_FromEulerAnglesZXY((M3*)&blk, this->data.angle.z, this->data.angle.x, this->data.angle.y);
            ret = blk.c;
            *(__m128*)transformRecord->rotationUpper = blk.a;
            *(__m128*)transformRecord->rotationLower = blk.b;
            transformRecord->rotationLast = ret;
        }
        if (applyFixup) {
            ret = this->flags >> 6;
            if ((this->flags & 0x40) != 0) {
                Blk3 blk;  // src: GUESS (medium)
                float euler0, euler1, euler2, angle, sinPitch;  // src: GUESS (low)
                blk.a = *(__m128*)transformRecord->rotationUpper;
                blk.b = *(__m128*)transformRecord->rotationLower;
                blk.c = transformRecord->rotationLast;
                // Decompose the current matrix into Euler angles.
                NiMatrix3_ToEulerAnglesZXY((float*)&blk, &euler0, &euler1, &euler2);
                sinPitch = this->velocity.z;
                // Clamp to [-1, 1] before asin.
                if (sinPitch <= -1.0f) {
                    angle = -1.5707964f;
                } else if (sinPitch >= 1.0f) {
                    angle = 1.5707964f;
                } else {
                    angle = asinf_a9900(sinPitch);
                }
                euler1 = -angle;
                NiMatrix3_FromEulerAnglesZXY((M3*)&blk, euler0, euler1, euler2);
                ret = blk.c;
                *(__m128*)transformRecord->rotationUpper = blk.a;
                *(__m128*)transformRecord->rotationLower = blk.b;
                transformRecord->rotationLast = ret;
            }
        }
    }
    return ret;  // src: GUESS (low)
}
