// MagicCaster: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicCaster.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with MagicCaster.cpp.
#include "types/MagicTarget__AddTargetData.h"
#include <math.h>
#include "types/_enums.h"
#include "bst_array_push.h"
#include "types/VATS.h"
#include "ref_handle.h"
#include "types/BGSLocation.h"
#include "types/MagicItem.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/MagicCaster.h"
#include "field_vcall_dyn_cast.h"
#include <stdlib.h>
#include "types/TESObjectARMO.h"
#include "types/Struct_1405bf5c0.h"
#include "types/TESBoundObject.h"
#include "types/TESForm.h"
#include "types/MagicTarget.h"
#include "types/NiRefObject.h"
#include "types/Projectile.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <windows.h>
#include "types/BGSProjectile.h"
#include "types/Effect.h"
#include "types/MagicProjectileSource.h"
#include "types/NiNode.h"
#include "types/PlayerCharacter.h"
#include "types/CombatController.h"
#include "types/EffectSetting.h"
#include "types/Struct_14032f6c0.h"
#include "types/BGSMaterialType.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/TES.h"
#include "types/ProjectileImpactRecord.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_Projectile_data_objectReference: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Projectile_data_objectReference {
    unsigned char _pad_0[0xF4];
    float unkF4;  // F4
};
}

namespace {
// Struct_1405ca880_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405ca880_data {
    unsigned char _pad_0[0x18];
    unsigned char soundHandle[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405ca880_data) == 0x20, "Struct_1405ca880_data layout");
}

namespace {
// Struct_1405ce170_proc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ce170_proc {
    unsigned char _pad_0[0x10A];
    unsigned char flags;  // 10A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ce170_proc) == 0x10B, "Struct_1405ce170_proc layout");
}
struct ProcessLists;

// Opaque_1405ce8b0_listHead: an object the code only passes on; src: SHAPE (class not known)

// Opaque_1405ce8b0_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ce8b0_node;

namespace {
// Struct_1405ce750_effectItem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ce750_effectItem {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilter;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1405ce750_effectItem) == 0x30, "Struct_1405ce750_effectItem layout");
}
extern "C" void __cdecl _Init_thread_header(int*);
extern "C" void __cdecl _Init_thread_footer(int*);
extern "C" int DAT_1431dfd68;
extern "C" char DAT_1431dfd00[];
extern "C" unsigned DAT_1420b3ad4;
extern "C" void dtor_14174a530(void);
extern "C" char Actor_GetIsDualCasting(Actor*);  // 1406d6b30
extern "C" float MagicFormulas_CalcDualCastCost(long long, float);  // 1404221c0
extern "C" char MagicItem_IsDisabled(MagicItem*);  // 140151330
extern "C" void PermanentMagicFunctor_func(void*, void*);  // 1405cfde0
struct ActorMagicCaster;
extern "C" void BGSCastMagicEvent_ctor(void*, TESObjectREFR*, TESObjectREFR*, BGSLocation*, MagicItem*);  // 140530eb0
extern "C" void BGSStoryEventManager_ctor_32f90(void*);  // 140532f90
extern "C" void BGSStoryEventManager_AddEvent_Impl(void*, unsigned, void*);  // 1405339b0
extern "C" void BSSoundHandle_Stop(void* p);  // 140cc96a0
extern "C" void MagicCaster_PlaySound(ActorMagicCaster* self, size_t idx);  // 1405cda50
extern "C" float MagicSystem_GetMagicCasterTargetUpdateInterval();  // 1401537d0
extern "C" TESForm* MagicSystem_GetMagicFailureSound(int t);  // 140153590
extern "C" void Actor_PlayASound(void* a, void* loc, unsigned b, int c, int d, bool e);  // 1406a1be0
extern "C" void* MagicSystem_GetCannotCastString(int v);  // 1401537e0
extern "C" void SendHUDMessage_ShowHUDMessage(void* h, void*, bool b);  // 140991a30
extern "C" void MagicCaster_InterruptCast(MagicCaster* self, char c);  // 1405caae0
extern "C" long long DAT_1431df300;
struct ScrapArray;
extern "C" float EffectItem_GetMagnitude(void* a);  // 1401488a0
extern "C" unsigned int EffectItem_GetArea(const Effect* self);  // 140148900
extern "C" unsigned char EffectSetting_DoesExplosionHandleMagicFindTargets(char* a);  // 14014b7b0
extern "C" unsigned char sub_14014b870(char* a);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" int MagicCaster_FindTargetsInAreaFunctor_call(void** self, char* candidate);  // 1405cf950
extern "C" void MagicTarget_IPostCreationModification_dtor(void** a);  // 1405d1ac0
extern "C" void MagicTarget_ResultsCollector_ReportResults(long long* p);  // 1405d1ae0
extern "C" void ProcessLists_GetActorsWithinRangeOfPointFilter_87d30(void* a, void* b, float c, char* arr, void* e, unsigned char f);  // 140787d30
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
struct ScrapArray_1405cbd90;
extern "C" float DAT_1417e2820;
extern "C" float DAT_1417ed698;
extern "C" __m128 DAT_1417ed6c0;
extern "C" char vtbl_1418f6308[];
extern "C" char vtbl_1418f8768[];
extern "C" char vtbl_1418f8888[];
extern "C" float DAT_1420aac88;
extern "C" ProcessLists* DAT_14219e570;
struct ScrapArray_1405cbd90 {
    void* unk0;
    char** data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" bool BSSoundHandle_NonForwardingRelease(int* self);  // 140cc9dd0
extern "C" BGSProjectile* EffectSetting_GetProjectile(unsigned long long p, bool flag);  // 14014b6a0
extern "C" bool CombatController_GetAimLocation_629f0(char* self, void* key, unsigned* out);  // 1405629f0
extern "C" float Actor_GetAimHeading(Actor* self);  // 1406add10
extern "C" float Actor_GetAimLooking(TESObjectREFR* self);  // 1406add70
extern "C" float* CombatUtilities_GetAngleToProjectedTarget(float* out, float* v, TESObjectREFR* obj, float p4, float p5, int p6);  // 140866ea0
extern "C" void CombatUtilities_GetAimAnglesFromVector(float* v, float* out1, float* out2);  // 14086b8b0
extern "C" bool NiMatrix3_ToEulerAnglesZXY(float* m, float* a, float* b, float* c);  // 140edf800
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be1c;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct Vec3 {
    float x, y, z;  // src: GUESS (high)
};

struct RefGuard {
    char* p;  // src: GUESS (medium)
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        char* v = p;
        if (v) {
            char* rc = v + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
namespace {
// Struct_1405ce750_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ce750_target {
    unsigned char _pad_0[0x80];
    Struct_1405ce750_effectItem* effectItem;  // 80  src: GUESS (low)
    unsigned char _pad_88[0x38];
    char unkC0;  // C0
    unsigned char _pad_C1[0x7];
};
static_assert(sizeof(Struct_1405ce750_target) == 0xC8, "Struct_1405ce750_target layout");
}
extern "C" float Actor_GetAngleX(char* a);  // 140692ea0
typedef uint32_t u32;
extern "C" unsigned char sub_14014b810(char* a);
extern "C" TESForm* MagicItem_GetAVEffect(char* self);  // 140150aa0
extern "C" float MagicItem_CalculateTotalGoldValue(void** self, void* p);  // 140151780
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" float MagicFormulas_CalcDualCastingEffectivenessMult(char* a, float b);  // 1404221a0
extern "C" bool ActionPoints_IsAttackAction(char* a);  // 140441910
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_d03f0(unsigned* h, char** out);  // 1405d03f0
extern "C" void Projectile_LaunchData_dtor(void** a);  // 1407f71a0
extern "C" u32* Projectile_Launch(u32* out, char* d);  // 1407f9300
extern "C" BGSMaterialType* Projectile_GetMaterialAtImpact(TESObjectREFR* a, void* unused, ProjectileImpactRecord* b, int c);  // 1407ff170
extern "C" void VATS_SetFirstProjectile(char* self, char* p);  // 1408080c0
extern "C" void VATS_SetLastProjectile(char* self, void* a);  // 140808140
extern "C" char* VATS_GetFirstQueuedCommand(void* self);  // 140806d70
extern "C" void Projectile_ApplyDecals(
    void* proj,
    float* origin,
    float* dir,
    int soundHandle,
    bool a5,
    void* a6,
    void* node,
    bool a8);
extern "C" void* vtbl_1417f63b0[];
extern "C" float DAT_1417f423c;
extern "C" char* DAT_1431a5720;
extern "C" TES* DAT_1432303b8;
namespace {

struct LaunchData {
    void** vftable;
    float origin[3];
    float contactNormal[3];
    void* projectileBase;
    void* shooter;
    void* combatController;
    void* weaponSource;
    void* ammoSource;
    float angleZ;
    float angleX;
    void* unk50;
    void* desiredTarget;
    uint64_t unk60;
    void* parentCell;
    void* spellItem;
    int castingSource;
    int pad7C;
    uint64_t unk80[2];
    int area;
    float power;
    float scale;
    unsigned char alwaysHit;
    unsigned char noDamageOutsideCombat;
    unsigned char autoAim;
    unsigned char chainShot;
    uint16_t deferInitFlags;
    unsigned char forceConeOfFire;
    unsigned char padA3[5];

