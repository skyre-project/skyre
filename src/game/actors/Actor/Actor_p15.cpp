// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 15: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/MagicTarget.h"
#include "types/ActorValueOwner.h"
#include "types/RefrInteraction.h"
#include "polymorphic_object.h"
#include "types/TESObjectCELL.h"
#include "types/BGSStoryTeller.h"
#include "types/TESBoundObject.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/InventoryEntryData.h"
#include "types/AIProcess.h"
#include "types/NiObjectNET.h"
#include "types/Actor.h"
#include "types/FixedStrings.h"
#include <windows.h>
#include "types/Character.h"
#include "types/BGSAttackData.h"
#include "mem_tag_high_counted_ref_rwlock.h"
#include "types/TESFullName.h"
#include "types/MagicCaster.h"
#include "types/SpellItem.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/Struct_1401bb0c0.h"
#include "havok_object.h"
#include "ref_handle.h"
#include "ref_release.h"
#include "types/BGSProjectile.h"
#include "types/GarbageCollector.h"
#include "types/NiAVObject.h"
#include "types/PlayerCamera.h"
#include "types/PlayerCharacter.h"
#include "types/Projectile.h"
#include "types/TESAmmo.h"
#include "types/TESObjectWEAP.h"
#include "types/TESRace.h"
#include "types/_nested.h"
#include "types/bhkShape.h"
#include "types/bhkWorldObject.h"
#include "types/BaseExtraList.h"
#include <intrin.h>
#include "types/TESPackage.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/TESObjectREFR.h"
#include "types/CombatController.h"
#include "types/ExtraDataList.h"
#include "types/Struct_1401f1440.h"
#include "types/TESActorBase.h"
#include "types/Struct_1406d6520.h"
#include <stdint.h>
#include "skd_ints.h"
#include "types/MagicItem.h"
#include "types/EffectSetting.h"
#include "types/ShadowSceneNode.h"
#include "types/ActiveEffect.h"
#include "types/Struct_1401944d0.h"
#include "types/TESActionData.h"
#include "types/Struct_140ebb1b0.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SkyrimVM.h"
#include "types/TESFaction.h"
#include "field_ref_guard_lock_release.h"
#include "types/MiddleHighProcessData.h"
#include "types/NiRefObject.h"
#include "types/CombatGroupRecord.h"
#include "global_names.h"  // global names
#include "types/CombatUtilities.h"
#include "types/MiddleHighUtil.h"
#include "types/IngredientItem.h"

namespace {
// Struct_RefG_1406d2f90_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefG_1406d2f90_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1406cbd70_unkD0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406cbd70_unkD0 {
    unsigned char _pad_0[0x38];
    void* graphManagerHolder;  // 38  src: GUESS (medium)
};
}

namespace {
// Struct_1406d7160_e: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406d7160_e {
    unsigned char _pad_0[0x10];
    char* baseEffect;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d7160_e) == 0x18, "Struct_1406d7160_e layout");
}