    __forceinline LaunchData(
        void* a2,
        void* a3,
        void* a4,
        float* a5,
        float a6,
        float a7,
        int a8,
        void* spell,
        int source) {
        vftable = vtbl_1417f63b0;
        contactNormal[0] = NiPoint3_ZERO;
        contactNormal[1] = g_HighProcessData_ctor_float;
        contactNormal[2] = g_HighProcessData_ctor_float_2;
        weaponSource = nullptr;
        ammoSource = nullptr;
        unk50 = nullptr;
        desiredTarget = nullptr;
        unk60 = 0;
        parentCell = nullptr;
        castingSource = 4;
        unk80[0] = 0;
        unk80[1] = 0;
        power = 1.0f;
        scale = 1.0f;
        *(int*)&alwaysHit = 0x10000;
        deferInitFlags = 0;
        forceConeOfFire = 0;
        projectileBase = a2;
        shooter = a3;
        combatController = a4;
        origin[0] = a5[0];
        origin[1] = a5[1];
        origin[2] = a5[2];
        angleZ = a6;
        angleX = a7;
        area = a8;
        spellItem = spell;
        castingSource = source;
    }

    __forceinline ~LaunchData() {
        Projectile_LaunchData_dtor((void**)&vftable);
    }
};

}

// sub_1405ca260  name: MagicCaster::CastSpell  // src: LE_MAP (?CastSpell@MagicCaster@@QAE_NPAVMagicItem@@PAVTESObjectREFR@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405ca260 -- begin loading/attaching the 3D for the reference param_1 with options flags.
// Caches a derived id (sub_140151780 over the owner from vfunc 0x60) into +0x38, marks visibility
// (vfunc 0xb8) from sub_1406d6b30, optionally remaps it (vfunc 0xb0 -> sub_1404221c0). If the request
// is still pending (sub_140151330 false) it builds a load descriptor {param_1, target, 0xffff, flags}
// and, unless the skip bit (2) is set, kicks the async load when no handle is present yet (+0x28):
// sets state 1, fires vfunc 0x18, and on a fresh non-culled owner enqueues the job through the global
// manager DAT_1431dfd00 (thread-safe-initialized) via sub_1405339b0. Returns whether work was started.
bool MagicCaster::CastSpell(MagicItem* spell /* src: GUESS (medium) */, Actor* target /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(1405ca260);
    Actor* owner = this->GetCasterAsActor();  // src: GUESS (medium)
    float totalValue = spell->CalculateTotalGoldValue(owner);  // src: GUESS (medium)
    this->currentSpellCost = totalValue;

    long long visible = 0;  // src: GUESS (medium)
    Actor* ownerCheck = this->GetCasterAsActor();  // src: GUESS (low)
    if (ownerCheck != nullptr) {
        Actor* ownerForVis = this->GetCasterAsActor();  // src: GUESS (low)
        if (Actor_GetIsDualCasting(ownerForVis) != 0) visible = 1;
    }
    ((void (*)(long long*, long long))(*(const MagicCaster_vtbl**)this)->SetDualCasting)((long long*)this, visible);

    if (this->GetIsDualCasting() != 0) {
        long long ownerBase = (long long)this->GetCasterAsActor();  // src: GUESS (low)
        if (ownerBase != 0)
            ownerBase = ownerBase + 0xb8;
        else
            ownerBase = 0;
        totalValue = MagicFormulas_CalcDualCastCost(ownerBase, this->currentSpellCost);
        this->currentSpellCost = totalValue;
    }

    if (MagicItem_IsDisabled(spell) != 0) {
        this->state = 7;
        return false;
    }

    struct {
        MagicCaster* a;
        void* b;
        unsigned short c;
        unsigned char d;
    } loc;  // src: GUESS (medium)
    loc.c = 0xffff;
    loc.d = (loc.d & 0xf8) | flags;
    loc.a = this;
    loc.b = target;
    PermanentMagicFunctor_func(&loc, spell);

    if ((loc.d & 2) != 0) return true;

    if (this->currentSpell != nullptr) {
        this->state = 8;
        return false;
    }

    this->SetCurrentSpell((SpellItem*)spell);
    this->SetDesiredTarget(target);
    this->state = 1;
    this->RequestCastImpl();

    bool spellCleared = (this->currentSpell == nullptr);  // src: GUESS (low)
    if (!spellCleared) {
        Actor* liveOwner = this->GetCasterAsActor();  // src: GUESS (low)
        if (liveOwner != nullptr && liveOwner->IsInActiveCombat() == 0) {
            BGSLocation* location = liveOwner->GetCurrentLocation();  // src: GUESS (medium)
            BGSCastMagicEvent_ctor(&loc, liveOwner, target, location, spell);
            _Init_thread_header(&Papyrus_Actor_SetRelationshipRank_guard);
            if (Papyrus_Actor_SetRelationshipRank_guard == -1) {
                BGSStoryEventManager_ctor_32f90(&g_BGSStoryEventManager);
                atexit(dtor_14174a530);
                _Init_thread_footer(&Papyrus_Actor_SetRelationshipRank_guard);
            }
            BGSStoryEventManager_AddEvent_Impl(&g_BGSStoryEventManager, BGSCastMagicEvent_uiIndex, &loc);
        }
        spellCleared = (this->currentSpell == nullptr);
    }
    return !spellCleared;
}

// sub_1405ca5e0  name: MagicCaster::CastWornEnchantment  // src: FO4_PDB (MagicCaster::CastWornEnchantment, obj order: same position between paired neighbours, sim 0.85)
// sub_1405ca5e0 -- if (obj) { this[5] = obj; vf20(); this+0x30 = 0; vf16(obj); sub_1405caca0(this, 0.0f, &zero, p3, p4, 0); }
void MagicCaster::CastWornEnchantment(MagicItem* spell /* src: GUESS (medium) */, TESObjectARMO* findArg3 /* src: GUESS (low) */, unsigned char findArg4 /* src: GUESS (low) */) {
    SKD_FN(1405ca5e0);
    if (spell) {
        this->currentSpell = spell;
        this->SetCastingTimerForCharge();
        // state is cleared before the spell is re-applied to the caster
        this->state = 0;
        this->SetCurrentSpellImpl(spell);
        int zero = 0;  // src: GUESS (medium)
        this->FindTargets(0.0f, (unsigned*)&zero, (char*)findArg3, findArg4, 0);
    }
}

// sub_1405ca880  name: MagicCaster::ReleaseCast  // src: FO4_PDB (MagicCaster::ReleaseCast, callerprop (fixpoint) sim 0.77)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405ca880 -- try to start/advance an interaction on the +0x28 target: run vcall 0x50 probe + sub_1405caca0; on success update state/timers, else report failure
bool MagicCaster::ReleaseCast(TESBoundObject* a, char b) {
    SKD_FN(1405ca880);
    MagicItem* spell = this->currentSpell;  // +0x28 target (src: GUESS (low))
    if (spell == 0) {
        this->FinishCast();
        return false;
    }
    BSSoundHandle_Stop(((Struct_1405ca880_data*)this->sounds.data)->soundHandle);
    float feffectStrength /* name src: FO4_PDB */ = 1.0f;  // name was: effectStrength (GUESS medium) (scale passed to probe and FindTargets)
    int prevState = this->state;  // src: GUESS (medium) (state before the probe overwrites it)
    Struct_1405bf5c0* vt = (Struct_1405bf5c0*)*(void***)this;
    this->state = 5;
    int ereason /* name src: FO4_PDB */ = 0;  // name was: castReason (GUESS low) (out param of the CheckCast-style probe)
    unsigned char dualCast = this->GetIsDualCasting();  // src: GUESS (medium) (GetIsDualCasting result)
    char castOk = ((char (*)(void*, void*, unsigned char, float*, int*, char))((const MagicCaster_vtbl*)vt)->CheckCast)(this, spell, dualCast, &feffectStrength, &ereason, 0);  // src: GUESS (medium) (CheckCast result)
    if (castOk != 0 || (prevState == 6 && ereason == 8)) {
        int targetOut = 0;  // src: GUESS (low) (out value of FindTargets)
        if (this->FindTargets(feffectStrength, (unsigned*)&targetOut, (char*)a, 0, 0) != 0) {
            if (prevState == 6) return true;
            this->SpellCast(true, targetOut, spell);  // slot 0x48: SpellCast(doCast, arg2, spell)
            if (b != 0) {
                int r = spell->GetCastingType();  // src: GUESS (low)
                if (r != 2) goto L_three;
                MagicCaster_PlaySound((ActorMagicCaster*)this, 4);
                {
                    long long casterActor = (long long)this->GetCasterAsActor();  // src: GUESS (medium) (GetCasterAsActor)
                    if (casterActor != 0 && casterActor == TESObjectREFR_pPlayerRefr) {
                    L_three:
                        MagicCaster_PlaySound((ActorMagicCaster*)this, 3);
                    }
                }
                this->SendCastingDetectionEvent((SpellItem*)spell);  // src: GUESS (low)
            }
            float timer = this->castingTimer;  // src: GUESS (medium) (copied before the timer update)
            this->nextTargetUpdate = MagicSystem_GetMagicCasterTargetUpdateInterval() + timer;
            return true;
        }
    }
    long long casterActor = (long long)this->GetCasterAsActor();  // src: GUESS (medium) (GetCasterAsActor)
    TESForm* avEffect = spell->GetAVEffect();  // src: GUESS (medium) (MagicItem::GetAVEffect result)
    int spellType = spell->GetSpellType();  // src: GUESS (low) (type returned by vcall 0x298)
    bool isFoodType = (spellType == 8);  // src: GUESS (low) (spell type 8 special case)
    if (casterActor != 0 && avEffect != 0 && !isFoodType) {
        TESForm* effectSetting = MagicSystem_GetMagicFailureSound(spellType);  // src: GUESS (low) (magic failure sound lookup)
        if (effectSetting != 0) {
            char loc[28];
            Actor_PlayASound((void*)casterActor, loc, effectSetting->formID, 0, 0x11, true);
        }
    }
    void* hudMessage = MagicSystem_GetCannotCastString(ereason);  // src: GUESS (low) (cannot-cast string handle)
    if (casterActor != 0 && casterActor == TESObjectREFR_pPlayerRefr) {
        if (isFoodType) {
            if (spell->IsFood() == 0) goto L_skip;
        }
        SendHUDMessage_ShowHUDMessage(hudMessage, 0, true);
    }
L_skip:
    MagicCaster_InterruptCast(this, 1);
    return false;
}

namespace {

using refhandle::ReferencePointer;

struct FoundReferences : bstarray::ScrapArray<TESObjectREFR*> {
    __forceinline ~FoundReferences() {
        for (unsigned i = 0, count = this->items ? this->size : 0; i < count; ++i)
            if (this->items[i]) refs::Release(static_cast<BSHandleRefObject*>(this->items[i]));
    }
};

// Looks through the effects of a spell for the most important one and the one that reaches farthest.
struct EffectCollector {  // MagicItemDataCollector
    const void* vtable;
    unsigned long long unk08 = 0;
    struct Array {  // a BSTArray
        void* data;
        unsigned _pad_8[2];
        unsigned size;
        unsigned _pad_14;
        __forceinline Array() {
            BSTArrayHeapAllocator_ctor((char*)this);
            BSTArrayBase_ctor(&size);
        }
        __forceinline ~Array() {
            if (data) {
                BSTArrayHeapAllocator_Deallocate((void**)this);
                size = 0;
            }
            BSTArrayBase_dtor_e0ca0(&size);
            BSTArrayHeapAllocator_dtor(this);
        }
    } all;                              // 10
    Effect* mainEffect = nullptr;       // 28
    unsigned unk30 = 0xFFFFFFFF;        // 30
    Effect* largestEffect = nullptr;    // 38
    float radius = 0.0f;                // 40
    unsigned flags;                     // 44
    char unk48 = 0;                     // 48

    __forceinline EffectCollector(const MagicItem* item, bool hasRadius) {
        const unsigned kUnk1 = 1 << 1, kNoArea = 1 << 2, kIngredient = 1 << 3;  // src: GUESS (low)
        vtable = vtbl_1418f6308;
        flags = (item->formType == FormType::kIngredient ? kIngredient : 0) | (kUnk1 + (hasRadius ? kNoArea : 0));
    }
};

struct Results {  // MagicTarget::ResultsCollector: tells what became of the effects
    void* target;
    void* caster;
    void* item;
    int result = 0;
    __forceinline Results(void* itsTarget, void* itsCaster, void* itsItem) : target(itsTarget), caster(itsCaster), item(itsItem) {}
    __forceinline ~Results() { MagicTarget_ResultsCollector_ReportResults((long long*)this); }
};

struct PostCreation {  // a MagicTarget::IPostCreationModification: gives the new effect its place and power
    const void* vtable;
    void* caster;
    Effect* effect;
    Effect* mainEffect;
    Actor* actor;
    Projectile* projectile;
    float power;  // 30
    unsigned _pad_34;
    const float* place;  // 38
    unsigned short unk40;
    unsigned char unk42;
    __forceinline ~PostCreation() { MagicTarget_IPostCreationModification_dtor((void**)this); }
};
struct IsPossibleTarget {  // the filter for the search
    const void* vtable;
    const float* place;
    Actor* caster;
    bool ignoresSight;
};
struct AreaFunctor {  // MagicCaster::FindTargetsInAreaFunctor
    MagicCaster* caster;
    MagicTarget* directTarget;  // had it already
    Effect* effect;
    Effect* mainEffect;
    MagicItem* item;
    void* unk28;
    Actor* actor;
    float power;  // 38
    unsigned _pad_3C;
    const float* place;                 // 40
    float radius;                       // 48  squared
    unsigned _pad_4C;
    Projectile* projectile;  // 50
    unsigned unk58;
    unsigned short unk5C;
    bool unk5E;
    bool unk5F;
};
static_assert(sizeof(AreaFunctor) == 0x60, "area functor layout");
struct SkillUse {  // MagicItem::SkillUsageData
    Effect* effect;
    int skill;
    float points;
    bool isCustom;
};

const float kNotGiven = -1.0f;

__forceinline Actor* CasterOf(MagicCaster* self, TESObjectREFR* shooter) {
    return shooter && shooter->formType == FormType::kActorCharacter ? (Actor*)shooter : self->GetCasterAsActor();
}
__forceinline Effect* const& EffectAt(const MagicItem* item, unsigned index) { return (*(Effect* const* const*)&item->effects.data)[index]; }

// The one who was hit gets the effect.
__forceinline void AddToTarget(MagicCaster* self, MagicItem* item, unsigned index, const EffectCollector& collected, Projectile* projectile, float power,
                               const float* place, Actor* caster, MagicTarget* target, Results* results) {
    PostCreation creation;
    creation.vtable = vtbl_1418f8768;
    creation.caster = self;
    creation.effect = EffectAt(item, index);
    creation.mainEffect = collected.mainEffect;
    creation.projectile = projectile;
    creation.power = power;
    creation.place = place;
    creation.unk40 = 0;
    creation.unk42 = 0;
    creation.actor = self->GetCasterAsActor();
    float magnitude = EffectItem_GetMagnitude(EffectAt(item, index));
    if (self->magnitudeOverride != 0.0f) magnitude = self->magnitudeOverride;
    Effect* const effect = EffectAt(item, index);
    typedef unsigned (*GetCastingSource)(MagicCaster*);
    const unsigned castingSource = ((unsigned int (*)(MagicCaster*))(*(const MagicCaster_vtbl**)self)->GetCastingSource)(self);  // class: GUESS (confidence: medium) (read, not recorded)

    MagicTarget__AddTargetData data;
    data.caster = caster;
    data.magicItem = item;
    data.effect = effect;
    data.source = nullptr;
    data.resultsCollector = results;
    data.power = 1.0f;
    data.castingSource = castingSource;
    data.magnitude = magnitude;
    data.postCreationCallback = &creation;
    data.explosionPoint = {place[0], place[1], place[2]};
    data.areaTarget = true;
    data.dualCasted = self->GetIsDualCasting();
    target->AddTarget((void**)&data);
}
// And everybody around, as far as this effect reaches.
__forceinline void AddToOthers(MagicCaster* self, MagicItem* item, unsigned index, const EffectCollector& collected, Projectile* projectile, float power,
                               const float* place, MagicTarget* target, const FoundReferences& others, bool unk5F) {
    AreaFunctor functor;
    functor.caster = self;
    functor.directTarget = target;
    functor.effect = EffectAt(item, index);
    functor.mainEffect = collected.mainEffect;
    functor.item = item;
    functor.unk28 = nullptr;
    functor.power = power;
    functor.place = place;
    functor.projectile = projectile;
    functor.unk58 = 0;
    functor.unk5C = 0;
    functor.unk5E = false;
    functor.unk5F = unk5F;
    const float radius = (float)(int)EffectItem_GetArea(functor.effect) * fMagicUnitsPerFoot;
    functor.radius = radius * radius;
    functor.actor = self->GetCasterAsActor();
    const int kGoOn = 1;
    for (unsigned i = 0, count = others.size; i < count; ++i)
        if (MagicCaster_FindTargetsInAreaFunctor_call((void**)&functor, (char*)others.items[i]) != kGoOn) break;
}

// A spell that needs no target teaches something even if it hits nobody.
__forceinline void Practise(MagicItem* item, Effect* mainEffect, const Projectile* projectile, Actor* caster) {
    if (!mainEffect || !sub_14014b870((char*)((Effect*)mainEffect)->baseEffect)) return;
    SkillUse use = {mainEffect, -1, 0.0f, false};
    if (!(uint8_t)item->GetSkillUsageData(&use) || use.isCustom) return;
    const unsigned kConcentration = 2;  // src: COMMONLIB (MagicSystem::CastingType)
    if (item->GetCastingType() == kConcentration) use.points *= ((Struct_Projectile_data_objectReference*)projectile->data.objectReference)->unkF4;
    typedef void (*UseSkill)(Actor*, int skill, float points, MagicItem*, int);
    ((void (*)(Actor*, int, float, MagicItem*, int))(*(const Actor_vtbl**)caster)->UseSkill)(caster, use.skill, use.points, item, 0);  // class: GUESS (confidence: low) (read, not recorded)
}

}  // namespace

// sub_1405cbd90  name: MagicCaster::FindTargets  // src: FO4_PDB (order: between 1405cbd40 and 1405cd0d0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1624, here 1684)
// A spell has hit something: gives its effects to the one who was hit, and to everybody around as far as they reach.
// locals: src: GUESS (confidence: high) (named from their use)
void MagicCaster::FindTargets(float* place /* src: GUESS (high) */, Projectile* projectile /* src: GUESS (high) */,
                              TESObjectREFR* hit /* src: GUESS (high) */, float givenPower /* src: GUESS (medium) */, float givenRadius /* src: GUESS (medium) */,
                              char isRadiusInUnits /* src: GUESS (medium) */, char unk5F /* src: GUESS (low) */) {
    SKD_FN(1405cbd90);
    if (!projectile) return;
    const unsigned kDualCastBit = 28;
    this->SetDualCasting(projectile->flags >> kDualCastBit & 1);
    FoundReferences others;
    MagicItem* const item = projectile->spell;
    const bool hasRadius = givenRadius > kNotGiven;
    unsigned shooterHandle = projectile->shooter;
    ReferencePointer shooter;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&shooterHandle, (char**)&shooter.object);
    Actor* const caster = CasterOf(this, shooter.object);
    MagicTarget* const target = hit ? (MagicTarget*)hit->GetMagicTarget() : nullptr;
    const float power = givenPower == kNotGiven ? projectile->power : givenPower;
    EffectCollector collected(item, hasRadius);
    item->Traverse((MagicItemDataCollector*)&collected);