namespace {
// Struct_1406cbab0_weaponInfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406cbab0_weaponInfo {
    unsigned char _pad_0[0x19D];
    unsigned char weaponType;  // 19D  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406cbab0_weaponInfo) == 0x19E, "Struct_1406cbab0_weaponInfo layout");
}
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" float Actor_GetVoiceRecoveryTime(Actor* a);  // 1406d92b0
namespace {
// Struct_1406cc490_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406cc490_p {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406cc490_p) == 0x1B, "Struct_1406cc490_p layout");
}
extern "C" long long ExtraDataList_GetForcedTarget(void*, void*);  // 140172410
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(long long, void*);  // 14017ed00
extern "C" long long* AIProcess_GetAttackData(AIProcess*);  // 140700c60
extern "C" long long DAT_1431e7950;
namespace {
// Struct_1406cc990_actorSource: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406cc990_actorSource {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406cc990_actorSource) == 0xC0, "Struct_1406cc990_actorSource layout");
}
// Opaque_1406cc990_uiObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406cc990_uiObj;
extern "C" const char* DAT_1420af8c0;
extern "C" void* DAT_1431df300;
extern "C" float DAT_1418d2638;
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned BSRandom_UnsignedInt(void*, int);  // 140ce44e0
extern "C" float MagicFormulas_CalcDiseaseTransferChance(int);  // 140422080
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, Struct_1401bb0c0* ctx, bool dedupe);  // 140991a30
extern "C" void* ContractedDisease_GetEventSource();  // 1406d1660
extern "C" void sub_1406d0eb0(void*, void*);
extern "C" float sub_140727e50(AIProcess* p);
struct AlchemyItem;
struct CombatController;
struct EnchantmentItem;
struct EffectSetting;
struct MagicItem;
struct TESObjectCELL;
struct bhkWorld;
namespace {
// Projectile::LaunchData on the stack (layout: types/Projectile__LaunchData.h, names: COMMONLIB); its vtable is set by hand.
struct LaunchData {
    const void* vtbl;                    // 00
    clib::NiPoint3 origin;               // 08
    clib::NiPoint3 contactNormal;        // 14
    BGSProjectile* projectileBase;       // 20
    TESObjectREFR* shooter;              // 28
    CombatController* combatController;  // 30
    TESObjectWEAP* weaponSource;         // 38
    TESAmmo* ammoSource;                 // 40
    float angleZ;                        // 48
    float angleX;                        // 4C
    void* unk50;                         // 50
    TESObjectREFR* desiredTarget;        // 58
    float unk60;                         // 60
    float unk64;                         // 64
    TESObjectCELL* parentCell;           // 68
    MagicItem* spell;                    // 70
    unsigned int castingSource;          // 78
    unsigned int pad7C;                  // 7C
    EnchantmentItem* enchantItem;        // 80
    AlchemyItem* poison;                 // 88
    int area;                            // 90
    float power;                         // 94
    float scale;                         // 98
    bool alwaysHit;                      // 9C
    bool noDamageOutsideCombat;          // 9D
    bool autoAim;                        // 9E
    bool chainShatter;                   // 9F
    bool useOrigin;                      // A0
    bool deferInitialization;            // A1
    bool forceConeOfFire;                // A2
    unsigned char _pad_A3[0x5];
};
static_assert(sizeof(LaunchData) == 0xA8, "LaunchData layout");

// What the phantom is made from (hkpSimpleShapePhantom's construction info); src: SHAPE (names: HAVOK_SDK where they fit)
struct alignas(16) PhantomInfo {
    unsigned int collisionFilterInfo;  // 00
    unsigned int _pad_04;
    void* shape;                        // 08  hkpShape*
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    void** data;                        // 18  an hkArray of pointers
    int size;                           // 20
    int capacityAndFlags;               // 24
    unsigned char _pad_28[0x8];
    float transform[16];  // 30  hkTransform: rotation columns, then the translation
};
static_assert(sizeof(PhantomInfo) == 0x70, "PhantomInfo layout");

struct ImpactView {  // Projectile::ImpactData, the fields used here; src: SHAPE (names: COMMONLIB)
    clib::NiPoint3 desiredTargetLoc;    // 00
    clib::NiPoint3 negativeVelocity;    // 0C
    unsigned int collidee;              // 18  ObjectRefHandle
};
static_assert(sizeof(ImpactView) == 0x1C, "ImpactView layout");

struct TwoFloats {  // Projectile::spreadAngles as retail writes it; src: SHAPE
    float first;
    float second;
};
static_assert(sizeof(TwoFloats) == 0x8, "TwoFloats layout");
}
extern "C" const void* vtbl_1417f63b0[];
extern "C" const void* vtbl_1418272c0[];
extern "C" const void* vtbl_1418286a8[];
extern "C" const void* vtbl_141828848[];
extern "C" int DAT_143337898;
extern "C" int DAT_143337918;
extern "C" int DAT_143337930;
extern "C" const clib::NiPoint3 DAT_14331c458;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" const float DAT_141b5be1c;
extern "C" const float DAT_141900e18;
extern "C" const float DAT_141b5be80;
extern "C" const float DAT_1417f6ba8;
extern "C" unsigned int* sub_1407f6ad0(unsigned int* handle, const unsigned int* from);
extern "C" bool Actor_GetIsDualCasting(Actor* actor);  // 1406d6b30
extern "C" BGSProjectile* EffectSetting_GetProjectile(EffectSetting* effect, bool isDualCast);  // 14014b6a0
extern "C" float Actor_GetAimLooking(Actor* actor);  // 1406add70
extern "C" float Actor_GetAimHeading(Actor* actor);  // 1406add10
extern "C" NiAVObject* AIProcess_GetWeaponBone_21330(AIProcess* process);  // 140721330
extern "C" NiAVObject* AIProcess_GetWeaponBone_21400(AIProcess* process, void* biped);  // 140721400
extern "C" NiAVObject* AIProcess_GetRightHandMagicNode(AIProcess* process, void* biped);  // 140721640
extern "C" const void* MagicSystem_GetMagicNodeName(unsigned int source);  // 140153670
extern "C" NiAVObject* BSUtilities_GetObjectByName(NiAVObject* root, const void* name, bool a3);  // 140fddac0
extern "C" bool NiMatrix3_ToEulerAnglesZXY(const clib::NiMatrix3* rotation, float* first, float* second, float* third);  // 140edf800
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" Projectile* ArrowProjectile_ctor_ddd60(void* memory, LaunchData* data);  // 1407ddd60
extern "C" Projectile* MissileProjectile_ctor_f2020(void* memory, LaunchData* data);  // 1407f2020
extern "C" Projectile* BeamProjectile_ctor_dfe20(void* memory, LaunchData* data);  // 1407dfe20
extern "C" unsigned int BGSProjectile_GetCollisionLayer(TESBoundObject* projectileBase);  // 1402660b0
extern "C" void bhkWorldObject_ctor(void* object);  // 141047aa0
extern "C" void bhkSimpleShapePhantom_Init(void* phantom, PhantomInfo* info);  // 141087dc0
extern "C" void Projectile_AimProjectile(Projectile* projectile);  // 1407ffec0
extern "C" void sub_1407fadd0(Projectile* projectile);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned int* handle, refhandle::ReferencePointer* reference);  // 14017ebe0
extern "C" unsigned int Actor_RequestLOSLocation(Actor* actor, Actor* target, unsigned int kind);  // 1406a24c0
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* reference, const clib::NiPoint3* position);  // 1402f0ef0
extern "C" void Projectile_LaunchData_dtor(LaunchData* data);  // 1407f71a0
// ~LaunchData
namespace {

const unsigned short kMissile = 0x1;  // BGSProjectileData types; src: COMMONLIB
const unsigned short kBeam = 0x4;
const unsigned short kArrow = 0x40;
const unsigned short kTypeMask = 0x7F;
const unsigned char kBow = 7;  // WEAPON_TYPE; src: COMMONLIB
const unsigned char kCrossbow = 9;
const unsigned char kActorFormType = 0x3E;  // FormType::ActorCharacter; src: COMMONLIB
const unsigned int kNoCastingSource = 4;  // MagicSystem::CastingSource::kTotal; src: COMMONLIB
const unsigned int kRaceSpellsAlignWithMagicNode = 1u << 16;  // RACE_DATA flags; src: GUESS (confidence: low) (spells leave along the magic node)
const unsigned int kNoMovement = 1u << 0;  // Projectile flags; src: GUESS (confidence: low) (set for beams; the step loop leaves them alone)
const unsigned int kTestOnly = 1u << 17;  // src: GUESS (confidence: low)
const unsigned int kAutoAim = 1u << 21;  // src: GUESS (confidence: medium) (follows LaunchData::autoAim)
const unsigned int kKilled = 1u << 25;  // src: GUESS (confidence: medium) (the loop stops)
const unsigned int kDualCast = 1u << 28;  // src: GUESS (confidence: medium)
const unsigned int kProjectileTag = 0x6D;  // memory tags of the allocations; src: GUESS (confidence: high)
const unsigned int kPhantomTag = 0x34;
const unsigned int kLOSKind = 3;  // src: GUESS (confidence: low)
const unsigned int kLayerMask = 0x7F;
const int kGroupShift = 16;
const unsigned char kPhantomType = 2;  // src: GUESS (confidence: low)

struct TagScope_1406cf490 {
    unsigned old;
    __forceinline explicit TagScope_1406cf490(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1406cf490() { core1_tlsAllocTag = old; }
};

// Virtual slots whose declarations in the headers lack parameters retail passes.
__forceinline MagicCaster* GetMagicCaster(Actor* actor, unsigned int source) {
    return ((MagicCaster * (*)(Actor*, unsigned int))(*(const Actor_vtbl**)actor)->GetMagicCaster)(actor, source);
}
__forceinline unsigned int GetCastingSource(MagicCaster* caster) {
    return ((unsigned int (*)(MagicCaster*))(*(const MagicCaster_vtbl**)caster)->GetCastingSource)(caster);
}
__forceinline void AimFromNode(Actor* actor, NiAVObject* node, float* angleX, float* angleZ, clib::NiPoint3* origin) {
    ((void (*)(Actor*, NiAVObject*, float*, float*, clib::NiPoint3*))(*(const Actor_vtbl**)actor)->GetProjectileLaunchAngles)(actor, node, angleX, angleZ, origin);
}

__forceinline bool IsPlayerInFirstPerson(Actor* actor) {
    return actor == ((Actor*)TESObjectREFR_pPlayerRefr) && PlayerCamera_pInstance->currentState == PlayerCamera_pInstance->cameraStates[0];
}

__forceinline bool IsBowOrCrossbow(TESObjectWEAP* weapon) {
    return (unsigned char)(weapon->weaponData.animationType - kBow) <= kCrossbow - kBow;
}

__forceinline void InitLaunchData(LaunchData& data, BGSProjectile* base, Actor* attacker) {
    data.vtbl = vtbl_1417f63b0;
    data.origin = NiPoint3_ZERO;
    data.contactNormal = NiPoint3_ZERO;
    data.combatController = nullptr;
    data.weaponSource = nullptr;
    data.ammoSource = nullptr;
    data.angleZ = 0.0f;
    data.angleX = 0.0f;
    data.unk50 = nullptr;
    data.desiredTarget = nullptr;
    data.parentCell = nullptr;
    data.spell = nullptr;
    data.castingSource = kNoCastingSource;
    data.enchantItem = nullptr;
    data.poison = nullptr;
    data.area = 0;
    data.power = 1.0f;
    data.scale = 1.0f;
    data.alwaysHit = false;
    data.noDamageOutsideCombat = false;
    data.chainShatter = false;
    data.useOrigin = false;
    data.deferInitialization = false;
    data.forceConeOfFire = false;
    data.projectileBase = base;
    data.shooter = attacker;
    data.unk60 = 0.0f;
    data.unk64 = 0.0f;
    data.autoAim = true;
}

// Arrow: from the node the bow or crossbow shoots from, else from the attacker's feet.
__forceinline void AimArrow(LaunchData& data, Actor* attacker, TESObjectWEAP* weapon, TESAmmo* ammo, NiAVObject*& node,
                            NiAVObject*& firstPersonNode) {
    data.origin = attacker->data.location;
    data.angleX = Actor_GetAimLooking(attacker);
    data.angleZ = Actor_GetAimHeading(attacker);
    data.weaponSource = weapon;
    data.ammoSource = ammo;
    if (AIProcess* const process = attacker->currentProcess) {
        node = AIProcess_GetWeaponBone_21330(process);
        if (!node) {
            const unsigned char type = weapon->weaponData.animationType;  // src: GUESS (confidence: high)
            if (type == kBow)
                node = AIProcess_GetWeaponBone_21400(process, attacker->GetCurrentBiped());
            else if (type == kCrossbow)
                node = AIProcess_GetRightHandMagicNode(process, attacker->GetCurrentBiped());
        }
        if (IsPlayerInFirstPerson(attacker))
            firstPersonNode = AIProcess_GetWeaponBone_21400(process, attacker->GetBiped1(false));
    } else {
        if (!weapon || !IsBowOrCrossbow(weapon))
            return;
        NiAVObject* const root = attacker == ((Actor*)TESObjectREFR_pPlayerRefr) ? g_pPlayer->GetCurrent3D() : attacker->Get3D2();  // src: GUESS (confidence: high)
        node = (NiAVObject*)weapon->GetFireNode((TESObjectREFR*)root);
        if (IsPlayerInFirstPerson(attacker))
            firstPersonNode = (NiAVObject*)weapon->GetFireNode((TESObjectREFR*)g_pPlayer->Get3D1(false));
    }
    if (node) {
        data.origin = node->world.translate;
        AimFromNode(attacker, node, &data.angleX, &data.angleZ, &data.origin);
    }
}

// Spell: from the caster's magic node, else from 70 % of the attacker's height.
__forceinline void AimSpell(LaunchData& data, Actor* attacker, MagicItem* spell, bool isDualCast, bool isLeftHand) {
    data.spell = spell;
    MagicCaster* const caster = GetMagicCaster(attacker, isDualCast ? 0u : (unsigned int)(isLeftHand ^ 1));  // src: GUESS (confidence: high)
    if (caster)
        data.castingSource = GetCastingSource(caster);
    NiNode* const magicNodeAsNode = caster->GetMagicNode();  // retail asks even without a caster
    NiAVObject* const magicNode = magicNodeAsNode;  // src: GUESS (confidence: high)
    if (magicNode) {
        data.origin = magicNode->world.translate;
        if (IsPlayerInFirstPerson(attacker)) {
            if (Actor* const casterActor = caster->GetCasterAsActor()) {
                const void* const name = MagicSystem_GetMagicNodeName(data.castingSource);  // src: GUESS (confidence: high)
                if (NiAVObject* const found = BSUtilities_GetObjectByName(casterActor->Get3D1(false), name, true))
                    found->AsNode();  // the result is not used
            }
        }
    } else {
        data.origin = attacker->data.location;
        clib::NiPoint3 maxBuffer;  // src: GUESS (confidence: high)
        clib::NiPoint3 minBuffer;  // src: GUESS (confidence: high)
        const clib::NiPoint3* const max = static_cast<const clib::NiPoint3*>(attacker->GetBoundMax(&maxBuffer));  // src: GUESS (confidence: high)
        const float* const min = attacker->GetBoundMin(&minBuffer.x);  // src: GUESS (confidence: high)
        data.origin.z += (max->z - min[2]) * kFloat_0p7;
    }
    attacker->AdjustLocationForFirstPerson(&data.origin.x);
    TESRace* const race = attacker->race;  // src: GUESS (confidence: high)
    if (race && (race->data.flags & kRaceSpellsAlignWithMagicNode) && magicNode) {
        float heading;  // src: GUESS (confidence: high)
        float pitch;  // src: GUESS (confidence: high)
        float roll;  // src: GUESS (confidence: high)
        NiMatrix3_ToEulerAnglesZXY(&magicNode->world.rotate, &heading, &pitch, &roll);
        data.angleZ = heading;
        data.angleX = pitch;
    } else {
        data.angleZ = Actor_GetAimHeading(attacker);
        data.angleX = Actor_GetAimLooking(attacker);
    }
}

__forceinline void Release(Projectile* projectile) {
    if (projectile)
        refs::Release(projectile);
}

__forceinline Projectile* Hold(Projectile* made) {
    if (made)
        _InterlockedIncrement((volatile long*)&made->_refCount);
    return made;
}

__forceinline void InitPhantomInfo(PhantomInfo& info, unsigned int filterInfo, bhkShape* shape) {
    info.data = nullptr;
    info.size = 0;
    info.capacityAndFlags = havok::kArrayDontFree;
    info.unk10 = kPhantomType;
    for (int i = 0; i < 16; ++i)
        info.transform[i] = 0.0f;
    info.transform[0] = 1.0f;
    info.transform[5] = 1.0f;
    info.transform[10] = 1.0f;
    info.collisionFilterInfo = filterInfo;
    info.shape = shape->referencedObject;
}

// The Havok phantom the test projectile moves with (NiPointer assignment to Projectile::phantom).
__forceinline void MakePhantom(Projectile* projectile, PhantomInfo& info) {
    TagScope_1406cf490 tag(kPhantomTag);
    void* phantom = MemoryManager_Allocate_0b9f0(0x30);  // src: GUESS (confidence: high)
    if (phantom) {
        bhkWorldObject_ctor(phantom);
        havok::SetVtbl(phantom, vtbl_1418272c0);
        ++bhkPhantom_iCount;
        havok::SetVtbl(phantom, vtbl_1418286a8);
        ++bhkShapePhantom_iCount;
        static_cast<unsigned char*>(phantom)[0x28] = 0;
        havok::SetVtbl(phantom, vtbl_141828848);
        bhkSimpleShapePhantom_Init(phantom, &info);
        ++bhkSimpleShapePhantom_iCount;
        static_cast<unsigned char*>(phantom)[0x28] = 0;
    }
    bhkRefObject* const made = static_cast<bhkRefObject*>(phantom);  // src: GUESS (confidence: high)
    bhkRefObject* const old = projectile->collisionObject;  // src: GUESS (confidence: high)
    if (old == made)
        return;
    if (made)
        _InterlockedIncrement((volatile long*)&made->_refCount);
    projectile->collisionObject = made;
    if (old)
        refs::Release(old);
}

// The test projectile hit something while the player looks in first person: fly it again from the first-person
// node to the hit, to see whether something nearer is in the way.
__forceinline void RetraceFromFirstPerson(Projectile* projectile, Actor* attacker, NiAVObject* firstPersonNode,
                                          const clib::NiPoint3& impactPos, refhandle::ReferencePointer& hit) {
    clib::NiPoint3 nodePos = firstPersonNode->world.translate;  // src: GUESS (confidence: high)
    // Known difference: retail compares without the parity check (/fp:fast), so a NaN coordinate counts as equal
    // to zero there; ours counts it as different. Listed in docs/differences.md.
    if (nodePos.x == NiPoint3_ZERO.x && nodePos.y == NiPoint3_ZERO.y && nodePos.z == NiPoint3_ZERO.z)
        return;
    clib::NiPoint3 aim;  // src: GUESS (confidence: high)
    Actor* const hitActor = hit.object->formType == kActorFormType ? static_cast<Actor*>(hit.object) : nullptr;  // src: GUESS (confidence: high)
    if (hitActor) {
        clib::NiPoint3 losBuffer;  // src: GUESS (confidence: high)
        aim = *(clib::NiPoint3*)hitActor->CalculateLOSLocation((unsigned*)&losBuffer, Actor_RequestLOSLocation(attacker, hitActor, kLOSKind));
    } else {
        aim = impactPos;
    }
    TESObjectREFR_SetLocationOnReference(projectile, &nodePos);
    projectile->Move((const float*)&nodePos, (const float*)&aim);
    const auto* const impact = static_cast<const ImpactView*>(projectile->impacts.item);  // src: GUESS (confidence: high)
    if (!impact)
        return;
    alignas(16) refhandle::ReferencePointer nearer;  // src: GUESS (confidence: high)
    BSPointerHandleManagerInterface_GetSmartPointer(const_cast<unsigned int*>(&impact->collidee), &nearer);
    if (nearer.object && nearer.object != hit.object)
        hit.Reset();  // retail drops the first hit and does not keep the nearer one
    projectile->ClearImpacts();
}

}
extern "C" bool Actor_GetEssential(Actor* self, bool flag);  // 140674000
extern "C" void Actor_RestoreFullHealthAndConditions(Actor* self);  // 140679bc0
extern "C" char BaseExtraList_HasExtra(void*, int);  // 1401573e0
extern "C" char TESObjectREFR_GetInteraction(Actor*, void*);  // 1402e6710
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
namespace {
struct LockG_1406d2f90 {
    void* p;
    LockG_1406d2f90(void* x) : p(x) { BSReadWriteLock_LockForRead(x); }
    ~LockG_1406d2f90() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
struct RefG_1406d2f90 {
    char* p;
    ~RefG_1406d2f90() {
        if (p) {
            if (_InterlockedExchangeAdd((long*)&((Struct_RefG_1406d2f90_p*)p)->unk08[0], -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" unsigned int DAT_14219e55c;
// BSReadWriteLock::UnlockForRead
namespace {
struct RC {
    void** vt;
    volatile long rc;
};
struct Ref {
    RC* p;
    ~Ref() {
        RC* q = p;
        if (q) refs::Release((refs::CountedObject*)q);
    }
};
}
namespace {
// Struct_1406d31f0_fetched: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d31f0_fetched {
    unsigned char _pad_0[0x14];
    unsigned int riderHandle;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d31f0_fetched) == 0x18, "Struct_1406d31f0_fetched layout");
}
namespace {
struct LockGuard {
    unsigned* p;
    __forceinline ~LockGuard() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
// Struct_1406d3ad0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d3ad0_p {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d3ad0_p) == 0x1B, "Struct_1406d3ad0_p layout");
}
extern "C" TESPackage* AIProcess_GetRunOncePackage(long long);  // 140721f50
extern "C" unsigned* PackageTarget_GetRef(long long, void*, void*);  // 1404a5a30
extern "C" void Actor_SetMountDismount(Actor*, int);  // 140686420
namespace {
// Struct_1406d4260_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d4260_obj {
    unsigned char _pad_0[0xA0];
    unsigned char spellList[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d4260_obj) == 0xA8, "Struct_1406d4260_obj layout");
}
namespace {
// Struct_1406d4260_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d4260_smartPtr {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d4260_smartPtr) == 0x2C, "Struct_1406d4260_smartPtr layout");
}
namespace {
// Struct_1406d4260_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d4260_objectReference {
    unsigned char _pad_0[0xA0];
    unsigned char spellList[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d4260_objectReference) == 0xA8, "Struct_1406d4260_objectReference layout");
}
// Opaque_1406d4260_scriptHolder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d4260_scriptHolder;
extern "C" void TESSpellList_RemoveSpell_f1d10(char* self, void* x, int z);  // 1401f1d10
extern "C" bool BGSKeywordForm_HasKeyword_f20e0(char* self, void* x);  // 1401f20e0
extern "C" void MagicItem_Unload(char* self);  // 140150df0
extern "C" void TESShout_Unload(char* self);  // 140388080
extern "C" char* CombatController_SetInventoryDirty(char* a, char* b);  // 140561c00
extern "C" void ScriptEventSourceHolder_SendEquipEvent(char* self, char** p2, int a, short c, int b, char d);  // 1406c2af0
extern "C" void* BaseExtraList_GetExtraByType_0x47(void* p);  // 140164140
namespace {
// Struct_1406d5550_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d5550_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    unsigned int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_1406d5550_DAT_14219e5c0) == 0x164, "Struct_1406d5550_DAT_14219e5c0 layout");
}
namespace {
// Struct_1406d5550_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d5550_self {
    unsigned char _pad_0[0xA0];
    unsigned char magicTarget[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d5550_self) == 0xA8, "Struct_1406d5550_self layout");
}
extern "C" char* DAT_14219e5c0;
extern "C" float DAT_1420766f0;
extern "C" unsigned short DAT_1420766b0;
extern "C" const char* PTR_1420ad550;
extern "C" const char str_14191def8[];
extern "C" char ExtraDataList_HasQuestObjectAlias(ExtraDataList*);  // 140172d30
extern "C" void BGSEntryPoint_HandleEntryPoint(int, void*, void*, float*);  // 14038cff0
extern "C" void IngredientItem_SetIngredientEffectLearned(void*, unsigned);  // 14014ef00
extern "C" unsigned Setting_iIngredientUseEffectThreshold_Init_4efd0(void*, unsigned short);  // 14014efd0
extern "C" const char* TESForm_GetFullName(void*);  // 1401e8460
extern "C" float IngredientItem_GetSkillUseModifier();  // 14014f510
extern "C" void MagicTarget_StartSpell(void*, void*);  // 1405d2490
namespace {
// Struct_1406d63e0_effects: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406d63e0_effects {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406d63e0_effects) == 0x20, "Struct_1406d63e0_effects layout");
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void PreloadWornItemEnchants_d5af0(Actor* self);  // 1405d5af0
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba18[];
namespace {
// Struct_1406d6520_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d6520_objectReference {
    unsigned char _pad_0[0xA8];
    char* spellList;  // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d6520_objectReference) == 0xB0, "Struct_1406d6520_objectReference layout");
}
namespace {
// Struct_1406d6520_effectTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406d6520_effectTable {
    void* spells;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned int spellCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406d6520_effectTable) == 0x20, "Struct_1406d6520_effectTable layout");
}
namespace {
// Struct_1406d6820_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d6820_unk00 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x8];  // A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406d6820_unk00) == 0xB0, "Struct_1406d6820_unk00 layout");
}
namespace {
// Struct_1406d6820_castObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406d6820_castObj {
    Struct_1406d6820_unk00* unk00;  // 00
    unsigned char _pad_8[0x20];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_1406d6820_castObj) == 0x30, "Struct_1406d6820_castObj layout");
}
struct ActionInput;
struct Obj;
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" Obj* ActionOutput_ctor(Obj* self);  // 14023fea0
struct BSStringPool__Entry;
extern "C" void TESActionData_Process(char* a);  // 14078db80
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* ActionInput_ctor(void* self, int kind, Actor* a, void* form, void* zero);  // 1401f3a20
extern "C" char DAT_1418058f8[];
extern "C" char DAT_1418058c0[];
namespace {
// Struct_1406d7160_tgt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d7160_tgt {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d7160_tgt) == 0xC0, "Struct_1406d7160_tgt layout");
}
namespace {
// Struct_1406d7160_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d7160_self {
    unsigned char _pad_0[0xA0];
    unsigned char magicTarget[0x18];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char actorValueOwner[0x8];           // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d7160_self) == 0xC0, "Struct_1406d7160_self layout");
}
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420aac88;
extern "C" char Actor_CanKillMe(void*, void*);  // 140674030
extern "C" float MagicFormulas_CalcDualCastingEffectivenessMult(void*, float);  // 1404221a0
extern "C" char EffectSetting_IsTrue_Conditions(void*, void*, void*);  // 14014b890
extern "C" int EffectItem_GetArea(void*);  // 140148900
extern "C" float EffectItem_GetMagnitude(void*);  // 1401488a0
extern "C" int EffectItem_GetDuration(void*);  // 140148960
extern "C" void ActorMagicCaster_ReAddLight(void*, void*);  // 1405c17e0
namespace {
// Struct_1406d8400_probe: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406d8400_probe {
    long long aggressor;                    // 00  src: GUESS (medium)
    long long magicItem;                    // 08  src: GUESS (medium)
    long long effect;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    float posX;                        // 30  src: GUESS (medium)
    float posY;                        // 34  src: GUESS (medium)
    float posZ;                        // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    float defaultResult;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    char isEnabled;  // 48  src: GUESS (low)
    unsigned char _pad_49[0x7];
};
static_assert(sizeof(Struct_1406d8400_probe) == 0x50, "Struct_1406d8400_probe layout");
}
extern "C" unsigned char EffectItem_IsHostile(char* a);  // 1401489c0
extern "C" unsigned char Actor_CheckWardPower(void* a, void* b, void* c, float* d, void* e);  // 1406d7f70
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1420abae0;
extern "C" TESPackage* AIProcess_GetPackageThatIsRunning(char* self);  // 1406e9a80
extern "C" void Actor_AddSpell(Actor* a, char* b);  // 1406d3d60
namespace {
// Struct_1406d8ac0_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d8ac0_result {
    unsigned char _pad_0[0x20];
    void* currentPackage;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1406d8ac0_result) == 0x28, "Struct_1406d8ac0_result layout");
}
extern "C" void Actor_RemoveSpell(Actor* a, void* b);  // 1406d3f70
extern "C" int TESPackage_SetScriptPackage(TESPackage* a, int b);  // 1404973e0
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_676c0(void*, void*);  // 1402676c0
extern "C" void MagicTarget_VisitEffects(long long, void*);  // 1405d2ed0
extern "C" char vtbl_14191df78[];
namespace {
struct V {
    void* vtbl;
    long long result;
    long long self;
    char flag;
};
}
extern "C" unsigned char Actor_IsNPC(Actor* a);  // 1406acad0
extern "C" int TESSoulGem_GetSoulLevelValue(int a);  // 14028ef80
extern "C" unsigned short Actor_GetLevel(char* a);  // 1406797a0
extern "C" int MagicFormulas_GetActorSoulLevel(unsigned int a, unsigned int b);  // 1404221e0
extern "C" unsigned char AIProcess_GetSoulTrapped(char* a);  // 140728580
extern "C" __int64 AIProcess_GetReanimateCaster(__int64 self);  // 1407015e0
extern "C" void Actor_SetReanimated(Actor* self, bool f);  // 140687c00
extern "C" SpellItem* AIProcess_GetReanimateSpell(AIProcess* p);  // 140701660
extern "C" void BipedAnim_ClearDroppedWeapons(char* mgr);  // 14021aaa0
extern "C" void Actor_ApplySpell(Actor* self, TESForm* obj);  // 1406d6c50
extern "C" void AIProcess_InvalidateReanimateData(char* a);  // 1407015b0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BipedAnim_dtor(char* self);  // 140217d30
namespace {
// Struct_1406d9c70_handler: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d9c70_handler {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1406d9c70_handler) == 0x38, "Struct_1406d9c70_handler layout");
}
extern "C" int MagicUtilities_GetAssociatedResource(MagicItem* p, int v);  // 1405d51c0
namespace {
// Struct_1406e1ca0_ammo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406e1ca0_ammo {
    unsigned char _pad_0[0x118];
    unsigned char unk118;  // 118
    unsigned char _pad_119[0x7];
};
static_assert(sizeof(Struct_1406e1ca0_ammo) == 0x120, "Struct_1406e1ca0_ammo layout");
}
extern "C" long long DAT_1431df410;
extern "C" const char* DAT_1420aea80;
extern "C" const char* DAT_1420aea68;
extern "C" char Actor_ShouldBeRagdolled(void* a);  // 140687c20
extern "C" char BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(long long a, void* b);  // 1405503f0
extern "C" unsigned long long ActorStateManager_SetStates(Actor* a, TESActionData* b, int c);  // 1406e2250
extern "C" char Actor_IsOverEncumbered(void* a);  // 140685fc0
extern "C" char Actor_FightsInWater(void* a);  // 140673b60
extern "C" char Actor_IsFalling(void* a);  // 140674890
extern "C" TESObjectWEAP* Actor_GetCurrentWeapon(void* a, int b);  // 1406ca140
extern "C" char ActorState_DoGetMoveModeBits(void* a, unsigned int b);  // 1406e1530
extern "C" char Actor_IsOnHorse(void* a);  // 140285a30
extern "C" void HUDMenu_FlashMeter(int a);  // 14098dbe0
struct BGSStoryTeller;
// Opaque_140ebb1b0_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb1b0_c;
extern "C" char* JobListManager_GetJobList(char* a);  // 14060e940
extern "C" void BSJobs_JobList_Submit(void** a, Struct_140ebb1b0* b, Opaque_140ebb1b0_c*);
extern "C" void TaskGroupHandle_Wait(char* a);  // 140ebb1d0
extern "C" void sub_140ebb260(char* a);
extern "C" char* sub_140ebb430(char* a);
extern "C" void sub_140ebb440(void* self);
extern "C" BGSStoryTeller* DAT_1421a36e8;
namespace {
struct Guard {
    char buf[8];
    Guard(char* h /* src: GUESS (low) */) { ((char* (*)(void*, char*))sub_140ebb430)(this, h); }
    ~Guard() { sub_140ebb440(this); }
};
}
extern "C" SkyrimVM* DAT_1421a36e0;
namespace {
struct CleanupGuard {
    char storage[8];  // src: GUESS (medium) scratch buffer filled by sub_140ebb430
    CleanupGuard(char* owner /* src: GUESS (low) */) { ((char* (*)(char* out, char* a))sub_140ebb430)(storage, owner); }
    ~CleanupGuard() { sub_140ebb440(storage); }
};
}
struct IAllocatorFunctor;
extern "C" void TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];
namespace {
struct ScrapFunctor {
    void* vt;  // src: GUESS (medium) vtable pointer set from DAT_1417efb40
    void* arg;  // src: GUESS (medium) list pointer passed to the allocator
};
}
struct PlayerCharacter;
extern "C" float DAT_14209f638;
extern "C" bool Actor_IsFightingOrAlarmed(Actor*);  // 1406744d0
extern "C" bool Actor_IsPlayerResistingArrest(TESObjectREFR*);  // 140684450
extern "C" TESFaction* Actor_GetCrimeTrackingFaction(TESObjectREFR*);  // 14067ea40
extern "C" int DAT_1420a07c0;
extern "C" int DAT_1420a07d8;
extern "C" float DAT_1417e2820;
extern "C" float TESAIForm_GetConfidenceLevel_dea10(int);  // 1401dea10
extern "C" void* DAT_143254a78;
extern "C" char Actor_IsAlarmed(void*);  // 140681d60
extern "C" char CombatManager_GetWanttoHelpGroup(void*, Actor*, Actor*);  // 140852560
extern "C" float DAT_1420a05e0;
extern "C" int* Actor_GetCommandingActor(Actor*, void*);  // 14069c120
extern "C" char TESObjectREFR_GetEditorDead(TESForm*);  // 1402e3c90
extern "C" char AIProcess_GetReactedToDeadBody(AIProcess*, void*);  // 140727bf0
extern "C" char TESObjectCELL_GetActorInLockList(void*, TESObjectREFR*);  // 1402be800
extern "C" char Actor_IsKnockedDown(void*);  // 140687a20
extern "C" char TESObjectCELL_IsActorCellOwner(void*, TESObjectREFR*);  // 1402bb630
namespace {
// Struct_140720440_dataBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140720440_dataBlock {
    unsigned char _pad_0[0x18];
    unsigned int targetHandle;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140720440_dataBlock) == 0x1C, "Struct_140720440_dataBlock layout");
}
// Opaque_140720440_subPackage: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140720440_subPackage;
extern "C" bool TESPackage_GetShouldReserveTarget(void*);  // 14049d1c0
extern "C" unsigned TESObjectREFR_SetFirstFreeMarkerReserved_ff940(TESObjectREFR*, Actor*, bool);  // 1402ff940
namespace {
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(0) {}