    const auto isLeftToExplosion = [](const Effect* effect) { return EffectSetting_DoesExplosionHandleMagicFindTargets((char*)effect->baseEffect) != 0; };
    float radius = hasRadius ? givenRadius : collected.radius;
    if (!collected.largestEffect || !isLeftToExplosion(collected.largestEffect)) {
        const bool ignoresSight = item->IgnoreLOS();
        if (fabsf(radius) > 0.0001f) {
            if (!hasRadius || !isRadiusInUnits) radius *= fMagicUnitsPerFoot;
            IsPossibleTarget filter = {vtbl_1418f8888, place, this->GetCasterAsActor(), ignoresSight};
            ProcessLists_GetActorsWithinRangeOfPointFilter_87d30(ProcessLists_pInstance, place, radius, (char*)&others, &filter, 0);
        }
    }
    {
        Results results(target, caster, item);
        for (unsigned i = 0; i < item->effects.size; ++i) {
            if (!EffectAt(item, i)) continue;
            if (target && hit != this->GetCasterStatsObject()) AddToTarget(this, item, i, collected, projectile, power, place, caster, target, &results);
            if (!isLeftToExplosion(EffectAt(item, i))) AddToOthers(this, item, i, collected, projectile, power, place, target, others, unk5F != 0);
        }
    }
    if (!target && others.size == 0) Practise(item, collected.mainEffect, projectile, caster);
}

// sub_1405cd180  name: MagicCaster::GetMagicCasterFormID  // src: FO4_PDB (MagicCaster::GetMagicCasterFormID, obj order: same position between paired neighbours, sim 1.00)
// sub_1405cd180: call vfunc+0x68(this, 0); return non-null result's dword at +0x14, else the null result.
long long MagicCaster::GetMagicCasterFormID() {
    SKD_FN(1405cd180);
    // vtbl slot 0x0D (0x68 / 8) is GetCasterObjectReference(this, outCaster)
    TESObjectREFR* ref = (*(MagicCaster_vtbl**)(this))->GetCasterObjectReference(this, nullptr);  // src: GUESS (medium)
    if (ref)
        return ref->formID;
    return (long long)ref;
}

// sub_1405cd270  name: MagicCaster::SetDesiredTarget  // src: FO4_PDB (MagicCaster::SetDesiredTarget, Diaphora partial match (Local affinity, ratio 0.852), agrees with candidate rank 1)
// sub_1405cd270 -- store a default id (global) or a computed one into this+0x20, depending on the form's modified bits.
void MagicCaster::SetDesiredTarget(TESObjectREFR* apDesiredTarget /* name src: FO4_PDB */) {
    SKD_FN(1405cd270);
    uint32_t refHandle;  // src: GUESS (medium) -- out-param of CreateRefHandle
    if (apDesiredTarget != 0 && (apDesiredTarget->_refCount & 0x3ff) != 0) {
        CreateRefHandle(&refHandle, apDesiredTarget);
        this->desiredTarget = refHandle;
    } else {
        this->desiredTarget = BSUntypedPointerHandle_16_10_hNull;
    }
}

// sub_1405cd2f0  name: MagicCaster::DeselectSpell  // src: FO4_PDB (MagicCaster::DeselectSpell, Diaphora partial match (Local affinity, ratio 0.836), agrees with candidate rank 1)
// sub_1405cd2f0 -- teardown: if obj+0x28 set: vtbl[8](obj, 1); three sub_140cc96a0 on (obj->+8)+0xc/+0x18/+0x30; state(+0x30)=9;
// vtbl[9](obj,0,0,0); sub_1405cd6b0(obj). Then tail-call vtbl[0x12](obj).
void MagicCaster::DeselectSpell() {
    SKD_FN(1405cd2f0);
    if (this->currentSpell != nullptr) {
        this->InterruptCastImpl(true);
        BSSoundHandle_Stop((char*)*(long long*)&this->sounds.data + 0xc);
        BSSoundHandle_Stop((char*)*(long long*)&this->sounds.data + 0x18);
        BSSoundHandle_Stop((char*)*(long long*)&this->sounds.data + 0x30);
        this->state = 9;  // state enum set to 9 (teardown complete)
        ((void (*)(void*, long long, long long, long long))(*(MagicCaster_vtbl**)(this))->SpellCast)(this, 0, 0, 0);
        this->FinishCast();
    }
    this->DeselectSpellImpl();
}

// sub_1405cd3f0  name: MagicCaster::SetNextTargetUpdate  // src: FO4_PDB (MagicCaster::SetNextTargetUpdate, Diaphora partial match (Local affinity, ratio 0.919), agrees with candidate rank 1)
// sub_1405cd3f0: *(float*)(a1+0x40) = sub_1401537d0() + *(float*)(a1+0x34)
void MagicCaster::SetNextTargetUpdate() {
    SKD_FN(1405cd3f0);
    float castingTimer = this->castingTimer;
    this->nextTargetUpdate = MagicSystem_GetMagicCasterTargetUpdateInterval() + castingTimer;
}

// sub_1405cd950  name: MagicCaster::StopCastingSounds  // src: FO4_PDB (MagicCaster::StopCastingSounds, obj order: same position between paired neighbours, sim 0.97)
bool MagicCaster::StopCastingSounds() {
    SKD_FN(1405cd950);
    unsigned int i = 0;  // src: GUESS (high)
    bool lastResult;  // src: GUESS (medium) (result of the final Stop call)
    do {
        // sounds is a BSTArray at +0x08; each BSSoundHandle is 12 bytes
        lastResult = ((bool (*)(int* self))BSSoundHandle_Stop)((int*)((char*)this->sounds.data + 12 * i));  // src: GUESS (low)
        i = i + 1;
    } while ((int)i <= 4);
    return lastResult;  // src: GUESS (low)
}

// sub_1405cdb10  name: MagicCaster::ReleaseSound  // src: FO4_PDB (MagicCaster::ReleaseSound, Diaphora partial match (Local affinity, ratio 0.849), agrees with candidate rank 1)
// sub_1405cdb10: if sub_140cc9730(elem[a2]) then return sub_140cc9dd0(elem[a2]); elem stride 12 at a1->+8
bool MagicCaster::ReleaseSound(unsigned int aeID /* name src: FO4_PDB */) {
    SKD_FN(1405cdb10);
    u64 byteOffset = (u64)aeID * 12;  // src: GUESS (medium) (12-byte element stride) [retyped byteOffset -> u64: GUESS (confidence: low), read off the code]
    bool valid = BSSoundHandle_IsValid((int*)((char*)this->sounds.data + byteOffset));  // src: GUESS (medium) (result of IsValid check)
    if (valid)
        return BSSoundHandle_NonForwardingRelease((int*)((char*)this->sounds.data + byteOffset));
    return valid;  // src: GUESS (low)
}

// sub_1405cdb80  name: MagicCaster::StartCharge  // src: FO4_PDB (MagicCaster::StartCharge, Diaphora partial match (Local affinity, ratio 0.891), agrees with candidate rank 1)
// sub_1405cdb80: sets self->+0x30 = 2, calls vtable slot 4; if it returns true, tail-calls sub_1405cda50(self, 1).
void MagicCaster::StartCharge() {
    SKD_FN(1405cdb80);
    this->state = 2;
    if (this->StartChargeImpl())
        MagicCaster_PlaySound((ActorMagicCaster*)this, 1);  // callee takes an untyped pointer
}

// sub_1405cdbc0  name: MagicCaster::StartReady  // src: FO4_PDB (MagicCaster::StartReady, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1405cdbc0: sets state=3, calls vfunc[5], then tail-calls sub_1405cda50(self,2) if state still 3
long long MagicCaster::StartReady() {
    SKD_FN(1405cdbc0);
    s64 vtblAddr = *(long long*)this;  // src: GUESS (medium) vtable pointer load
    // state is set before the virtual call; the callee may observe it
    this->state = 3;
    s64 result = this->StartReadyImpl();  // src: GUESS (medium) vfunc slot 5 (StartReadyImpl)
    if (this->state == 3)
        return ((long long (*)(long long*, unsigned long long))MagicCaster_PlaySound)((long long*)this, 2);
    return result;
}

// sub_1405cdc00  name: MagicCaster::StartCast  // src: FO4_PDB (MagicCaster::StartCast, obj order: same position between paired neighbours, sim 1.00)
// sub_1405cdc00 -- set state 4, reset the sub-state at +0x44 if the owner's vfn 0x2a8 reports 2, then
// tail-call this->vfn 0x30.
void MagicCaster::StartCast() {
    SKD_FN(1405cdc00);
    this->state = 4;
    MagicItem* owner = this->currentSpell;  // src: GUESS (medium)
    int ownerResult = ((int (*)(void*))(*(const MagicItem_vtbl**)(owner))->GetCastingType)(owner);  // src: GUESS (low)
    if (ownerResult == 2) *(int*)&this->projectileTimer = 0;
    this->StartCastImpl();
}

// sub_1405ce170  name: MagicCaster::FireProjectileFromSource  // src: FO4_PDB (order: between 1405cdea0 and 1405cee30; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1797, here 1492)
// sub_1405ce170: computes projectile/spell launch position and angles for a magic caster and spawns the projectile
MagicProjectileSource* MagicCaster::FireProjectileFromSource() {
    SKD_FN(1405ce170);
    MagicItem* item = this->currentSpell;  // src: GUESS (high)
    if (!item) {
        return nullptr;
    }

    Effect* eff = (Effect*)(item->GetCostliestEffectItem(2, 0));  // src: GUESS (medium)
    unsigned long long mgef = (unsigned long long)item->GetAVEffect();  // src: GUESS (medium)
    MagicProjectileSource* projBase = nullptr;  // src: GUESS (medium)
    if (mgef) {
        bool flag = this->GetIsDualCasting();  // src: GUESS (medium)
        projBase = (MagicProjectileSource*)EffectSetting_GetProjectile(mgef, flag);
    }

    if (!eff || !projBase) {
        return projBase;
    }

    // Resolve the caster; fall back to the caster object reference when no actor is present.
    Actor* caster = nullptr;  // src: GUESS (medium)
    TESObjectREFR* fallbackNode = (*(MagicCaster_vtbl**)(this))->GetCasterObjectReference(this, &caster);  // src: GUESS (medium)
    if (caster) {
        if ((char*)caster == ((char*)TESObjectREFR_pPlayerRefr) && this->desiredTarget != (BSUntypedPointerHandle_16_10_hNull)) {
            this->desiredTarget = g_pPlayer->lockedTargetHandle;
        }
    } else if (!fallbackNode) {
        return projBase;
    }

    unsigned int handle = this->desiredTarget;  // src: GUESS (medium)
    RefGuard targetGuard;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &targetGuard.p);