    __forceinline ~RefPtr() {
        if (p) {
            char* h = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)h)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)h)->DeleteThis();
        }
    }
};
}
namespace {
struct Struct_1406c8d50_record;
}
namespace {
// Struct_1406c8d50_unkF8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c8d50_unkF8 {
    unsigned char _pad_0[0x50];
    Struct_1406c8d50_record* unk50;  // 50
};
static_assert(sizeof(Struct_1406c8d50_unkF8) == 0x58, "Struct_1406c8d50_unkF8 layout");
}
namespace {
// Struct_1406c8d50_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406c8d50_record {
    unsigned char _pad_0[0x28];
    unsigned int flags;                 // 28  src: GUESS (medium)
    unsigned int otherFlags;                 // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1406c8d50_record) == 0x30, "Struct_1406c8d50_record layout");
}
namespace {
// Struct_1406c8d50_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406c8d50_refObj {
    long long vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xF0];
    Struct_1406c8d50_unkF8* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1406c8d50_refObj) == 0x100, "Struct_1406c8d50_refObj layout");
}

// sub_1406cbab0  name: Actor::IsAttackReady  // src: GUESS (confidence: medium) (next attack state for the held weapon, or graph variable isAttackReady when not attacking)
// sub_1406cbab0: returns false if flag 0x100000 set at +0x204; else tests high nibble of +0xC8 (nonzero: compare against a type-code lookup via sub_140720660), or (zero: virtual query at +0x90 of this+0x38 with out-byte).
bool Actor::IsAttackReady() {
    SKD_FN(1406cbab0);
    if ((this->boolFlags >> 20) & 1)
        return false;
    unsigned highNibble = this->actorState1.lifeState >> 0x1C;  // src: GUESS (high)
    if (highNibble) {
        AIProcess* process = this->currentProcess;  // src: GUESS (medium)
        unsigned expectedCode = 4;  // src: GUESS (medium)
        InventoryEntryData* weapon = 0;  // src: GUESS (medium)
        if (process)
            weapon = process->GetCurrentWeapon(0);
        if (weapon) {
            TESBoundObject* weaponInfo = weapon->object;  // src: GUESS (low)
            if (weaponInfo) {
                unsigned char typeCode = ((Struct_1406cbab0_weaponInfo*)weaponInfo)->weaponType;  // src: GUESS (medium)
                // type codes 7 and 9 both map to the alternate expected value
                if (((unsigned char)(typeCode - 7) & 0xFD) == 0)
                    expectedCode = 0xD;
            }
        }
        return highNibble == expectedCode;  // src: GUESS (low)
    } else {
        char outFlag = 0;  // src: GUESS (medium)
        FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (high)
        // virtual query on the sub-object at +0x38, passing a string-table entry at +0x320
        static_cast<IAnimationGraphManagerHolder&>(*this).GetGraphVariableImpl3(&fixedStrings->isAttackReady, &outFlag);
        return outFlag != 0;
    }
}

// sub_1406cbb70  name: Actor::CanBash  // src: LE_MAP (?CanBash@Actor@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406cbb70: returns true when the object is below the 0x10000000 threshold, the virtual query at +0x90 reports success, and bit 20 of +0x204 is clear.
bool Actor::CanBash() {
    SKD_FN(1406cbb70);
    if (this->actorState1.lifeState < 0x10000000u) {
        char queryResult = 0;  // src: GUESS (medium) out-flag written by the +0x90 query
        FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (high) callee is FixedStrings::GetSingleton
        static_cast<IAnimationGraphManagerHolder&>(*this).GetGraphVariableImpl3(&fixedStrings->isAttackReady, &queryResult);
        if (queryResult) {
            return ((this->boolFlags >> 20) & 1) == 0;
        }
    }
    return false;
}

// sub_1406cbc60  name: Actor::CanPerformVoiceAction  // src: GUESS (confidence: low) (flag-gated switch on mode; mode 2 requires GetVoiceRecoveryTime==0 and a vtable check on FixedString)
// sub_1406cbc60: flag-gated 4-way predicate dispatch on a2 via vtable at a1+0x38
char Actor::CanPerformVoiceAction(int mode /* src: GUESS (low) */) {
    SKD_FN(1406cbc60);
    if ((unsigned char)(this->boolFlags >> 21) & 1)
        return 0;
    if (mode == 0) {
        char allowed = 0;  // src: GUESS (medium)
        FixedStrings* fixedStrs = FixedStrings_GetSingleton();  // src: GUESS (medium)
        static_cast<IAnimationGraphManagerHolder&>(*this).GetGraphVariableImpl3(&fixedStrs->bMLh_Ready, &allowed);
        return allowed;  // src: GUESS (low)
    }
    int remaining = mode - 1;  // src: GUESS (low)
    if (remaining == 0) {
        char allowed = 0;  // src: GUESS (medium)
        FixedStrings* fixedStrs = FixedStrings_GetSingleton();  // src: GUESS (medium)
        static_cast<IAnimationGraphManagerHolder&>(*this).GetGraphVariableImpl3(&fixedStrs->bMRh_Ready, &allowed);
        return allowed;  // src: GUESS (low)
    }
    int step2 = remaining - 1;  // src: GUESS (low)
    if (step2 == 0) {
        char allowed = 0;  // src: GUESS (medium)
        FixedStrings* fixedStrs = FixedStrings_GetSingleton();  // src: GUESS (medium)
        static_cast<IAnimationGraphManagerHolder&>(*this).GetGraphVariableImpl3(&fixedStrs->bVoiceReady, &allowed);
        if (allowed) {
            float voiceRecoveryTime = Actor_GetVoiceRecoveryTime(this);  // src: GUESS (medium)
            if (voiceRecoveryTime == 0.0f && !((unsigned char)(this->boolFlags >> 21) & 1))
                return 1;
        }
        return 0;
    }
    if (step2 == 1)
        return 1;
    return 0;
}

// sub_1406cbd70  name: Actor::GetFixedStringBoolFlag  // src: GUESS (confidence: low) (fetches FixedStrings singleton, passes its +0x340 string to a virtual on this+0x38, returns the outp)
// sub_1406cbd70: calls sub_1401544f0(), dispatches vslot 0x90 on this+0x38 with (rax+0x340, &out), returns out byte.
unsigned char Actor::GetFixedStringBoolFlag() {
    SKD_FN(1406cbd70);
    unsigned char result = 0;  // src: GUESS (medium) output byte written by the dispatched call
    FixedStrings* strings = FixedStrings_GetSingleton();  // src: GUESS (high) FixedStrings singleton, per known callee name
    // Embedded object at +0x38; its vtable slot 0x90 (index 0x12) is called. Slot name unknown.
    ((IAnimationGraphManagerHolder*)(&(((Struct_1406cbd70_unkD0*)this)->graphManagerHolder)))->GetGraphVariableImpl3(&strings->bEquipOK, &result);
    return result;
}

// sub_1406cc490  name: Actor::FindMeleeTarget  // src: LE_MAP (?FindMeleeTarget@Actor@@QAEPAV1@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406cc490 -- resolve the ref held by (self+0x70): sub_14017ed00(sub_140172410(self+0x70,tmp), &ref); if self->vtbl[0xe3]() is false and the resolved object is of
// type '>' return it as-is; else pick a context (self[0x1f] ? *sub_140700c60((AIProcess*)(self[0x1f])) : DAT_1431e7950) and return sub_140866260(self, speed(self), ctx). Drops the ref.
Character* Actor::FindMeleeTarget() {
    SKD_FN(1406cc490);
    char tmp[8];  // src: GUESS (low)
    RefH h;  // src: GUESS (medium)
    Character* result;  // src: GUESS (medium) [retyped result -> Character: GUESS (confidence: low), read off the code]
    // 0x70 is extraList; the lookup resolves the handle stored there
    long long resolvedHandle = ExtraDataList_GetForcedTarget(&this->extraList, tmp);  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(resolvedHandle, &h.p);
    char inCombat = this->IsInCombat();  // src: GUESS (high)
    if (inCombat == 0 && h.p != 0) {
        result = 0;
        if (((Struct_1406cc490_p*)h.p)->formType == '>') result = (Character*)h.p;
        if (result != 0) return result;
    }
    long long* ctxPtr;  // src: GUESS (medium)
    if (this->currentProcess == 0)
        ctxPtr = &g_Actor_pNiRefObject;
    else
        ctxPtr = AIProcess_GetAttackData(this->currentProcess);
    BGSAttackData* ctx = (BGSAttackData*)(*ctxPtr);  // src: GUESS (medium)
    float speed = this->GetAttackReach();  // src: GUESS (medium)
    result = (Character*)CombatUtilities::GetFacingTarget(this, speed, ctx);
    return result;
}