    Vec3 pos;  // src: GUESS (medium)
    pos.x = 0.0f;
    pos.y = 0.0f;
    pos.z = 0.0f;

    float defX = NiPoint3_ZERO;  // src: GUESS (low)
    float defY = g_HighProcessData_ctor_float;  // src: GUESS (low)
    Vec3 angles;  // src: GUESS (medium)
    angles.x = defX;
    angles.y = defY;
    angles.z = g_HighProcessData_ctor_float_2;

    NiNode* magicNode = this->GetMagicNode();  // src: GUESS (medium)
    TESObjectREFR* target = (TESObjectREFR*)targetGuard.p;  // src: GUESS (medium)

    if (caster && !caster->IsOnMount()) {
        // Launch origin: magic node if available, otherwise derived from the caster's bounds.
        if (magicNode) {
            pos.x = magicNode->world.translate.x;
            pos.y = magicNode->world.translate.y;
            pos.z = magicNode->world.translate.z;
        } else {
            pos.x = caster->data.location.x;
            pos.y = caster->data.location.y;
            pos.z = caster->data.location.z;
            Vec3 bMax, bMin;  // src: GUESS (medium)
            Vec3* pMax = (Vec3*)caster->GetBoundMax(&bMax);  // src: GUESS (medium)
            Vec3* pMin = (Vec3*)caster->GetBoundMin((float*)&bMin);  // src: GUESS (medium)
            float dz = pMax->z - pMin->z;  // src: GUESS (medium)
            pos.x += defX;
            pos.y += defY;
            pos.z += dz * kFloat_0p7;
        }
        caster->AdjustLocationForFirstPerson((float*)&pos);

        Struct_1405ce170_proc* proc = (Struct_1405ce170_proc*)caster->race;  // src: GUESS (medium)
        if (proc && (proc->flags & 1) != 0 && magicNode) {
            float rx, ry, rz;  // src: GUESS (low)
            NiMatrix3_ToEulerAnglesZXY((float*)&magicNode->world, &rx, &ry, &rz);
            angles.x = ry;
            angles.z = rx;
        } else {
            angles.z = Actor_GetAimHeading(caster);
            angles.x = Actor_GetAimLooking(caster);
            if (!caster->IsInActiveCombat() && target && (char*)caster != ((char*)TESObjectREFR_pPlayerRefr)) {
                Vec3 tmpPos = pos;  // src: GUESS (medium)
                Vec3 tmpOut;  // src: GUESS (medium)
                float* res = CombatUtilities_GetAngleToProjectedTarget(&tmpOut.x, &tmpPos.x, target, projBase->projectileSpeed, 0.0f, 2);  // src: GUESS (medium)
                angles.x = res[0];
                angles.y = res[1];
                angles.z = res[2];
            }
        }
    } else if (fallbackNode) {
        if (magicNode) {
            pos.x = magicNode->world.translate.x;
            pos.y = magicNode->world.translate.y;
            pos.z = magicNode->world.translate.z;
            if (target) {
                Vec3 tmpPos = pos;  // src: GUESS (medium)
                Vec3 tmpOut;  // src: GUESS (medium)
                float* res = CombatUtilities_GetAngleToProjectedTarget(&tmpOut.x, &tmpPos.x, target, projBase->projectileSpeed, 0.0f, 2);  // src: GUESS (medium)
                angles.x = res[0];
                angles.y = res[1];
                angles.z = res[2];
            } else {
                float rx, ry, rz;  // src: GUESS (low)
                NiMatrix3_ToEulerAnglesZXY((float*)&magicNode->world, &rx, &ry, &rz);
                angles.x = ry;
                angles.z = rx;
            }
        } else {
            pos.x = fallbackNode->data.location.x;
            pos.y = fallbackNode->data.location.y;
            pos.z = fallbackNode->data.location.z;
            Vec3 bMax, bMin;  // src: GUESS (medium)
            Vec3* pMax = (Vec3*)fallbackNode->GetBoundMax(&bMax);  // src: GUESS (medium)
            Vec3* pMin = (Vec3*)fallbackNode->GetBoundMin((float*)&bMin);  // src: GUESS (medium)
            pos.z += (pMax->z - pMin->z) * kFloat_0p5_copy3;
            if (target) {
                Vec3 tmpPos = pos;  // src: GUESS (medium)
                Vec3 tmpOut;  // src: GUESS (medium)
                float* res = CombatUtilities_GetAngleToProjectedTarget(&tmpOut.x, &tmpPos.x, target, projBase->projectileSpeed, 0.0f, 2);  // src: GUESS (medium)
                angles.x = res[0];
                angles.y = res[1];
                angles.z = res[2];
            }
        }
    }

    // Aim correction against the target when the caster has a valid controller.
    if ((char*)caster != (char*)g_pPlayer && caster && caster->IsInActiveCombat()) {
        CombatController* cellOrController = caster->combatController;  // src: GUESS (medium)
        Vec3 targetPos;  // src: GUESS (medium)
        targetPos.x = NiPoint3_ZERO;
        targetPos.y = g_HighProcessData_ctor_float;
        targetPos.z = g_HighProcessData_ctor_float_2;
        if (CombatController_GetAimLocation_629f0((char*)cellOrController, this, (unsigned int*)&targetPos)) {
            if (((projBase->projectileFlags >> 10) & 1) == 0) {
                Vec3 diff;  // src: GUESS (medium)
                diff.x = targetPos.x - pos.x;
                diff.y = targetPos.y - pos.y;
                diff.z = targetPos.z - pos.z;
                CombatUtilities_GetAimAnglesFromVector(&diff.x, &angles.z, &angles.x);
            }
        }
    }

    CombatController* targetActor = (CombatController*)(caster ? (void*)caster->combatController : nullptr);  // src: GUESS (medium)
    unsigned int area = EffectItem_GetArea(eff);  // src: GUESS (low)
    TESObjectREFR* src = (TESObjectREFR*)(caster ? (char*)caster : ((char*)fallbackNode));  // src: GUESS (medium)
    if (!this->FireProjectile((BGSProjectile*)projBase, src, targetActor, &pos.x, angles.z, angles.x, area, nullptr)) {
        projBase = nullptr;
    }