// sub_1406cc990  name: Actor::DoCombatSpellApply  // src: LE_MAP (?DoCombatSpellApply@Actor@@QAEXAAVMagicItem@@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 3.5)
// sub_1406cc990 -- (this, actor/target a, optional source b): when a->vtbl[0x298]()==1, roll against
// a probability derived from the source's value (vtbl slot 8 of sub-object +0xb8, id 0x2d, for form type
// 0x3e; else 100) via sub_140422080; if the roll fails bail.  Otherwise ask this->vtbl[0x2e0](3) for a
// handler and run sub_1405cab50; on success, if the source is the special global actor, format
// "<DAT_1420af8c0> <name>." and display it (sub_140991a30 + sub_1406d1660/sub_1406d0eb0).
void Actor::DoCombatSpellApply(SpellItem* actor /* src: GUESS (medium) */, TESForm* source /* src: GUESS (medium) */) {
    SKD_FN(1406cc990);
    char scratch[8];  // src: GUESS (low)
    char msgBuf[0x200];  // src: GUESS (medium)
    int canRoll = actor->GetSpellType();  // src: GUESS (low)
    if (canRoll == 1) {
        int chancePct;  // src: GUESS (medium)
        if (source == 0) {
            chancePct = 100;
        } else {
            Struct_1406cc990_actorSource* actorSource = 0;  // src: GUESS (medium)
            if ((source->formType) == FormType::kActorCharacter) actorSource = (Struct_1406cc990_actorSource*)source;
            if (actorSource == 0) {
                chancePct = 100;
            } else {
                char* subObj = (char*)&actorSource->actorValueOwner;  // src: GUESS (medium)
                float chanceF = ((ActorValueOwner*)subObj)->GetActorValue(0x2d);  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
                chancePct = chanceF;
            }
        }
        unsigned roll = BSRandom_UnsignedInt(GetSharedRandomGenerator(), -1);  // src: GUESS (medium)
        float rollF = (float)roll * kFloat_2p328306em8;  // src: GUESS (low)
        if (!(MagicFormulas_CalcDiseaseTransferChance(chancePct) > rollF))
            return;
    }
    MagicCaster* handler = (MagicCaster*)(((void* (*)(void*, int))(*(const Actor_vtbl**)this)->GetMagicCaster)(this, 3));  // src: GUESS (medium)
    if (handler != 0 && handler->ProcessQuickRelease((long long*)actor, (long long*)source, 0, 0) != 0 && canRoll == 1 && source != 0 && source == TESObjectREFR_pPlayerRefr) {
        TESFullName* nameComp = &static_cast<TESFullName&>(*actor);  // src: GUESS (medium)
        const char* name = nameComp->GetFullName();
        crt_sprintf_s_18990(msgBuf, 0x200, "%s %s.", sContractedDisease, name);
        SendHUDMessage_ShowHUDMessage(msgBuf, 0, true);
        Opaque_1406cc990_uiObj* uiObj = (Opaque_1406cc990_uiObj*)ContractedDisease_GetEventSource();  // src: GUESS (low)
        sub_1406d0eb0(uiObj, scratch);
    }
}

// sub_1406ccb10  name: Actor::GetAnimationBoolVariable  // src: GUESS (confidence: low) (fetches FixedStrings singleton, calls a virtual on a1+0x38 with a fixed-string name and a bool out-p)
unsigned char Actor::GetAnimationBoolVariable() {
    SKD_FN(1406ccb10);
    unsigned char value = 0;  // src: GUESS (low)
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
    ((void (*)(IAnimationGraphManagerHolder*, void*, unsigned char*))(*(const IAnimationGraphManagerHolder_vtbl**)&static_cast<IAnimationGraphManagerHolder&>(*this))->GetGraphVariableImpl3)(&static_cast<IAnimationGraphManagerHolder&>(*this), &fixedStrings->isAttackReady, &value);
    return value;  // src: GUESS (low)
}

// sub_1406ccb50  name: Actor::QueryFixedStringFlag  // src: GUESS (confidence: low) (fetches FixedStrings singleton, passes its +0x328 string to a vslot+0x90 query on a1+0x38, returns t)
// sub_1406ccb50: calls sub_1401544f0, dispatches vslot +0x90 on a1+0x38 with (p+0x328, &out), returns out.
unsigned char Actor::QueryFixedStringFlag() {
    SKD_FN(1406ccb50);
    unsigned char outFlag = 0;  // src: GUESS (low)
    Actor* self = this;  // src: GUESS (low)
    FixedStrings* singleton = FixedStrings_GetSingleton();  // src: GUESS (medium)
    // query takes the +0x328 string slot of the singleton; result is written to outFlag
    ((void (*)(IAnimationGraphManagerHolder*, void*, unsigned char*))(*(const IAnimationGraphManagerHolder_vtbl**)&static_cast<IAnimationGraphManagerHolder&>(*self))->GetGraphVariableImpl3)(&static_cast<IAnimationGraphManagerHolder&>(*self), &singleton->bVoiceReady, &outFlag);
    return outFlag;  // src: GUESS (low)
}

// sub_1406ccb90  name: Actor::GetGraphVariableBool  // src: GUESS (confidence: low) (fetches FixedStrings singleton key at +0x330, virtual call on self+0x38 writes a bool out)
// sub_1406ccb90: calls vfunc+0x90 on self->[+0x38] with (this, sub_1401544f0()+0x330, &flag); returns flag.
bool Actor::GetGraphVariableBool_1406ccb90() {
    SKD_FN(1406ccb90);
    bool out = false;  // src: GUESS (high) (written by the virtual call, then returned)
    // FixedStrings singleton; the +0x330 slot is passed to the virtual call as a key
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
    // vfunc slot 0x90 on the object embedded at this+0x38
    ((void (*)(IAnimationGraphManagerHolder*, void*, bool*))(*(const IAnimationGraphManagerHolder_vtbl**)&static_cast<IAnimationGraphManagerHolder&>(*this))->GetGraphVariableImpl3)(&static_cast<IAnimationGraphManagerHolder&>(*this), &fixedStrings->bMLh_Ready, &out);
    return out;
}

// sub_1406ccc10  name: Actor::GetAnimGraphVariableBool  // src: GUESS (confidence: low) (fetches FixedStrings singleton, virtual call on self+0x38 with a string-table entry and an out byte)
unsigned char Actor::GetAnimGraphVariableBool() {
    SKD_FN(1406ccc10);
    unsigned char result = 0;  // src: GUESS (low)
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
    // Virtual call on the object at this+0x38; the out byte is returned.
    ((void (*)(IAnimationGraphManagerHolder*, void*, unsigned char*))(*(const IAnimationGraphManagerHolder_vtbl**)&static_cast<IAnimationGraphManagerHolder&>(*this))->GetGraphVariableImpl3)(
        &static_cast<IAnimationGraphManagerHolder&>(*this), &fixedStrings->bEquipOK, &result);
    return result;
}

// sub_1406cf330  name: Actor::HandleBleedoutHealthModification  // src: LE_MAP (?HandleBleedoutHealthModification@Actor@@IAEXMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406cf330: if a3>0, polls sub_140727e50 on a1+0xF8 and calls sub_140693200((Actor*)a1, 0) when a2+a3 >= result and flag 0x20 clear.
float Actor::HandleBleedoutHealthModification(float elapsed /* src: GUESS (low) */, float window /* src: GUESS (low) */) {
    SKD_FN(1406cf330);
    float threshold = 0.0f;  // src: GUESS (medium)
    if (window > 0.0f) {
        if (this->currentProcess)
            threshold = sub_140727e50(this->currentProcess);  // src: GUESS (low)
        if (elapsed + window >= threshold && !((unsigned char)(this->boolFlags >> 5) & 1))
            this->SetLifeState(0u);
    }
    return threshold;  // src: GUESS (low)
}

// sub_1406cf490  name: Actor::PredictProjectileHit  // src: GUESS (confidence: medium) (its callers in Actor.cpp compare the result with the target: "what a projectile would hit")
// sub_1406cf490: fires a test projectile from the attacker (the spell's missile or beam, or the arrow of the bow or crossbow
// in hand) and flies it in steps of 0.033 s, for at most 10 s or its range, steering it at the target the player aims at.
// Returns the reference it hit, or null.
TESObjectREFR* Actor::PredictProjectileHit(TESObjectREFR* target /* src: GUESS (high) */, MagicItem* spell /* src: GUESS (high) */, bool isLeftHand /* src: GUESS (high) */) {
    SKD_FN(1406cf490);
    refhandle::ReferencePointer hit;  // src: GUESS (confidence: high)
    Projectile* projectile = nullptr;  // src: GUESS (confidence: high) (held with a reference)
    TESObjectWEAP* weapon = nullptr;  // src: GUESS (confidence: high)
    TESAmmo* ammo = nullptr;  // src: GUESS (confidence: high)
    BGSProjectile* base = nullptr;  // src: GUESS (confidence: high)
    unsigned int handleBuffer;  // src: GUESS (confidence: high)
    unsigned int targetHandle;  // src: GUESS (confidence: high)
    sub_1407f6ad0(&targetHandle, target->GetHandle(&handleBuffer));
    bool isDualCast = false;  // src: GUESS (confidence: high)
    if (spell) {
        isDualCast = Actor_GetIsDualCasting(this);
        if (EffectSetting* const effect = (EffectSetting*)spell->GetAVEffect())
            base = EffectSetting_GetProjectile(effect, isDualCast);
    } else {
        if (AIProcess* const process = this->currentProcess) {
            if (InventoryEntryData* const entry = process->GetCurrentWeapon(false))
                weapon = static_cast<TESObjectWEAP*>(entry->object);
        }
        if (weapon && IsBowOrCrossbow(weapon)) {
            ammo = this->GetCurrentAmmo();
            if (ammo)
                base = ammo->data_110.projectile;
        }
    }

    TESObjectCELL* const cell = this->parentCell;  // src: GUESS (confidence: high)
    if (!cell || !base)
        return nullptr;
    const unsigned short type = base->data_80.types & kTypeMask;  // src: GUESS (confidence: high)
    if (type != kArrow && (!spell || (type != kMissile && type != kBeam)))
        return nullptr;

    NiAVObject* node = nullptr;  // src: GUESS (confidence: high) (where an arrow leaves)
    NiAVObject* firstPersonNode = nullptr;  // src: GUESS (confidence: high)
    {
        TagScope_1406cf490 tag(kProjectileTag);
        LaunchData data;  // src: GUESS (confidence: high)
        InitLaunchData(data, base, this);
        const unsigned short kind = base->data_80.types & kTypeMask;  // src: GUESS (confidence: high)
        if (kind == kMissile || kind == kBeam) {
            AimSpell(data, this, spell, isDualCast, isLeftHand);
            if ((base->data_80.types & kTypeMask) == kMissile) {
                void* const memory = MemoryManager_Allocate_0b9f0(0x1E8);  // src: GUESS (confidence: high)
                projectile = Hold(memory ? MissileProjectile_ctor_f2020(memory, &data) : nullptr);
            } else {
                void* const memory = MemoryManager_Allocate_0b9f0(0x248);  // src: GUESS (confidence: high)
                Projectile* const beam = memory ? BeamProjectile_ctor_dfe20(memory, &data) : nullptr;  // src: GUESS (confidence: high)
                if (beam)
                    projectile = Hold(beam);
                projectile->flags |= kNoMovement;  // retail writes through null when the beam could not be made
            }
        } else if (kind == kArrow) {
            AimArrow(data, this, weapon, ammo, node, firstPersonNode);
            void* const memory = MemoryManager_Allocate_0b9f0(0x1F8);  // src: GUESS (confidence: high)
            projectile = Hold(memory ? ArrowProjectile_ctor_ddd60(memory, &data) : nullptr);
        }

        if (projectile) {
            projectile->SetParentCell(cell);
            bhkShape* const shape = projectile->GetCollisionShape();  // src: GUESS (confidence: high)
            const unsigned int layer = BGSProjectile_GetCollisionLayer(projectile->data.objectReference);  // src: GUESS (confidence: high)
            const unsigned int filterInfo = projectile->GetCollisionGroup() << kGroupShift | (layer & kLayerMask);  // src: GUESS (confidence: high)
            PhantomInfo info;  // src: GUESS (confidence: high)
            InitPhantomInfo(info, filterInfo, shape);
            MakePhantom(projectile, info);
            static_cast<bhkWorldObject*>(projectile->collisionObject)->MoveToWorld(this->parentCell->GetbhkWorld());
            clib::NiPoint3* const position = &projectile->data.location;  // src: GUESS (confidence: high)
            projectile->SetHavokPosition((float*)position);
            *reinterpret_cast<TwoFloats*>(&projectile->spreadAngles) = TwoFloats{data.unk60, data.unk64};
            float range = base->data_80.range;  // src: GUESS (confidence: high)
            if (range < 0.0f)
                range = 0.0f;
            if (range > kFloat_10000)
                range = kFloat_10000;
            projectile->range = range;
            if (data.spell) {
                projectile->power = 0.0f;
                if (isDualCast)
                    projectile->flags |= kDualCast;
                else
                    projectile->flags &= ~kDualCast;
            } else {
                projectile->weaponDamage = 0.0f;
            }
            projectile->flags |= kTestOnly;
            if (data.autoAim)
                projectile->flags |= kAutoAim;
            else
                projectile->flags &= ~kAutoAim;
            if (data.shooter == ((Actor*)TESObjectREFR_pPlayerRefr) && (projectile->flags & kAutoAim)) {
                projectile->aimTargetHandle = &targetHandle;
                Projectile_AimProjectile(projectile);
            }
            if (projectile->flags & kNoMovement)
                sub_1407fadd0(projectile);
            projectile->ComputeLinearVelocity();

            clib::NiPoint3 predicted = NiPoint3_ZERO;  // src: GUESS (confidence: high)
            bool first = true;  // src: GUESS (confidence: high)
            float time = 0.0f;  // src: GUESS (confidence: high)
            const float step = kFloat_0p033;  // src: GUESS (confidence: high)
            const float timeLimit = kFloat_10;  // src: GUESS (confidence: high)
            for (;;) {
                if (!(projectile->flags & kNoMovement)) {
                    if (node && first) {
                        clib::NiPoint3 from = data.shooter->data.location;  // src: GUESS (confidence: high)
                        if (from.z < projectile->data.location.z)
                            from.z = projectile->data.location.z;
                        projectile->Move((const float*)&from, (const float*)position);
                    } else {
                        if (projectile->aimTargetHandle) {
                            CombatUtilities::CalculateAnticipatedLocation(target, time, (float*)&predicted);
                            ((Projectile*)projectile)->AimAtPoint((float*)&predicted);
                        }
                        projectile->UpdatePitchForGravity(step);
                    }
                }
                if (const auto* const impact = static_cast<const ImpactView*>(projectile->impacts.item)) {  // src: GUESS (confidence: high)
                    BSPointerHandleManagerInterface_GetSmartPointer(const_cast<unsigned int*>(&impact->collidee), &hit);
                    const clib::NiPoint3 impactPos = impact->desiredTargetLoc;  // src: GUESS (confidence: high)
                    if (hit.object) {
                        projectile->ClearImpacts();
                        if (firstPersonNode)
                            RetraceFromFirstPerson(projectile, this, firstPersonNode, impactPos, hit);
                    }
                    projectile->Kill();
                } else if (!first) {
                    time += step;
                }
                first = false;
                if (projectile->flags & kKilled)
                    break;
                if (projectile->distanceMoved > projectile->range || !(time < timeLimit)) {
                    projectile->Kill();
                    break;
                }
            }
            if (projectile->aimTargetHandle)
                projectile->aimTargetHandle = nullptr;
            g_pGarbageCollector->Add(projectile, true);
            info.size = 0;
            if (info.capacityAndFlags >= 0)
                havok::ContainerHeap()->bufFree(info.data, (info.capacityAndFlags & havok::kArrayCapacityMask) * 8);
        }
        Projectile_LaunchData_dtor(&data);
    }
    Release(projectile);
    return hit.object;
}

// sub_1406d1f40  name: Actor::ProcessDeferredStateUpdate  // src: GUESS (confidence: low) (gated on a flag-bit test at +0xC8, then forwards self to a single follow-up call)
void Actor::ProcessDeferredStateUpdate() {
    SKD_FN(1406d1f40);
    // Flags at +0xC8: bits 21-23 must not all be set (mask 0x1E00000 != 0xE00000) before the follow-up call.
    if (Actor_GetEssential(this, true) && (this->actorState1.lifeState & 0x1E00000u) != 0xE00000u)
        return Actor_RestoreFullHealthAndConditions(this);
}

// sub_1406d2f90  name: Actor::CanInteractionTeleport  // src: FO4_PDB (order: between 1406d2a40 and 1406d3050; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 162, here 182)
// sub_1406d2f90 -- predicate: under the lock at this+0x88 check sub_1401573e0(this+0x70, 0xa9); if set,
// fetch a ref-counted handler via sub_1402e6710(this, &out) and return its vtbl[0x20]() result; the handler
// reference is dropped (lock xadd -1; destroy via vtbl[0] when it was the last).
bool Actor::CanInteractionTeleport() {
    SKD_FN(1406d2f90);
    RefG_1406d2f90 r;
    r.p = 0;
    char c;
    {
        // lock guards the flag word at +0x70 (extraList) and sits at +0x88 (unk88)
        LockG_1406d2f90 g(&this->extraList._lock._writerThread);
        c = BaseExtraList_HasExtra(&this->extraList, 0xa9);
    }
    if (c != 0) {
        if (TESObjectREFR_GetInteraction(this, &r.p) != 0) {
            if (((char (*)(void*))(*(const RefrInteraction_vtbl**)r.p)->CanInteractionTeleport)(r.p) != 0)  // class: GUESS (confidence: medium) (read, not recorded)
                return true;
        }
    }
    return false;
}

// sub_1406d3120  name: Actor::GetMountHandle  // src: FO4_PDB (order: between 1406d3050 and 1406d32c0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 192, here 202)
// sub_1406d3120: conditional refcounted-object fetch (vtbl+0x10 read into *a2), returns a2
unsigned int* Actor::GetMountHandle(unsigned int* outValue /* src: GUESS (medium) */) {
    SKD_FN(1406d3120);
    *outValue = BSUntypedPointerHandle_16_10_hNull;
    Ref guard;  // src: GUESS (medium) -- releases the acquired ref on scope exit
    guard.p = nullptr;
    if (((unsigned char)(this->boolFlags >> 1) & 1) == 0) {
        BaseExtraList* extraList = (BaseExtraList*)(&this->extraList);
        unsigned* lock = (unsigned*)&this->extraList._lock;  // src: GUESS (medium) -- passed to LockForRead/UnlockForRead
        BSReadWriteLock_LockForRead(lock);
        bool hasExtra = ((bool (*)(BaseExtraList* self, unsigned idx))BaseExtraList_HasExtra)(extraList, 0xA9u);  // src: GUESS (low)
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
        if (hasExtra && ((bool (*)(Actor* self, long long* p))TESObjectREFR_GetInteraction)(this, (long long*)&guard.p)) {
            char buf;  // src: GUESS (low) -- out-parameter scratch for the vtbl call
            RC* refObj = guard.p;  // src: GUESS (medium)
            unsigned int* value = ((unsigned int* (*)(void*, char*))(*(const RefrInteraction_vtbl**)refObj)->GetTargetActorHandle)(refObj, &buf);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            *outValue = *value;
        }
    }
    return outValue;  // src: GUESS (low)
}

// sub_1406d31f0  name: Actor::GetRiderHandle  // src: FO4_PDB (order: between 1406d3050 and 1406d32c0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 184, here 192)
// sub_1406d31f0: reads flag bit 1 of a1+0x204 under a lock at a1+0x88, may fetch a ref'd object, stores its +0x14 dword to *a2, then releases it.
unsigned* Actor::GetRiderHandle(unsigned* outValue /* src: GUESS (medium) */) {
    SKD_FN(1406d31f0);
    *outValue = BSUntypedPointerHandle_16_10_hNull;
    Struct_1406d31f0_fetched* fetched = 0;  // src: GUESS (low) out-param slot for sub_1402e6710
    long long ref = 0;  // src: GUESS (medium) ref'd object to release at exit
    if ((this->boolFlags >> 1) & 1) {
        bool canFetch;  // src: GUESS (medium) result of the locked check
        {
            // Hold the lock only for the check; released by LockGuard's destructor.
            // Lock word sits at +0x88 (overlaps header unk88).
            LockGuard g = {(unsigned*)&this->extraList._lock};
            BSReadWriteLock_LockForRead(g.p);
            canFetch = ((bool (*)(char* self, unsigned idx))BaseExtraList_HasExtra)((char*)&this->extraList, 0xA9u);
        }
        // sub_1402e6710 is Actor::TryGetMountHandle.
        if (canFetch && ((bool (*)(Actor* self, long long* p))TESObjectREFR_GetInteraction)(this, (long long*)&fetched)) {
            ref = (long long)fetched;
            *outValue = fetched->riderHandle;
        } else {
            ref = (long long)fetched;
        }
    }
    if (ref && _InterlockedExchangeAdd((volatile long*)(ref + 8), -1) == 1)
        ((PolymorphicObject*)ref)->DeletingDtor(1);
    return outValue;  // src: GUESS (low)
}