    return projBase;
}

// sub_1405ce750  name: MagicCaster::FireProjectile  // src: FO4_PDB (order: between 1405ce170 and 1405ce8b0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 293, here 207)
// sub_1405ce750: type-gated dispatch on a2/a4 via vtable queries, then sub_1405ce8b0.
bool MagicCaster::FireProjectile(Effect* spell /* src: GUESS (low) */, char* outReason /* src: GUESS (low) */, void* target__p) {
    SKD_FN(1405ce750);
    Struct_1405ce750_target* target /* src: GUESS (low) */ = (Struct_1405ce750_target*)target__p;
    Actor* casterObj = 0;  // src: GUESS (low)
    CombatController* casterExtra = 0;  // src: GUESS (low)
    TESObjectREFR* casterRef = (*(MagicCaster_vtbl**)(this))->GetCasterObjectReference(this, &casterObj);  // src: GUESS (medium)
    TESObjectREFR* casterRefBits = casterRef;  // src: GUESS (low)
    float heading;  // src: GUESS (medium)
    float pitch;  // src: GUESS (medium)
    if (casterObj) {
        casterExtra = casterObj->combatController;
        heading = casterObj->GetHeading(0);
        pitch = Actor_GetAngleX((char*)casterObj);
    } else {
        heading = casterRef->data.angle.z;
        pitch = casterRef->data.angle.x;
    }
    if (!spell)
        return false;
    if (target) {
        EffectSetting* spellData = spell->baseEffect;  // src: GUESS (low)
        if ((int)spellData->data.delivery == 4 && spellData->data.projectileBase != nullptr) {
            if (target->unkC0 != 0)
                return false;
            Struct_1405ce750_effectItem* effectItem = target->effectItem;  // src: GUESS (low)
            if (!effectItem)
                return false;
            unsigned int effectType = effectItem->collisionFilter & 0x7F;  // src: GUESS (low)
            if (effectType != 1 && effectType != 0xD && effectType != 0x11)
                return false;
        }
    }
    EffectSetting* spellBase = spell->baseEffect;  // src: GUESS (low)
    int itemFlags = EffectItem_GetArea(spell);  // src: GUESS (low)
    unsigned char dualCast = this->GetIsDualCasting();  // src: GUESS (medium)
    BGSProjectile* castContext = ((BGSProjectile * (*)(char* a, unsigned char b)) EffectSetting_GetProjectile)((char*)spellBase, dualCast);  // src: GUESS (low)
    if (this->FireProjectile(castContext, casterRefBits, casterExtra, (float*)outReason, heading, pitch, itemFlags, (char*)target))
        return true;
    return false;
}

namespace {

const unsigned kVatsPlayback = 4;  // src: COMMONLIB (VATS::VATS_MODE)

// Where the ray of a beam or a touch spell ended (Havok's ray cast output).
struct SpellHit {
    unsigned char ray[0x30];
    float normal[4];  // 30
    unsigned char _pad_40[0x10];
    int shapeKeys[8];  // 50  from the outermost shape inwards, -1 behind the last one
    unsigned char _pad_70[0x10];
    void* collidable;  // 80
    unsigned char _pad_88[0x38];
    void* unkC0;  // C0
};

// A command the player gave in the slow-motion mode (Skyrim's killcam grew out of it).
struct VatsCommand {
    int action;  // 00
    int _pad_04;
    char shotsLeft;  // 08
    unsigned char _pad_09[3];
    unsigned target;  // 0C
};

bool IsBeamOrFlame(const BGSProjectile* projectile) {
    const unsigned kType = 0x7F, kBeam = 4, kFlame = 8;  // src: COMMONLIB (BGSProjectileData::Type)
    const unsigned type = (*(const unsigned*)&projectile->data_80.flags >> 16) & kType;
    return type == kBeam || type == kFlame;
}

// In a killcam a beam goes to the target that was chosen for it.
__forceinline bool AimAtVatsTarget(LaunchData* launch) {
    VatsCommand* const command = (VatsCommand*)VATS_GetFirstQueuedCommand(VATS_pInstance);
    if (!command) return false;
    refhandle::ReferencePointer target;
    BSPointerHandleManagerInterface_GetSmartPointer(&command->target, (char**)&target.object);
    if (!target.object || target.object->IsDead(0)) return false;
    launch->desiredTarget = target.object;
    return true;
}

// The killcam follows the first projectile of the command and counts the others down.
__forceinline void CountVatsShot(Projectile* projectile) {
    VatsCommand* const command = (VatsCommand*)VATS_GetFirstQueuedCommand(VATS_pInstance);
    if (!command || !command->shotsLeft || !ActionPoints_IsAttackAction((char*)(uintptr_t)(unsigned)command->action)) return;
    if (((VATS*)VATS_pInstance)->firstProjectile) return;
    VATS_SetFirstProjectile(VATS_pInstance, (char*)projectile);
    if (!command->shotsLeft || --command->shotsLeft == 0) VATS_SetLastProjectile(VATS_pInstance, projectile);
}

void LeaveImpactMark(Projectile* projectile, float* origin, SpellHit* hit) {
    if (!hit->collidable || hit->unkC0) return;
    int innermostShape = -1;
    for (int i = 0; i < 8 && hit->shapeKeys[i] != -1; ++i) innermostShape = hit->shapeKeys[i];
    const BGSMaterialType* const material = Projectile_GetMaterialAtImpact(nullptr, origin, (ProjectileImpactRecord*)hit->collidable, innermostShape);
    const int materialId = material ? (int)material->materialID : 0;
    const float kUnitsPerMeter = 69.99125f;
    float push[3] = {hit->normal[0] * kUnitsPerMeter, hit->normal[1] * kUnitsPerMeter, hit->normal[2] * kUnitsPerMeter};
    Opaque_1405ce8b0_node* const decals = (Opaque_1405ce8b0_node*)projectile->GetDecalGroup();
    Projectile_ApplyDecals(projectile, origin, push, materialId, true, nullptr, decals, true);
}

}  // namespace