// sub_1406d3ad0  name: Actor::HandleFailedInteractionPackage  // src: LE_MAP (?HandleFailedInteractionPackage@Actor@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406d3ad0 -- for an actor whose +0xf8 record (sub_140721f50) has a type byte in [0x29,0x2a]: key = default handle DAT_14219e55c or sub_1404a5a30(rec->+0x40,&{self,0}); resolve the ref with
// sub_14017ed00; when it is a '>' object with flag bit1 (+0x204), call sub_140686420(self, 0) and sub_140686420((Actor*)other, 0).
void Actor::HandleFailedInteractionPackage() {
    SKD_FN(1406d3ad0);
    long long procHandle = (long long)this->currentProcess;  // src: GUESS (medium) (currentProcess handle at +0xf8)
    TESPackage* record;  // src: GUESS (medium) (record returned by sub_140721f50)
    if (procHandle != 0 && (record = AIProcess_GetRunOncePackage(procHandle)) != 0 && (unsigned char)((char)record->packData.packType - 0x29U) < 2) {
        long long selfPair[2];  // src: GUESS (low) (args {this, 0} for sub_1404a5a30)
        unsigned refKey[2];  // src: GUESS (medium) (lookup key for the ref handle)
        char scratch[8];  // src: GUESS (low) (scratch buffer for sub_1404a5a30)
        selfPair[1] = 0;
        refKey[0] = (BSUntypedPointerHandle_16_10_hNull);
        selfPair[0] = (long long)this;
        if (record->packTarg != nullptr) refKey[0] = *PackageTarget_GetRef((long long)record->packTarg, scratch, selfPair);
        RefH refHandle;  // src: GUESS (medium) (resolved via sub_14017ed00, pointer in .p)
        ((void (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(refKey, &refHandle.p);
        Actor* target = 0;  // src: GUESS (medium) (other actor-ref candidate)
        if (refHandle.p != 0) {
            if (((Struct_1406d3ad0_p*)refHandle.p)->formType == '>') target = (Actor*)refHandle.p;
            if (target != 0 && ((target->boolFlags >> 1) & 1) != 0) {
                Actor_SetMountDismount(this, 0);
                Actor_SetMountDismount(target, 0);
            }
        }
    }
}

// sub_1406d4260  name: Actor::RemoveShout  // src: GUESS (confidence: high) (RemoveShout_Execute calls it: takes the form out of the actor base's spell list and clears selectedPower when it is that shout)
// Conditional update of a1[0x3D] with refcount release; returns 1 on success, 0 if the guard check fails.
char Actor::RemoveShout(void* form /* src: GUESS (low) */) {
    SKD_FN(1406d4260);
    Struct_1406d4260_obj* obj = (Struct_1406d4260_obj*)this->data.objectReference;  // src: GUESS (low)
    if (!BGSKeywordForm_HasKeyword_f20e0((char*)&obj->spellList, form))
        return 0;
    TESSpellList_RemoveSpell_f1d10((char*)((Struct_1406d4260_objectReference*)this->data.objectReference)->spellList, form, 0);
    obj = (Struct_1406d4260_obj*)this->data.objectReference;
    (*(void (**)(void*, int))(*(char**)obj + 0x50))(obj, 0x10);
    TESForm* equipped = this->selectedPower;  // src: GUESS (low)
    char* match = 0;  // src: GUESS (low)
    if (equipped && (char)equipped->formType == 0x77)
        match = (char*)equipped;
    if (match == (char*)form) {
        if (equipped) {
            unsigned handle;  // src: GUESS (low)
            unsigned* handleOut = this->GetHandle(&handle);  // src: GUESS (low)
            Struct_1406d4260_smartPtr* smartPtr = 0;  // src: GUESS (low)
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(handleOut, (char**)&smartPtr);
            int formId = this->selectedPower->formID;  // src: GUESS (medium)
            Opaque_1406d4260_scriptHolder* scriptHolder = (Opaque_1406d4260_scriptHolder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
            ScriptEventSourceHolder_SendEquipEvent((char*)scriptHolder, (char**)&smartPtr, formId, 0, 0, 0);
            if (smartPtr) {
                // release one reference; the vtable slot at +8 runs when the count hits zero
                NiRefObject* iface = (NiRefObject*)&smartPtr->handleRefObject;  // src: GUESS (low)
                long oldCount = _InterlockedExchangeAdd((volatile long*)&smartPtr->refCount, -1);  // src: GUESS (low)
                if (((oldCount - 1) & 0x3ff) == 0)
                    iface->DeleteThis();
            }
            TESForm* current = this->selectedPower;  // src: GUESS (low)
            if (current) {
                unsigned char formType = (unsigned char)(char)current->formType;  // src: GUESS (high)
                if (formType == 0x16)
                    MagicItem_Unload((char*)current);
                else if (formType == 0x77)
                    TESShout_Unload((char*)current);
            }
        }
        this->selectedPower = nullptr;
    }
    CombatController* combat = this->combatController;  // src: GUESS (medium)
    if (combat)
        CombatController_SetInventoryDirty((char*)combat, (char*)1);
    return 1;
}

// sub_1406d4620  name: Actor::IsRefractive  // src: LE_MAP (?IsRefractive@Actor@@QAE_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 2.1 above the next one)
bool Actor::IsRefractive() {
    SKD_FN(1406d4620);
    ExtraDataList* extraData = (ExtraDataList*)&this->extraList;  // src: GUESS (medium) (extraList at 0x70, address only)
    if (extraData != 0) {
        if (BaseExtraList_GetExtraByType_0x47(extraData) != 0) return true;
    }
    return false;
}

// sub_1406d5550  name: Actor::Eat  // src: LE_MAP (?Eat@Actor@@QAEXPAVTESBoundObject@@PAVExtraDataList@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// sub_1406d5550 -- player consumes an alchemy ingredient: when the actor is the player
// (DAT_1431df300) and the form type is 0x1e, work out how many effects are learned (round of a
// skill-derived float, capped by the effect count at +0x68), post a "discovered from" UI message
// for every newly known effect (UIAlchemyLearnEffect), then perform the consume (virtual 0x2b0)
// with DAT_1420766f0 temporarily set to -1.0 when new effects were learned.
void Actor::Eat(char* alchemyItem /* src: GUESS (medium) */, ExtraDataList* extraData /* src: GUESS (medium) */) {
    SKD_FN(1406d5550);
    if (!alchemyItem) return;
    if (extraData && ExtraDataList_HasQuestObjectAlias(extraData)) return;
    float pendingLearnScale = 0.0f;  // src: GUESS (low) -- set to -1.0 only when new effects are learned
    unsigned short knownEffectMask;  // src: GUESS (high) -- bitmask tested against effectBit
    if (((char*)this) == ((char*)TESObjectREFR_pPlayerRefr) && alchemyItem[0x1a] == 0x1e) {
        float learnCount = 1.0f;  // src: GUESS (medium) -- skill-derived float out-param
        BGSEntryPoint_HandleEntryPoint(0x48, this, alchemyItem, &learnCount);
        knownEffectMask = (*(unsigned short*)&((IngredientItem*)alchemyItem)->gamedata);
        int truncCount = learnCount;  // src: GUESS (medium) -- integer part
        float fraction = learnCount - (float)truncCount;  // src: GUESS (medium) -- fractional part
        float roundedCount = truncCount + (fraction >= 0.5f);  // src: GUESS (medium) -- round half up
        if (roundedCount <= 0.0f) roundedCount = 0.0f;
        unsigned newEffectCount = (unsigned)(long long)roundedCount;  // src: GUESS (medium) -- capped below
        if (((IngredientItem*)alchemyItem)->effects.size < newEffectCount) newEffectCount = ((IngredientItem*)alchemyItem)->effects.size;
        if (newEffectCount != 0) {
            unsigned effectBit = 1;  // src: GUESS (high) -- single-bit cursor over knownEffectMask
            unsigned effectIndex = 0;  // src: GUESS (medium) -- loop counter
            unsigned long long effectOffset = 0;  // src: GUESS (medium) -- 8-byte stride into effect list
            do {
                if ((effectBit & (*(unsigned short*)&((IngredientItem*)alchemyItem)->gamedata)) == 0) {
                    char msgBuf[0x104];  // src: GUESS (medium) -- UI message buffer
                    IngredientItem_SetIngredientEffectLearned(alchemyItem, effectIndex);
                    TESForm* effectForm = (TESForm*)(*(void**)(*(char**)((*(char**)&((IngredientItem*)alchemyItem)->effects.data) + effectOffset) + 0x10));  // src: GUESS (medium)
                    const char* itemName = TESForm_GetFullName(alchemyItem);  // src: GUESS (medium)
                    const char* effectName = effectForm->GetFullName();  // src: GUESS (medium)
                    crt_sprintf_s_18990(msgBuf, 0x104, sDiscoveredIngredientEffectEating, effectName, itemName);
                    ((void (*)(const char*, const char*, char))SendHUDMessage_ShowHUDMessage)(msgBuf, str_UIAlchemyLearnEffect, 1);
                }
                effectIndex++;
                effectBit = (effectBit << 1) | ((int)effectBit < 0);
                effectOffset += 8;
            } while (effectIndex < newEffectCount);
        }
        unsigned short knownBefore = knownEffectMask;  // src: GUESS (high) -- mask before the learn pass
        unsigned newEffectIndex = Setting_iIngredientUseEffectThreshold_Init_4efd0(alchemyItem, iIngredientWortcraftUses);  // src: GUESS (low)
        if (newEffectIndex != 0xffffffff) {
            char msgBuf[0x104];  // src: GUESS (medium) -- UI message buffer
            TESForm* effectForm = (TESForm*)(*(void**)(*(char**)((*(char**)&((IngredientItem*)alchemyItem)->effects.data) + (unsigned long long)newEffectIndex * 8) + 0x10));  // src: GUESS (medium)
            const char* itemName = TESForm_GetFullName(alchemyItem);  // src: GUESS (medium)
            const char* effectName = effectForm->GetFullName();  // src: GUESS (medium)
            crt_sprintf_s_18990(msgBuf, 0x104, sDiscoveredIngredientEffectEating, effectName, itemName);
            ((void (*)(const char*, const char*, char))SendHUDMessage_ShowHUDMessage)(msgBuf, str_UIAlchemyLearnEffect, 1);
        }
        if (knownBefore < (*(unsigned short*)&((IngredientItem*)alchemyItem)->gamedata)) {
            unsigned negOneBits = 0xbf800000;  // src: GUESS (high) -- IEEE-754 bit pattern of -1.0f
            pendingLearnScale = *(float*)&negOneBits;
        }
    }
    if (((TESForm*)alchemyItem)->IsMagicItem()) {
        float savedScale = IngredientItem_GetSkillUseModifier();  // src: GUESS (medium) -- restored after consume
        IngredientItem_fSkillUseModifier = pendingLearnScale;
        MagicCaster* magicCaster = (MagicCaster*)(((void* (*)(void*, int))(*(const TESObjectREFR_vtbl**)this)->GetMagicCaster)(this, 3));  // src: GUESS (medium)
        magicCaster->ProcessQuickRelease((long long*)alchemyItem, 0, 0, 0);
        ((TESObjectREFR*)this)->RemoveItem((unsigned int*)&knownEffectMask, (TESForm*)alchemyItem, 1, 0, (long long)extraData, 0, 0, 0);
        if (((char*)this) == ((char*)TESObjectREFR_pPlayerRefr) && ((Struct_1406d5550_DAT_14219e5c0*)UI_pInstance)->numPausesGame > 0)
            MagicTarget_StartSpell(((Struct_1406d5550_self*)this)->magicTarget, alchemyItem);
        IngredientItem_fSkillUseModifier = savedScale;
    }
}

// sub_1406d63e0  name: Actor::PreloadPermanentMagic  // src: LE_MAP (?PreloadPermanentMagic@Actor@@QAEXXZ, LE matcher callgraph_x candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1406d63e0: walk two actor/form lists, dispatch on vtbl+0x298 type codes (bits 1,4,10), then RTTI-cast a new 0x18 object to SpellItem and act on it.
long long Actor::PreloadPermanentMagic() {
    SKD_FN(1406d63e0);
    // bit mask of accepted type codes (bits 1, 4, 10)
    unsigned int typeMask = 0x412;  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (medium)
    for (;;) {
        Struct_1406d6520* list = (Struct_1406d6520*)*(char**)&((TESActorBase*)this->data.objectReference)->actorEffects;  // src: GUESS (medium)
        if (!list)
            break;
        if (index >= list->unk18)
            break;
        SpellItem* item = (SpellItem*)(((char**)list->unk00)[index]);  // src: GUESS (medium)
        if (!item)
            break;
        unsigned int itemType = ((unsigned int (*)(char*))(*(SpellItem_vtbl**)(item))->GetSpellType)((char*)item);  // src: GUESS (medium)
        if (itemType <= 0xA) {
            if (_bittest((long*)&typeMask, itemType))
                item->Preload();
        }
        index = index + 1;
    }

    TESRace* raceForm = this->race;  // src: GUESS (medium)
    if (raceForm) {
        for (unsigned int i = 0;; i = i + 1) {
            Struct_1401f1440* effects = raceForm->actorEffects;  // src: GUESS (medium)
            if (!effects)
                break;
            if (i >= *(unsigned int*)&effects->spellCount)
                break;
            SpellItem* effect = (SpellItem*)(((char**)effects->spellsA)[i]);  // src: GUESS (medium)
            if (!effect)
                break;
            unsigned int effectType = ((unsigned int (*)(char*))(*(SpellItem_vtbl**)(effect))->GetSpellType)((char*)effect);  // src: GUESS (medium)
            if (effectType <= 0xA && _bittest((long*)&typeMask, effectType))
                effect->Preload();
        }
    }

    ::PreloadWornItemEnchants_d5af0(this);
    TESForm* obj = BGSDefaultObjectManager_GetDefaultObject(0x18);  // src: GUESS (medium)
    long long result = (long long)obj;  // src: GUESS (low)
    if (obj) {
        // RTTI-cast the new object to SpellItem
        SpellItem* spell = (SpellItem*)RTDynamicCast_a97da(obj, 0, TESForm_TypeDescriptor, SpellItem_TypeDescriptor, 0);  // src: GUESS (medium)
        result = (long long)spell;
        if (spell) {
            unsigned int spellType = ((unsigned int (*)(char*))(*(SpellItem_vtbl**)(spell))->GetSpellType)((char*)spell);  // src: GUESS (medium)
            result = spellType;
            if (spellType <= 0xA) {
                if (_bittest((long*)&typeMask, spellType))
                    spell->Preload();
            }
        }
    }
    return result;
}

// sub_1406d6520  name: Actor::UnloadPermanentMagic  // src: LE_MAP (?UnloadPermanentMagic@Actor@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406d6520: teardown of a form's child-object tables, then dynamic-cast cleanup of a new 0x18 object.
long long Actor::UnloadPermanentMagic() {
    SKD_FN(1406d6520);
    unsigned int i = 0;  // src: GUESS (high) loop index over object table
    unsigned int kindMask = 0x412;  // src: GUESS (low) bitmask of child kinds to release
    s64 retval;  // src: GUESS (low) return value
    for (;;) {
        Struct_1406d6520* objTable = (Struct_1406d6520*)((Struct_1406d6520_objectReference*)this->data.objectReference)->spellList;  // src: GUESS (medium) table of child objects
        if (!objTable) break;
        if (i >= objTable->unk18) break;
        SpellItem* child = (SpellItem*)(((char**)objTable->unk00)[i]);  // src: GUESS (medium) child object
        if (!child) break;
        unsigned int kind = ((unsigned int (*)(char*))(*(SpellItem_vtbl**)(child))->GetSpellType)((char*)child);  // src: GUESS (low) child kind
        if (kind <= 10 && ((kindMask >> kind) & 1))
            ((void (*)(SpellItem* param_1))MagicItem_Unload)(child);
        i = i + 1;
    }
    char** slot = (char**)&this->selectedSpells[0];  // src: GUESS (medium) fixed array of 4 slots
    int remaining = 4;  // src: GUESS (high) slot count
    do {
        if (*slot) ((void (*)(SpellItem* param_1))MagicItem_Unload)((SpellItem*)(*slot));
        ++slot;
        --remaining;
    } while (remaining);
    TESRace* race = this->race;
    if (race) {
        for (unsigned int j = 0;; j = j + 1) {  // src: GUESS (high) loop index over effect table
            Struct_1406d6520_effectTable* effectTable = (Struct_1406d6520_effectTable*)*(char**)&race->actorEffects;  // src: GUESS (medium) effect table
            if (!effectTable) break;
            if (j >= effectTable->spellCount) break;
            SpellItem* effect = (SpellItem*)(((char**)effectTable->spells)[j]);  // src: GUESS (medium) effect object
            if (!effect) break;
            unsigned int effectKind = ((unsigned int (*)(char*))(*(SpellItem_vtbl**)(effect))->GetSpellType)((char*)effect);  // src: GUESS (low) effect kind
            if (effectKind <= 10 && ((kindMask >> effectKind) & 1))
                ((void (*)(SpellItem* param_1))MagicItem_Unload)(effect);
        }
    }
    this->UnloadWornItemEnchants();
    TESForm* newObj = BGSDefaultObjectManager_GetDefaultObject(0x18);  // src: GUESS (medium) freshly allocated 0x18-byte object
    if (newObj) {
        SpellItem* castResult = (SpellItem*)RTDynamicCast_a97da(newObj, 0, TESForm_TypeDescriptor, SpellItem_TypeDescriptor, 0);  // src: GUESS (medium) result of RTDynamicCast
        SpellItem* castObj = castResult;  // src: GUESS (medium) cast object
        if (castResult) {
            unsigned int finalKind = ((unsigned int (*)(char*))(*(SpellItem_vtbl**)(castObj))->GetSpellType)((char*)castObj);  // src: GUESS (low) final kind
            retval = finalKind;
            if (finalKind <= 10) {
                if ((kindMask >> finalKind) & 1)
                    ((void (*)(SpellItem* param_1))MagicItem_Unload)(castObj);
            }
            return retval;  // src: GUESS (low)
        }
        return (long long)castResult;
    }
    return 0;
}

// sub_1406d6820  name: Actor::WhoIsCasting  // src: FO4_PDB (Actor::WhoIsCasting, obj order: same position between paired neighbours, sim 0.87)
long long Actor::WhoIsCasting() {
    SKD_FN(1406d6820);
    unsigned char activeMask = 0;  // src: GUESS (medium) (bitmask of active cast slots)
    char** slotPtr = (char**)&this->magicCasters[0];  // src: GUESS (medium) (first of 4 cast-slot pointers)
    for (unsigned int i = 0; i < 4; ++i) {  // src: GUESS (high) (fixed 4-slot loop)
        MagicCaster* castObj = (MagicCaster*)*slotPtr;  // src: GUESS (medium) (caster object in this slot)
        if (castObj) {
            // slot's virtual index becomes the bit position
            unsigned int bitIndex = ((unsigned int (*)(void*))(*(const MagicCaster_vtbl**)castObj)->GetCastingSource)(castObj);  // src: GUESS (medium) (bit position from vfunc at +0xA8)
            if (castObj->currentSpell)
                activeMask = activeMask | (1u << bitIndex);
        }
        ++slotPtr;
    }
    return activeMask;
}

// sub_1406d6d00  name: Actor::HasCastableSpell  // src: FO4_PDB (Actor::HasCastableSpell, loose hash (mnemonics + operand kinds), unique on both sides)
bool Actor::HasCastableSpell(int aeWhichHand /* name src: FO4_PDB */) {
    SKD_FN(1406d6d00);
    MagicItem* slot = ((MagicItem**)this->selectedSpells)[(long long)aeWhichHand];  // src: GUESS (medium)
    if (!slot)
        return false;
    unsigned int vfuncResult = slot->GetSpellType();  // src: GUESS (low)
    return vfuncResult != 6;
}

// sub_1406d70b0  name: Actor::HandleMustStopTrigger  // src: FO4_PDB (?HandleMustStopTrigger@Actor@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 13.5)
// sub_1406d70b0: looks up form 0x3F; if found, builds TESActionData/BGSActionData records, tears them down, returns the teardown result.
__int64 Actor::HandleMustStopTrigger() {
    SKD_FN(1406d70b0);
    TESForm* form = BGSDefaultObjectManager_GetDefaultObject(0x3F);  // src: GUESS (medium)
    if (form) {
        // ONE 0x60 request object (retail: base v3 with ctor sub_1401f3a20, v4 = +0x28 (sub_14023fea0 inits to
        // +0x54), v5 = +0x30, v6 = +0x58; sub_14078db80 / sub_1406dfbc0 use it to +0x5c)
        struct {
            void* base[5];
            char s28[8];
            char s30[0x28];
            int f58;
            int pad;
        } req;
        static_assert(sizeof(req) == 0x60, "retail size");
        void*(&base)[5] = req.base;  // src: GUESS (medium)
        char(&inner28)[8] = req.s28;  // src: GUESS (low)
        char(&inner30)[0x28] = req.s30;  // src: GUESS (low)
        volatile int& counter = req.f58;  // src: GUESS (low)
        ActionInput_ctor(&req, 2, this, form, 0);
        ActionOutput_ctor((Obj*)inner28);
        counter = 0;
        base[0] = TESActionData_vftable;
        TESActionData_Process((char*)&req);
        base[0] = BGSActionData_vftable;
        BSFixedString_Release((clib::BSFixedString*)inner30);
        BSFixedString_Release((clib::BSFixedString*)inner28);
        return ((__int64 (*)(void*))ActionInput_dtor_f3900)(base);
    }
    return 0;
}

// sub_1406d7160  name: Actor::WouldSpellKill  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::WouldSpellKill: adds the spell's damage up and compares it with the target's health, false for essential actors; the killing camera asks before the spell is cast)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406d7160 -- accumulates a weighted total over a container's entry array (count @+0x68, data @+0x58):
// for each entry whose item (entry+0x10) has flag bit 2 set, type (+0xc4)==0x18 and passes sub_14014b890,
// take a per-entry magnitude (zero if the optional distance gate p7 trips), scale by a per-entry weight from the
// sub-object at this+0xa0 (vtbl slot 0x50), and add into two running sums plus a max-weight.  Compares the totals
// against the capacity stats at this+0xb8 (ids 0x18 / 0x3f), writes the two out-floats and returns a "fits" flag.
bool Actor::WouldSpellKill(TESObjectREFR* tgt /* src: GUESS (medium) */, MagicItem* cont /* src: GUESS (high) */, char useScale /* src: GUESS (medium) */, float* out1 /* src: GUESS (high) */, float* out2 /* src: GUESS (high) */, char gate /* src: GUESS (medium) */) {
    SKD_FN(1406d7160);
    TESObjectREFR* self = this;
    if (cont == 0 || ((char (*)(void*, int))Actor_GetEssential)(self, 0) != 0 || Actor_CanKillMe(self, tgt) == 0)
        return false;
    bool ret = self->IsDead(false) != 0;  // src: GUESS (medium) -- "fits" result
    float sumA = 0.0f, sumB = 0.0f, maxW = 0.0f;  // src: GUESS (medium) -- running weighted sums and max weight
    *out1 = 0.0f;
    *out2 = 0.0f;
    float scale;  // src: GUESS (medium) -- per-call scale factor
    if (useScale == 0) {
        scale = kFloat_1_copy10;
    } else {
        float f = cont->CalculateTotalGoldValue(tgt);  // MagicItem::CalculateTotalGoldValue
        scale = MagicFormulas_CalcDualCastingEffectivenessMult(tgt != 0 ? (char*)((Struct_1406d7160_tgt*)tgt)->actorValueOwner : 0, f);
    }
    unsigned count = cont->effects.size;  // src: GUESS (high) -- loop bound from effects.size
    if (count != 0) {
        unsigned i = 0;  // src: GUESS (high) -- loop index
        do {
            char* e = (i < cont->effects.size) ? ((char**)cont->effects.data)[i] : 0;  // src: GUESS (medium) -- entry
            EffectSetting* item = (EffectSetting*)(((Struct_1406d7160_e*)e)->baseEffect);  // src: GUESS (medium) -- entry item
            if (((item->data.flags >> 2) & 1) != 0 && (int)item->data.primaryAV == 0x18 &&
                EffectSetting_IsTrue_Conditions(item, self, tgt) != 0) {
                float mag = 0.0f;  // src: GUESS (medium) -- per-entry magnitude
                bool skip = false;  // src: GUESS (medium) -- distance gate tripped
                if (gate != 0) {
                    int n = EffectItem_GetArea(e);  // src: GUESS (low)
                    if (n > 0) {
                        float k = fMagicUnitsPerFoot;  // src: GUESS (low)
                        int areaUnits = EffectItem_GetArea(e);  // src: GUESS (low)
                        float dy = tgt->data.location.y - self->data.location.y;  // src: GUESS (low)
                        float dx = tgt->data.location.x - self->data.location.x;  // src: GUESS (low)
                        float dz = tgt->data.location.z - self->data.location.z;  // src: GUESS (low)
                        float r = (float)areaUnits * k;  // src: GUESS (low) -- gate radius
                        if (dy * dy + dx * dx + dz * dz > r * r) skip = true;
                    }
                }
                if (!skip) mag = EffectItem_GetMagnitude(e);
                float w = EffectItem_GetDuration(e);  // src: GUESS (medium) -- per-entry weight
                if (useScale != 0) {
                    unsigned fl = ((EffectSetting*)(((Struct_1406d7160_e*)e)->baseEffect))->data.flags;  // src: GUESS (low) -- item flags
                    if (((fl >> 0x16) & 1) != 0) w = w * scale;
                    if (((fl >> 0x15) & 1) != 0) mag = mag * scale;
                }
                float resistance = ((MagicTarget*)((Struct_1406d7160_self*)self)->magicTarget)->CheckResistance(cont, (Effect*)e, nullptr);  // src: GUESS (low) -- per-entry weight from sub-object; class: GUESS (confidence: medium) (read, not recorded)
                float t = mag * resistance;  // src: GUESS (medium) -- weighted magnitude
                sumA = sumA + t;
                if (0.0f < w) {
                    float m = w;  // src: GUESS (low) -- running max candidate
                    if (w <= maxW) m = maxW;
                    maxW = m;
                    sumB = sumB + w * t;
                }
            }
            i++;
        } while (i < cont->effects.size);
    }
    char* st = (char*)((Struct_1406d7160_self*)self)->actorValueOwner;  // src: GUESS (medium) -- capacity stats block
    float cap = ((ActorValueOwner*)st)->GetActorValue(0x18);  // src: GUESS (medium) -- capacity; class: GUESS (confidence: medium) (read, not recorded)
    float red = ((ActorValueOwner*)st)->GetActorValue(0x3f);  // src: GUESS (medium) -- reduction; class: GUESS (confidence: medium) (read, not recorded)
    if (0.0f < red) {
        sumA = sumA - red;
        sumB = sumB - red;
    }
    *out2 = sumA;
    if (0.0f < cap - sumA) {
        if (0.0f < cap - sumB)
            return ret;
        *out1 = maxW;
        *out2 = sumB + *out2;
    }
    ret = true;
    return ret;
}

// sub_1406d7510  name: Actor::ReAddCasterLights  // src: FO4_PDB (Actor::ReAddCasterLights, Diaphora partial match (Local affinity, ratio 0.871), agrees with candidate rank 1)
// sub_1406d7510 -- for each of the four object pointers at this+0x1a8..0x1c8, if non-null call
// sub_1405c17e0(ptr, arg).
void Actor::ReAddCasterLights(ShadowSceneNode* arShadowSceneNode /* name src: FO4_PDB */) {
    SKD_FN(1406d7510);
    void** objPtr = (void**)&this->magicCasters[0];  // src: GUESS (medium)
    s64 remaining = 4;  // src: GUESS (high)
    do {
        if (*objPtr != 0)
            ActorMagicCaster_ReAddLight(*objPtr, arShadowSceneNode);
        objPtr++;
        remaining--;
    } while (remaining != 0);
}

// sub_1406d8400  name: Actor::EvaluateCollisionProbe  // src: GUESS (confidence: low) (flag-gated probe struct, vector compared to a global reference, writes a default float back to +0x40)
// sub_1406d8400: gated float-compare probe; on failure writes default-1.0 result back to a2+0x40
char Actor::EvaluateCollisionProbe(void* probe__p) {
    SKD_FN(1406d8400);
    Struct_1406d8400_probe* probe /* src: GUESS (low) */ = (Struct_1406d8400_probe*)probe__p;
    // flag byte at +0x48 gates the whole probe
    if (!probe->isEnabled)
        return 0;
    char* target = (char*)probe->effect;  // src: GUESS (medium)
    if (!target || !EffectItem_IsHostile(target))
        return 0;
    float fx = probe->posX;  // src: GUESS (medium)
    float fy = probe->posY;  // src: GUESS (medium)
    float fz = probe->posZ;  // src: GUESS (medium)
    // skip when the stored vector equals the global reference vector
    if ((*(float*)&NiPoint3_ZERO) == fx && g_HighProcessData_ctor_float == fy && g_HighProcessData_ctor_float_2 == fz)
        return 0;
    if (!this->IsPointInViewCone(&probe->posX, fWardAngleForExplosions))
        return 0;
    float defaultResult;  // src: GUESS (medium)
    defaultResult = kFloat_1_copy10;
    unsigned char ok = Actor_CheckWardPower(this, (void*)probe->aggressor, (void*)probe->magicItem, &defaultResult, (void*)probe->effect);  // src: GUESS (low)
    // on failure, write the default result back into the probe
    if (!ok)
        probe->defaultResult = defaultResult;
    return ok;
}

// sub_1406d87a0  name: Actor::InitCommandedActor  // src: FO4_PDB (Actor::InitCommandedActor, Diaphora partial match (Same rare MD Index, ratio 0.795), agrees with candidate rank 1)
// sub_1406d87a0: guarded dispatch on object a1 with key from a2 (no EH frame; plain body)
void Actor::InitCommandedActor(Actor* apCommander /* name src: FO4_PDB */, ActiveEffect* apActiveEffect /* name src: FO4_PDB */) {
    SKD_FN(1406d87a0);
    // Only act when the actor has a live process and the process level is low enough.
    if (this->currentProcess && apCommander && (int)this->Actor::GetProcessLevel() <= 1) {
        unsigned key /* src: GUESS (low) */;
        if (apCommander->_refCount & 0x3ff)
            BSPointerHandleManager_GetHandle(&key, apCommander);
        else
            key = (BSUntypedPointerHandle_16_10_hNull);
        this->currentProcess->SetCommandingActor(&key, this, apActiveEffect);
        TESForm* form /* src: GUESS (medium) */ = BGSDefaultObjectManager_GetDefaultObject(0x19);
        if (form && form->formType == 0x16)
            Actor_AddSpell(this, (char*)form);
        // Skip the package put when target is the default object or has no current package.
        if (((char*)apCommander) == ((char*)TESObjectREFR_pPlayerRefr) || apCommander->currentProcess == nullptr || !AIProcess_GetPackageThatIsRunning((char*)apCommander->currentProcess) || apCommander->IsInCombat())
            this->InitiateSummonCreatureDefendPackage(apCommander);
    }
}

// sub_1406d8ac0  name: Actor::CleanupCommandedActor  // src: FO4_PDB (Actor::CleanupCommandedActor, Diaphora partial match (Same rare KOKA hash, ratio 0.799), agrees with candidate rank 1)
// sub_1406d8ac0: conditional dispatch on a1+0xf8, flag OR into a1+0xe8, returns 64-bit result.
long long Actor::CleanupCommandedActor(ActiveEffect* apActiveEffect /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(1406d8ac0);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process) {
        int globalValue = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (low)
        process->SetCommandingActor((unsigned*)&globalValue, this, apActiveEffect);
    }
    TESForm* form = BGSDefaultObjectManager_GetDefaultObject(0x19);  // src: GUESS (medium)
    if (form && form->formType == 0x16)
        Actor_RemoveSpell(this, form);
    unsigned long long result = (unsigned long long)this->currentProcess;  // src: GUESS (medium)
    if (result) {
        TESPackage* obj = (TESPackage*)(((Struct_1406d8ac0_result*)result)->currentPackage);  // src: GUESS (low)
        if (obj)
            result = (unsigned)TESPackage_SetScriptPackage(obj, 0);
    }
    this->boolBits |= 0x10000u;
    return result;
}

// sub_1406d8d00  name: Actor::CheckSummonedActor  // src: LE_MAP (?CheckSummonedActor@Actor@@QAEPAVActiveEffect@@_N@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1406d8d00 -- build a CheckSummonedActorEffect visitor {vtbl, 0, self, flag}; key = default handle DAT_14219e55c or sub_140726eb0((AIProcess*)(self->+0xf8), ..); resolve the ref with
// sub_1402676c0(key,&ref); if found, sub_1405d2ed0(ref+0xa0, &visitor) and drop the ref. Returns visitor.result (+8).
long long Actor::CheckSummonedActor(char flag) {
    SKD_FN(1406d8d00);
    V visitor;  // src: GUESS (medium)
    visitor.vtbl = vtbl_14191df78;
    visitor.result = 0;
    unsigned handleKey[2];  // src: GUESS (medium)
    handleKey[0] = (BSUntypedPointerHandle_16_10_hNull);
    visitor.self = (long long)this;
    visitor.flag = flag;
    // currentProcess (+0xF8) selects the handle used for the lookup
    if (this->currentProcess != nullptr) {
        char scratch[8];  // src: GUESS (low)
        handleKey[0] = *this->currentProcess->GetCommandingActor((unsigned*)scratch);
    }
    RefH resolvedRef;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(handleKey, &resolvedRef.p);
    if (resolvedRef.p != 0) MagicTarget_VisitEffects(resolvedRef.p + 0xa0, &visitor);
    return visitor.result;
}

// sub_1406d9500  name: Actor::GetSoul  // src: COMMUNITY (CrashLogger; the code agrees: returns soul level from level, zero if soul trapped)
// sub_1406d9500: check a1->[0xF8] and sub_140728580 flag; else chain acad0/797a0/221e0 into 28ef80.
int Actor::GetSoul() {
    SKD_FN(1406d9500);
    // No current process, or the process check passes: return the fallback result.
    if (!this->currentProcess || AIProcess_GetSoulTrapped((char*)this->currentProcess))
        return TESSoulGem_GetSoulLevelValue(0);
    unsigned char actorFlag = Actor_IsNPC(this);  // src: GUESS (low)
    unsigned short actorLevel = Actor_GetLevel((char*)this);  // src: GUESS (medium) (callee is Actor::GetLevel)
    int combinedValue = MagicFormulas_GetActorSoulLevel(actorLevel, actorFlag);  // src: GUESS (low)
    return TESSoulGem_GetSoulLevelValue(combinedValue);
}

// sub_1406d98f0  name: Actor::PostReanimate  // src: LE_MAP (?PostReanimate@Actor@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406d98f0: conditional refcount acquire/release around sub_14038cff0 lookup, frees holder at zero.
void Actor::PostReanimate() {
    SKD_FN(1406d98f0);
    if (this->currentProcess && AIProcess_GetReanimateCaster((long long)this->currentProcess)) {
        Actor_SetReanimated(this, true);
        this->actorState2.weaponState &= ~0x10u;
        Struct_1401944d0* bipedHolder = (Struct_1401944d0*)this->GetBiped2();  // src: GUESS (low)
        volatile long* refCount = (volatile long*)bipedHolder->biped;  // src: GUESS (medium)
        volatile long* refCountCopy = refCount;  // src: GUESS (medium)
        if (refCount) {
            _InterlockedIncrement(refCount);
            refCount = refCountCopy;
        }
        if (refCount)
            BipedAnim_ClearDroppedWeapons((char*)refCount);
        if (this->currentProcess) {
            SpellItem* outObj = 0;  // src: GUESS (medium)
            __int64 procHandle = AIProcess_GetReanimateCaster((long long)this->currentProcess);  // src: GUESS (medium)
            SpellItem* procObj = AIProcess_GetReanimateSpell(this->currentProcess);  // src: GUESS (medium)
            ((void (*)(int id_, Obj* obj, ...))BGSEntryPoint_HandleEntryPoint)(0x35, (Obj*)procHandle, (Obj*)procObj, (Obj*)this, (Obj*)&outObj);
            if (outObj)
                ((void (*)(char*, void*, void*, int))Actor_ApplySpell)((char*)this, outObj, (void*)procHandle, 0);
            AIProcess_InvalidateReanimateData((char*)this->currentProcess);
        }
        // Drop the reference taken above; free the holder when this was the last ref.
        if (refCount) {
            if (_InterlockedExchangeAdd(refCount, -1) == 1) {
                BipedAnim_dtor((char*)refCountCopy);
                operator_delete_sized((void*)refCountCopy, 0x2778);
            }
        }
    }
}

// sub_1406d9c70  name: Actor::HandleKillBlowRecharge  // src: LE_MAP (?HandleKillBlowRecharge@Actor@@QAEXPAV1@PAVTESBoundObject@@PAVMagicItem@@W4CastingSource@MagicSystem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406d9c70 -- compute a weighted float from the record p2 (sub_14038cff0 out-param, sub_1405d51c0
// index) and, when positive and valid, hand it to the handler at self+0xb8 through its slot +0x30.
void Actor::HandleKillBlowRecharge(Actor* record /* src: GUESS (medium) */, TESBoundObject* sourceObject /* src: GUESS (medium) */, MagicItem* resourceRecord /* src: GUESS (low) */, int resourceValue /* src: GUESS (low) */) {
    SKD_FN(1406d9c70);
    if (record == 0) return;
    float weight = 0.0f;  // out-param filled by ((void (*)(unsigned int a, void* self, void* p2, void* sourceObject, float* out))sub_14038cff0)(src: GUESS (low))
    ((void (*)(unsigned int a, void* self, void* p2, void* sourceObject, float* out))BGSEntryPoint_HandleEntryPoint)(0x4e, this, record, sourceObject, &weight);  // src: GUESS (low)
    int resourceIndex = MagicUtilities_GetAssociatedResource(resourceRecord, resourceValue);  // src: GUESS (medium)
    if (weight > 0.0f && resourceIndex != -1) {
        Struct_1406d9c70_handler* handler = (Struct_1406d9c70_handler*)*(char**)&static_cast<ActorValueOwner&>(*this);  // src: GUESS (medium)
        unsigned char flagByte = Actor_IsNPC(record);  // src: GUESS (low)
        unsigned short level = ((unsigned short (*)(void* p))Actor_GetLevel)(record);  // Actor::GetLevel per known-name list (src: GUESS (low))
        unsigned int scaled = ((unsigned int (*)(unsigned int a, unsigned char b))MagicFormulas_GetActorSoulLevel)(level, flagByte);  // src: GUESS (low)
        unsigned int result = ((unsigned int (*)(unsigned int a))TESSoulGem_GetSoulLevelValue)(scaled);  // src: GUESS (low)
        ((void (*)(void*, int, int, float))((const ActorValueOwner_vtbl*)handler)->ModActorValue)(&static_cast<ActorValueOwner&>(*this), 2, resourceIndex, (float)result * weight);
    }
}

// sub_1406e5320  name: JobListManager::QuestsForEvents  // src: FO4_PDB (matched by hand, confidence: high: text in the exe's job table; JobListManager::QuestsForEvents: the exe's job table gives this function the text "Quest for events")
// sub_1406e5320: acquire handle via sub_14060e940, bind guard, notify, release guard, finalize and tail-call sub_140ebb260.
// static
void Actor::NotifyAndReleaseHandle() {
    SKD_FN(1406e5320);
    char* handle = JobListManager_GetJobList(nullptr);  // src: GUESS (medium)
    {
        // Guard is scoped so it is released before the handle is finalized.
        Guard g(handle);  // src: GUESS (low)
        BGSStoryTeller_pInstance->FindQuestsForEventsAndUpdate((long long)handle);
    }
    BSJobs_JobList_Submit((void**)handle, nullptr, 0);
    TaskGroupHandle_Wait(handle);
    sub_140ebb260(handle);
}

// sub_1406e57d0  name: JobListManager::VMUpdate  // src: FO4_PDB (matched by hand, confidence: high: text in the exe's job table; JobListManager::VMUpdate: the exe's job table gives this function the text "VM update"; updates SkyrimVM and hands its tasks to a job list)
// static
long long Actor::RunDebugInterfaceAction() {
    SKD_FN(1406e57d0);
    BSScript__IVirtualMachine* refObj;  // src: GUESS (medium) ref-counted object, vcall receiver
    BSScript__IVirtualMachine* debugIface;  // src: GUESS (medium) loaded from SkyrimVM::debugInterface
    char* cachedRef;  // src: GUESS (medium) result of sub_14060e940
    BSScript__IVirtualMachine* retained;  // src: GUESS (medium) extra reference kept for the final call
    long refCount;  // src: GUESS (medium) count returned by the interlocked decrement
    GameVM_pInstance->Update(0.0f);
    refObj = 0;
    retained = 0;
    debugIface = GameVM_pInstance->impl;
    if (debugIface) {
        refObj = debugIface;
        _InterlockedIncrement((volatile long*)&debugIface->_refCount);
        retained = debugIface;
    }
    cachedRef = JobListManager_GetJobList(0);
    {
        CleanupGuard guard(cachedRef);  // src: GUESS (low)
        refObj->TasksToJobs(cachedRef);
    }
    ((void (*)(char* a, Struct_140ebb1b0* b, Opaque_140ebb1b0_c* c))BSJobs_JobList_Submit)(cachedRef, 0, 0);
    TaskGroupHandle_Wait(cachedRef);
    sub_140ebb260(cachedRef);
    refCount = _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1);
    if (refCount == 1)
        return ((long long (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)retained)->__vecDelDtor)(retained, 1);
    return (unsigned int)refCount;
}

// sub_14071a570  name: Actor::QueueForScrapList  // src: GUESS (confidence: low) (filters item by flags and a type byte, then appends it to a list's BSTArray via ReserveSlot)
// sub_14071a570: if a1 passes flag/type checks and sub_140301090 returns non-null, insert a1 into a2's scrap array via sub_140ce0a20.
char Actor::QueueForScrapList(clib::BSScrapArray<void>* list /* src: GUESS (medium) */) {
    SKD_FN(14071a570);
    TESObjectREFR* item /* src: GUESS (medium) */ = this;
    if (item) {
        if ((item->formFlags & 0x4020) == 0 &&
            item->data.objectReference->formType == 0x1d) {
            if (((char* (*)(char*))TESObjectREFR_GetTeleport)((char*)item)) {
                ScrapFunctor scrap;  // src: GUESS (medium) functor passed to the allocator
                scrap.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                scrap.arg = list;
                unsigned index /* src: GUESS (medium) */ = BSTArrayBase_AddUninitialized(&list->size, (IAllocatorFunctor*)&scrap,
                                                                                         list->capacity, 8);
                if (index != 0xFFFFFFFFu)
                    ((TESObjectREFR**)list->data)[index] = item;
            }
        }
    }
    return 0;
}

// sub_14071d540  name: `anonymous namespace'::CheckShouldAggro  // src: LE_MAP (?CheckShouldAggro@?A0xd0b24259@@YA_NPAVActor@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14071d540 -- predicate (A, B): A lacks bit 26 of +0xe8, not (sub_1406c8d10(B) && sub_1406c8d50(B)),
// B (if it has bit 26) is closer to the player than DAT_14209f638, B not flagged by vtbl[0x4c8],
// sub_1406c9f60(A,B) false, and sub_14068c110((Actor*)A, B, 0xff) passes.
bool Actor::CanAcquireCombatTarget(Actor* B) {
    SKD_FN(14071d540);
    if (((this->boolBits >> 0x1a) & 1) == 0) {
        if (B->IsInCombatantFaction() != 0 && (char)B->Actor::AreCombatTargetsInCombatantFaction() != 0)
            return false;
        float k = fTeammateAggroOnDistancefromPlayer;  // src: GUESS (low) (distance threshold global)
        if (((B->boolBits >> 0x1a) & 1) != 0) {
            float d = B->GetDistanceSqFromReference(g_pPlayer, 0, 0);  // src: GUESS (low) (squared distance to player)
            if (k * k <= d) return false;
        }
        if (B->IsDead(false) == 0 && this->IsInCombatWithActor(B) == 0 &&
            this->IsHostileToActorWithThreshold(B, (char)0xff) != 0)
            return true;
    }
    return false;
}

// sub_14071d610  name: `anonymous namespace'::CheckShouldArrest  // src: LE_MAP (?CheckShouldArrest@?A0xd0b24259@@YA_NPAVActor@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14071d610 -- predicate: given the player global (a2 must equal it) decide whether the interaction should be vetoed
// (consumes the 0x8000 flag, or the resolved ref is blocked / over the global thresholds).
bool Actor::IsInteractionVetoedByCrime(PlayerCharacter* player /* src: GUESS (high) */) {
    SKD_FN(14071d610);
    bool veto = false;  // src: GUESS (medium)
    if ((((PlayerCharacter*)g_pPlayer)->playerFlags.goToJailQueued & 0x40) == 0 &&
        (this->boolBits & 0x40000000) != 0 &&
        !player->IsDead(0) &&
        !Actor_IsFightingOrAlarmed(this) &&
        !Actor_IsPlayerResistingArrest(this) &&
        player == g_pPlayer &&
        !((PlayerCharacter*)g_pPlayer)->jailSentence) {
        if (g_pPlayer->IsInCombat() &&
            (g_pPlayer->boolBits & 0x8000) != 0) {
            g_pPlayer->boolBits &= ~0x8000u;
            veto = true;
        } else {
            TESFaction* faction = Actor_GetCrimeTrackingFaction(this);  // src: GUESS (medium)
            if (faction) {
                if (faction->GetPCAnEnemy() &&
                    g_pPlayer->GetCrimeGoldValue(faction)) {
                    veto = true;
                } else {
                    unsigned violentGold = g_pPlayer->GetViolentCrimeGoldValue(faction);  // src: GUESS (medium)
                    unsigned nonViolentGold = g_pPlayer->GetNonViolentCrimeGoldValue(faction);  // src: GUESS (medium)
                    if (iArrestOnSightNonViolent > 0 && nonViolentGold > (unsigned)iArrestOnSightNonViolent)
                        veto = true;
                    else if (iArrestOnSightViolent > 0)
                        veto = (unsigned)iArrestOnSightViolent < violentGold;  // src: GUESS (low)
                }
            }
        }
    }
    return veto;  // src: GUESS (low)
}

// sub_14071d790  name: `anonymous namespace'::CheckShouldAvoid  // src: LE_MAP (?CheckShouldAvoid@?A0xd0b24259@@YA_NPAVActor@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14071d790 -- predicate (A, B): neither A->vtbl[0x718]() nor B->vtbl[0x4c8](0); A's stat id 0 (sub-object at
// +0xb8) is <= 0; sub_14068c110(B, (Actor*)A, 0xff) passes; and the ratio sub_1406c9130(A,-1)/sub_1406c9130(B,-1)
// (divisor 1.0 when zero) is below the table value sub_1401dea10((int)stat id 1).
bool Actor::IsOutmatchedBy(Actor* other /* src: GUESS (medium) */) {
    SKD_FN(14071d790);
    bool outmatched = false;  // src: GUESS (medium)
    if (this->IsInCombat() == 0 && other->IsDead(false) == 0) {
        ActorValueOwner* statSub = &static_cast<ActorValueOwner&>(*this);  // src: COMMONLIB (ActorValueOwner base)
        float statId0Value = statSub->GetActorValue(0);  // src: GUESS (low)
        if (statId0Value <= 0.0f && other->IsHostileToActorWithThreshold(this, (char)0xff) != 0) {
            float damageArg = kFloat_Neg1;  // src: GUESS (low) (constant passed as -1 to damage query)
            float selfEffectiveDamage = this->CalculateCombatStrength(damageArg);  // src: GUESS (medium)
            float otherEffectiveDamage = other->CalculateCombatStrength(damageArg);  // src: GUESS (medium)
            if (otherEffectiveDamage == 0.0f) otherEffectiveDamage = kFloat_1_copy10;  // avoid divide by zero
            float tableKey = statSub->GetActorValue(1);  // src: GUESS (low)
            float tableLimit = TESAIForm_GetConfidenceLevel_dea10(tableKey);  // src: GUESS (low)
            if (selfEffectiveDamage / otherEffectiveDamage < tableLimit) outmatched = true;
        }
    }
    return outmatched;  // src: GUESS (low)
}

// sub_14071d8c0  name: `anonymous namespace'::CheckShouldCallTrespassAlarm  // src: LE_MAP (?CheckShouldCallTrespassAlarm@?A0xd0b24259@@YA_NPAVActor@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14071d8c0 -- predicate (A, B): (B is not the player or A lacks bit 26 of +0xe8), B has bit 12 of +0x204,
// B->vtbl[0x4c8](0) is false and sub_140690b20((Actor*)A) is false.
bool Actor::IsValidCombatTarget_14071d8c0(Actor* target /* src: GUESS (medium) */) {
    SKD_FN(14071d8c0);
    // vtbl slot 0x4c8 / 8 = 0x99 -> IsDead(target, notEssential = false)
    if (((char*)target != ((void*)g_pPlayer) || ((this->boolBits >> 0x1a) & 1) == 0) &&
        ((target->boolFlags >> 0xc) & 1) != 0) {
        if (target->IsDead(false) == 0 && this->IsProcessingTresPassAlarm() == 0)
            return true;
    }
    return false;
}

// sub_14071d920  name: `anonymous namespace'::CheckShouldHelp  // src: LE_MAP (?CheckShouldHelp@?A0xd0b24259@@YA_NPAVActor@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14071d920 -- predicate (A, B): B->vtbl[0x718]() set, sub_140681d60(A) false, not (sub_1406c8d10(B) &&
// sub_1406c8d50(B)), B->vtbl[0x4c8](0) false and the two objects' vtbl[0x6a0]() ids differ -> tail-call
// sub_140852560(DAT_143254a78, (Actor*)A, B).
char Actor::IsValidTargetFor(Actor* B) {
    SKD_FN(14071d920);
    if (B->IsInCombat() != 0) {
        if (Actor_IsAlarmed(this) == 0) {
            if (B->IsInCombatantFaction() != 0 && (char)B->Actor::AreCombatTargetsInCombatantFaction() != 0)
                return 0;
            if (B->IsDead(false) == 0) {
                long long u = (long long)this->GetCombatGroup();
                long long v = (long long)B->GetCombatGroup();
                if (u != v)
                    return CombatManager_GetWanttoHelpGroup(pCombatManager, this, B);
            }
        }
    }
    return 0;
}

// sub_14071d9d0  name: `anonymous namespace'::CheckShouldReactToDeadBody  // src: LE_MAP (?CheckShouldReactToDeadBody@?A0xd0b24259@@YA_NPAVActor@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14071d9d0 -- predicate (A, B): A's id-slot (sub_14069c120((Actor*)A, &tmp)) equals the sentinel DAT_14219e55c,
// sub_1406744d0((Actor*)A) false, B->vtbl[0x4c8](true) set, sub_1402e3c90(B) false, B is within DAT_14209... range
// (dist(B,A) <= DAT_1420a05e0^2), sub_140674970((Actor*)A, 3) false, and sub_140727bf0(A->+0xf8, sub_140687400(B,&tmp))
// returns false.
bool Actor::IsValidCombatTarget_14071d9d0(Actor* target /* src: GUESS (medium) */) {
    SKD_FN(14071d9d0);
    char idBuf[16];  // src: GUESS (medium) -- scratch key buffer shared with the helper calls
    int* idSlot = Actor_GetCommandingActor(this, idBuf);  // src: GUESS (medium) -- id-slot pointer
    if ((unsigned)*idSlot == (BSUntypedPointerHandle_16_10_hNull) && ((char (*)(Actor*))Actor_IsFightingOrAlarmed)(this) == 0 &&
        target->IsDead(true) != 0 && TESObjectREFR_GetEditorDead(target) == 0) {
        float maxDist = fDeadReactionDistance;  // src: GUESS (low) -- range threshold, compared as maxDist*maxDist
        if (!(target->GetDistanceSqFromReference(this, 0, 0) > maxDist * maxDist) && this->ShouldSkipFallOutBehavior(3) == 0) {
            AIProcess* process = this->currentProcess;  // src: GUESS (medium) -- actor's process pointer
            return AIProcess_GetReactedToDeadBody(process, ((Actor*)target)->GetActorHandle((unsigned*)idBuf)) == 0;
        }
    }
    return false;
}

// sub_14071db80  name: `anonymous namespace'::CheckShouldWarnToLeave  // src: LE_MAP (?CheckShouldWarnToLeave@?A0xd0b24259@@YA_NPAVActor@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14071db80 -- predicate (A, B): A has no process state (sub_140721f50(A->+0xf8)) and A->vtbl[0x718]() is
// false; take A's package/ref at +0x60 with flag bit 0 and bit 9 of the u16 at +0x40; sub_1402be800(ref, (TESObjectREFR*)A) true;
// B->vtbl[0x4c8](0) false, B+0xc8 mode bits (0x1e00000) not 0x200000 nor 0x600000, sub_140687a20(B) false, B+0xe8
// sign bit clear, sub_1402bb630(ref, (TESObjectREFR*)B) false -> result of sub_14068c110((Actor*)A, B, 1).
// body: MUDCRAB (unmapped/support/FreeFunction_71db80.cpp)
char Actor::CanTargetActor(Actor* B /* src: GUESS (low) */) {
    SKD_FN(14071db80);
    char result = 0;  // src: GUESS (low)
    // the run-once package of the process (only its presence matters), else the parent cell
    TESObjectCELL* cell = this->currentProcess != nullptr ? (TESObjectCELL*)AIProcess_GetRunOncePackage((long long)this->currentProcess) : nullptr;
    if (this->IsInCombat() == 0 && cell == nullptr) {
        cell = (TESObjectCELL*)((char*)this->parentCell);
        unsigned char interior = cell != nullptr ? static_cast<unsigned char>(cell->cellFlags & 1) : 0;
        if (interior != 0) {
            if ((static_cast<unsigned char>(cell->cellFlags >> 9) & 1) != 0) {
                if (TESObjectCELL_GetActorInLockList(cell, this) != 0) {
                    if (B->IsDead(false) == 0 && (B->actorState1.lifeState & 0x1e00000) != 0x200000) {
                        if (Actor_IsKnockedDown(B) == 0) {
                            unsigned int bitsE8 = *(unsigned int*)&B->boolBits;
                            if (static_cast<unsigned char>(bitsE8 >> 31) == 0 && (B->actorState1.lifeState & 0x1e00000) != 0x600000) {
                                if (TESObjectCELL_IsActorCellOwner(cell, B) == 0)
                                    result = this->IsHostileToActorWithThreshold(B, 1);
                            }
                        }
                    }
                }
            }
        }
    }
    return result;
}

// sub_140720440  name: AIProcess::SetTarget_MiddleHigh  // src: LE_MAP (?SetTarget_MiddleHigh@AIProcess@@QAEXPAVActor@@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140720440 -- retarget the process (self) to the reference handle *handle: resolve both the current target
// (self+0x114) and the new one; if there was a current target, detach from it (sub_14071a600); store the new
// handle in the active package data (self+8 -> +0x58 when it has +0x60, else self+0x18) and in +0x114; if the
// new target exists and the package (+0x20) accepts it (sub_14049d1c0), cache sub_1402ff940(target, actor) in
// (self+8)+0x2e4. EH unwind map: smart-pointer dtors sub_14017bca0 / sub_14017b620.
void Actor::RetargetProcessHandle(Actor* actor /* src: GUESS (medium) */, unsigned* handle /* src: GUESS (medium) */) {
    SKD_FN(140720440);
    if (*handle == (unsigned)((*(int32_t*)&this->underWaterTimer))) return;
    RefPtr oldRef;
    ((void (*)(void*, char**))BSPointerHandleManagerInterface_GetSmartPointer)(&this->underWaterTimer, &oldRef.p);
    RefPtr newRef;
    ((void (*)(void*, char**))BSPointerHandleManagerInterface_GetSmartPointer)(handle, &newRef.p);
    if (oldRef.p) MiddleHighUtil::ClearReservation(this, (MiddleHighProcessData*)this->sourceFiles.array);
    unsigned newTargetHandle = *handle;  // src: GUESS (medium)
    MiddleHighProcessData* pkg = (MiddleHighProcessData*)(this->sourceFiles.array);  // src: GUESS (medium)
    Opaque_140720440_subPackage* subPackage = 0;  // src: GUESS (medium)
    if (pkg) subPackage = (Opaque_140720440_subPackage*)pkg->runOncePackage.package;
    Struct_140720440_dataBlock* dataBlock = (Struct_140720440_dataBlock*)(subPackage ? (char*)&pkg->runOncePackage : (char*)&this->inGameFormFlags);  // src: GUESS (low)
    dataBlock->targetHandle = newTargetHandle;
    *(unsigned int*)&this->underWaterTimer = *handle;
    TESObjectREFR* newTarget = (TESObjectREFR*)(newRef.p);  // src: GUESS (medium)
    if (newTarget && *(void**)&static_cast<BSHandleRefObject&>(*this) && TESPackage_GetShouldReserveTarget(*(void**)&static_cast<BSHandleRefObject&>(*this)))
        *(unsigned*)((char*)(this->sourceFiles.array) + 0x2e4) = TESObjectREFR_SetFirstFreeMarkerReserved_ff940(newTarget, actor, true);
}

// sub_1406c8d50  name: Actor::AreCombatTargetsInCombatantFaction  // src: FO4_PDB (Actor::AreCombatTargetsInCombatantFaction, Diaphora partial match (Local affinity, ratio 0.730), agrees with candidate rank 1)
// sub_1406c8d50 -- list = self->vtbl[0xd4]() (items of 0xa8 bytes, count +0x18, array +8); for each item resolve its handle (first dword) to a ref via sub_1402676c0; the item passes when the
// resolved object's record (obj[0x1f]->+0x50) has bit27 clear else (vtbl[0xd3]() or record flag bit3); the first failing item makes the function return 0, otherwise 1.
long long Actor::AreCombatTargetsInCombatantFaction() {
    SKD_FN(1406c8d50);
    CombatGroupRecord* itemList = (CombatGroupRecord*)this->GetCombatGroup();  // src: GUESS (medium) list returned by vtbl[0xd4]
    if (itemList == 0 || (int)itemList->count == 0) return 0;
    unsigned long long index = 0;  // src: GUESS (medium) loop index over items
    if ((int)itemList->count != 0) {
        do {
            unsigned handleKey[2];  // src: GUESS (medium) item handle, first dword of 0xa8-byte item
            handleKey[0] = *(unsigned*)(index * 0xa8 + (long long)itemList->items);
            RefH handleRef;  // src: GUESS (low) resolved handle holder
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(handleKey, &handleRef.p);
            Struct_1406c8d50_refObj* refObj = (Struct_1406c8d50_refObj*)handleRef.p;  // src: GUESS (medium) object the handle resolves to
            if (refObj != 0) {
                unsigned char passed;  // src: GUESS (medium) item pass result
                Struct_1406c8d50_record* record;  // src: GUESS (medium) record of refObj[0x1f]
                if (refObj->currentProcess == 0 || (record = (refObj->currentProcess)->unk50) == 0 || ((~(unsigned char)(record->otherFlags >> 0x1b)) & 1) != 0)
                    passed = (*(unsigned char (**)(void*))(refObj->vtbl + 0x698))(refObj);
                else
                    passed = (unsigned char)(record->flags >> 3) & 1;
                if (passed == 0) return 0;
            }
            unsigned nextIndex = (unsigned)index + 1;  // src: GUESS (low) next loop index
            index = nextIndex;
        } while (index < itemList->count);
    }
    return 1;
}