// sub_1405ce8b0  name: MagicCaster::FireProjectile  // src: FO4_PDB (order: between 1405cdea0 and 1405cee30; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1203, here 1394)
// Sends the spell's projectile off, with what makes it special: a dual cast is bigger and stronger, the player's locked target or the killcam's
// target is aimed at, and a beam that hit something at once leaves its mark there.
// locals: src: GUESS (confidence: high) (named from their use)
bool MagicCaster::FireProjectile(BGSProjectile* projectileBase /* src: GUESS (high) */, TESObjectREFR* shooter /* src: GUESS (high) */,
                                 CombatController* combatController /* src: GUESS (high) */, float* origin /* src: GUESS (high) */, float angleZ /* src: GUESS (high) */,
                                 float angleX /* src: GUESS (high) */, int area /* src: GUESS (high) */, char* contactInfo /* src: GUESS (medium) */) {
    SKD_FN(1405ce8b0);
    SpellHit* const hit = (SpellHit*)contactInfo;
    PlayerCharacter* const player = g_pPlayer;
    const bool byPlayer = shooter && (long long)shooter == TESObjectREFR_pPlayerRefr;
    MagicItem* const spell = this->currentSpell;
    const int castingSource = ((int (*)(void*))(*(MagicCaster_vtbl**)this)->GetCastingSource)(this);  // the header says void
    LaunchData launch(projectileBase, shooter, combatController, origin, angleZ, angleX, area, spell, castingSource);

    launch.parentCell = shooter ? shooter->parentCell : nullptr;
    if (!launch.parentCell && byPlayer && player->IsOnMount()) {  // on a dragon, between the cells
        TESWorldSpace* const world = g_tes->worldSpace;  // src: GUESS (medium)
        launch.parentCell = world ? world->GetSkyCell() : nullptr;
    }
    const bool aimsAtVatsTarget =
        byPlayer && ((VATS*)VATS_pInstance)->mode == kVatsPlayback && projectileBase && IsBeamOrFlame(projectileBase) && AimAtVatsTarget(&launch);
    if (hit) {
        launch.contactNormal[0] = hit->normal[0];
        launch.contactNormal[1] = hit->normal[1];
        launch.contactNormal[2] = hit->normal[2];
    }

    if (this->GetIsDualCasting()) {
        EffectSetting* const effect = (EffectSetting*)MagicItem_GetAVEffect((char*)launch.spellItem);
        if (effect && !sub_14014b810((char*)effect)) launch.scale = effect->data.dualCastScale;
    }
    Actor* const caster = this->GetCasterAsActor();
    if (this->GetIsDualCasting() && this->currentSpell && caster) {
        const float cost = MagicItem_CalculateTotalGoldValue((void**)launch.spellItem, caster);
        launch.power = MagicFormulas_CalcDualCastingEffectivenessMult((char*)static_cast<ActorValueOwner*>(caster), cost);
    }
    const unsigned char kTargetLocked = 1 << 2;  // src: COMMONLIB (PlayerCharacter::PlayerFlags)
    if (byPlayer && *(const unsigned char*)&player->playerFlags.dragonRideTargetLocked & kTargetLocked) {
        unsigned lockedTarget = player->lockedTargetHandle;
        refhandle::ReferencePointer target;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&lockedTarget, (char**)&target.object);
        launch.desiredTarget = target.object;
        launch.autoAim = 0;
        launch.forceConeOfFire = 1;
    }

    unsigned projectileHandle;
    Projectile_Launch(&projectileHandle, (char*)&launch);
    Projectile* projectile = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_d03f0(&projectileHandle, (char**)&projectile);

    const unsigned nullHandle = BSUntypedPointerHandle_16_10_hNull;
    if (projectile->desiredTarget == nullHandle && aimsAtVatsTarget) {
        TESObjectREFR* const target = (TESObjectREFR*)launch.desiredTarget;
        const bool isBeingDeleted = target && (target->_refCount & refs::kHandleRefCountMask) == 0;
        unsigned handle = nullHandle;
        if (!isBeingDeleted) CreateRefHandle(&handle, target);
        projectile->desiredTarget = handle;
    }
    const VATS* const vats = (VATS*)VATS_pInstance;
    if (vats->mode == kVatsPlayback && this->GetCasterAsActor() == vats->attacker) CountVatsShot(projectile);
    if (projectile->IsMine() && hit) LeaveImpactMark(projectile, origin, hit);

    refs::Release(projectile);
    return true;
}

// sub_1405ceea0  name: MagicCaster::PlayReleaseSound  // src: LE_MAP (?PlayReleaseSound@MagicCaster@@IAEXPAVMagicItem@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 10.5)
// sub_1405ceea0: vtable-gated tag dispatch on a1 followed by tail call to sub_1405cdf50.
void MagicCaster::PlayReleaseSound(MagicItem* apSpell /* name src: FO4_PDB */) {
    SKD_FN(1405ceea0);
    bool playSecondTag;  // src: GUESS (low)
    // Casting type is read from the spell; value 2 takes the extra tag path.
    unsigned castingType = ((unsigned (*)(void*))(*(const MagicItem_vtbl**)(apSpell))->GetCastingType)(apSpell);  // src: GUESS (medium)
    if (castingType != 2) {
        playSecondTag = true;
    } else {
        MagicCaster_PlaySound((ActorMagicCaster*)this, 4);
        Actor* targetValue = this->GetCasterAsActor();  // src: GUESS (low)
        playSecondTag = (targetValue != nullptr) && (((long long)targetValue) == TESObjectREFR_pPlayerRefr);
    }
    if (playSecondTag) {
        MagicCaster_PlaySound((ActorMagicCaster*)this, 3);
    }
    this->SendCastingDetectionEvent((SpellItem*)apSpell);
}
