// VATS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VATS.h
#include "types/MemoryManager.h"
#include "types/BSHandleRefObject.h"
#include "types/VATS.h"
#include <math.h>
#include <stdint.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/NiRefObject.h"
#include <stddef.h>
#include "ref_release.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/BGSBodyPartData.h"
#include "types/BGSCameraPath.h"
#include "types/BGSCameraShot.h"
#include "types/HitData.h"
#include "types/ImageSpaceModifierInstanceRB.h"
#include "types/InventoryEntryData.h"
#include "types/NiNode.h"
#include "types/PlayerCamera.h"
#include "types/PlayerCharacter.h"
#include "types/Projectile.h"
#include "types/_nested.h"
#include "types/Struct_140319f60.h"
#include "types/Struct_14067d590.h"
#include <xmmintrin.h>
#include "types/NiLight.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "global_names.h"  // global names
#include "ni_point_copy.h"
#include "types/BSLight.h"
#include "array_element.h"

namespace {
// Struct_140808920_radBufA: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140808920_radBufA {
    unsigned char _pad_0[0x4];
    float y;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140808920_radBufB: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140808920_radBufB {
    unsigned char _pad_0[0x4];
    float y;  // 04  src: GUESS (medium)
};
}
namespace {
// Struct_1408066d0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408066d0_record {
    unsigned long long commandType;           // 00  src: GUESS (medium)
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x2];
    unsigned int hPlayer;                 // 0C  src: GUESS (low)
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned char hitData[0x90];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unkA8;           // A8
    unsigned int unkB0;                 // B0
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_1408066d0_record) == 0xB8, "Struct_1408066d0_record layout");
}
struct IAllocatorFunctor;
namespace {
struct Functor {
    void* vt;
    char* p;
};
}
extern "C" float DAT_143252a5c;
extern "C" float DAT_1420a55d0;
extern "C" float DAT_141b5be28;
extern "C" char DAT_1432755f0[];
extern "C" char DAT_1417e16e8[];
extern "C" unsigned DAT_143230774;
extern "C" void VATS_ClearCommandList(VATS* self);  // 140808760
extern "C" unsigned char BSTimer_SetGlobalTimeMultiplier(char* self, float scale, bool force);  // 140ce3970
extern "C" void HitData_ctor_ef7d0(char* p);  // 1407ef7d0
extern "C" long long VATS_SetMode(char* p, unsigned n);  // 140805d50
namespace {
// Struct_140806b40_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140806b40_entry {
    unsigned char _pad_0[0x18];
    unsigned char hitData[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140806b40_entry) == 0x20, "Struct_140806b40_entry layout");
}
namespace {
// Struct_140806b40_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140806b40_head {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140806b40_head) == 0xA, "Struct_140806b40_head layout");
}
extern "C" void HitData_ctor_ef9e0(char* self);  // 1407ef9e0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" float DAT_14180a3a8;
namespace {
// Struct_140806db0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140806db0_entry {
    unsigned char _pad_0[0xC];
    unsigned int targetHandle;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char hitData[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140806db0_entry) == 0x20, "Struct_140806db0_entry layout");
}
namespace {
// Struct_140806db0_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140806db0_newRef {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140806db0_newRef) == 0x2C, "Struct_140806db0_newRef layout");
}
namespace {
// Struct_140806db0_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140806db0_oldRef {
    unsigned char _pad_0[0x20];
    unsigned char handleRefBase[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140806db0_oldRef) == 0x28, "Struct_140806db0_oldRef layout");
}
namespace {
// Struct_140806db0_curRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140806db0_curRef {
    unsigned char _pad_0[0x20];
    char* handleRefBase;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140806db0_curRef) == 0x30, "Struct_140806db0_curRef layout");
}
namespace {
// Struct_140806db0_entryRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140806db0_entryRef {
    unsigned char _pad_0[0x20];
    char* handleRefBase;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140806db0_entryRef) == 0x30, "Struct_140806db0_entryRef layout");
}
extern "C" unsigned int DAT_14219e55c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
struct PlayerControls;
namespace {

enum Mode : unsigned int { kNoMode = 0,
                           kKillCam = 4 };

// What an actor does in VATS. src: GUESS (confidence: medium) (by what the cases below do)
enum CommandType : unsigned int {
    kLastAttack = 2,  // 0 to 2 are attacks with a weapon
    kCastSpell = 3,
    kLastWithTarget = 4,
    kReload = 5,
    kCrouch = 6,
    kStand = 7,
    kToggleWeapon = 9,
    kDeath = 11,
};

struct Command {  // VATSCommand
    unsigned int type;  // 00
    char _pad_04;
    bool isHit;  // 05  src: GUESS (confidence: low)
    char _pad_06[2];
    bool isPending;  // 08  src: GUESS (confidence: low)
    char _pad_09[3];
    unsigned int targetHandle;          // 0C
    int bodyPart;                       // 10
    char _pad_14[4];
    HitData hit;  // 18
};
static_assert(offsetof(Command, hit) == 0x18, "VATSCommand layout");

// Values of BGSCameraShot's data. src: COMMONLIB
enum CameraAction { kActionShoot,
                    kActionFly,
                    kActionHit,
                    kActionZoom };
enum ShotObject { kAttacker = 0,
                  kProjectile = 1,
                  kTarget = 2,
                  kLeadActor = 3 };
enum ShotFlags {
    kPositionFollowsLocation = 1 << 0,
    kDontFollowBone = 1 << 2,
    kFirstPersonCamera = 1 << 3,
    kNoTracer = 1 << 4,
};
enum PathZoom { kZoomDefault = 0,
                kZoomDisable = 1,
                kZoomShotList = 2 };

// Projectile::flags
constexpr unsigned int kUnk24ProjectileFlag = 1u << 24;  // it has hit or is gone  // src: GUESS (confidence: low)
constexpr unsigned int kUnk26ProjectileFlag = 1u << 26;

struct BodyPart {  // BGSBodyPart
    char _pad_00[8];
    void* nodeName;  // 08  BSFixedString
};

typedef clib::BSSimpleList<BGSCameraShot*> ShotList;

constexpr unsigned char kActorCharacter = 0x3E;  // form type
constexpr float kAlmostZero = 0.0001f;
constexpr float kEnded = -100.0f;  // a value of the playback delay

}
extern "C" bool ImageSpaceModifierInstanceForm_StartTransition(ImageSpaceModifierInstanceRB*, void* modifier, float seconds, float strength, NiAVObject* target);  // 1402a36d0
extern "C" ImageSpaceModifierInstanceRB* ImageSpaceModifierInstanceForm_Trigger_a3940(void* modifier, float strength, NiAVObject* target);  // 1402a3940
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* reference, const clib::NiPoint3* position);  // 1402f0ef0
extern "C" unsigned int* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* reference, unsigned int* handle);  // 1402f60c0
extern "C" bool sub_140316fe0(BGSCameraPath* path);
extern "C" bool BGSCameraPath_GetZoomDisable(BGSCameraPath* path);  // 140317000
extern "C" bool BGSCameraPath_GetZoomShotList(BGSCameraPath* path);  // 140317030
extern "C" BGSCameraPath* BGSCameraPathManager_GetCameraPathToPlay(void* paths, Actor* attacker, Actor* target, float* maxTime);  // 140318300
extern "C" void BGSCameraShot_InitCamera(BGSCameraShot* shot, TESObjectREFR* reference, int zoom);  // 140318f20
extern "C" bool BGSCameraShot_IsInitialized(BGSCameraShot* shot);  // 140319330
extern "C" void BGSCameraShot_FreeCamera(BGSCameraShot* shot);  // 140319370
extern "C" void BGSCameraShot_SetCameraLocation(BGSCameraShot* shot, NiAVObject* location);  // 1403194c0
extern "C" void BGSCameraShot_SetCameraTarget(BGSCameraShot* shot, NiAVObject* target);  // 1403196e0
extern "C" void BGSCameraShot_Update(BGSCameraShot* shot, float time);  // 140319920
extern "C" BodyPart* BGSBodyPartData_GetBodyPart_8b720(BGSBodyPartData* data, unsigned int index);  // 14038b720
extern "C" BodyPart* BGSBodyPartData_GetBodyPart_8b740(BGSBodyPartData* data, int type);  // 14038b740
extern "C" bool ActionPoints_IsAttackAction(unsigned int commandType);  // 140441910
extern "C" bool sub_140441920(unsigned int commandType);
extern "C" bool BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(void* scenes, unsigned int* handle);  // 1405503f0
extern "C" void BGSSynchronizedAnimationManager_GetLeadForSceneContaining(void* scenes, unsigned int* leadActor, unsigned int* handle);  // 140550580
extern "C" BGSBodyPartData* Actor_GetBodyPartData(Actor* actor);  // 140671af0
extern "C" void Actor_SetHeading_741b0(Actor* actor, TESObjectREFR* reference);  // 1406741b0
extern "C" bool Actor_IsKnockedDown(Actor* actor);  // 140687a20
extern "C" int Actor_GetAttackState(Actor* actor);  // 14068cbc0
extern "C" bool Actor_IsLimbGone(Actor* actor, int limb);  // 1402ef760
extern "C" TESObjectWEAP* Actor_GetCurrentWeapon(Actor* actor, bool isLeftHand);  // 1406ca140
extern "C" float Actor_GetAlphaMult(Actor* actor);  // 1406d45e0
extern "C" void sub_1406d4600(Actor* actor, float factor);
extern "C" void ActorState_DoSetMoveMode(ActorState* state, unsigned int flag);  // 1406e1490
extern "C" void ActorState_DoClearMoveModeBits(ActorState* state, unsigned int flag);  // 1406e14d0
extern "C" InventoryEntryData* AIProcess_GetCurrentWeapon(AIProcess* process, bool isLeftHand);  // 140720660
extern "C" NiAVObject* AIProcess_GetWeaponBone_21400(AIProcess* process, void* biped);  // 140721400
extern "C" NiAVObject* AIProcess_GetDamageNode(AIProcess* process, int limb);  // 140727420
extern "C" void sub_1407274a0(AIProcess* process, bool value);
extern "C" void PlayerControls_ForceReleaseHeldStateHandlers(PlayerControls* controls);  // 1407ae910
extern "C" void HitData_ClearData(HitData* hit);  // 1407efa20
extern "C" void HitData_InitializeHitData_efac0(HitData* hit, Command* command);  // 1407efac0
extern "C" void sub_1407fc290(Projectile* projectile);
extern "C" void Projectile_TurnOffParticles(Projectile* projectile, bool);  // 1407fc2c0
extern "C" void VATS_FreeHeadAction(VATS* vats);  // 1408068b0
extern "C" void VATS_QuitVATSPlayback(VATS* vats, bool, bool, bool);  // 140806b40
extern "C" void VATS_UpdateCurrentCameraAction(VATS* vats, Command* command);  // 140808920
extern "C" void VATS_UpdateVATSLight(VATS* vats, Actor* target);  // 140808ca0
extern "C" bool VATS_UseNextCamera(VATS* vats);  // 1408091c0
extern "C" float CombatUtilities_GetWeaponReach(Actor* actor, TESObjectWEAP* weapon);  // 140866b20
extern "C" void PlayerCamera_ForceVATSMode(PlayerCamera* camera, BGSCameraShot* shot);  // 1408f9250
extern "C" NiAVObject* BSUtilities_GetObjectByName(NiAVObject* root, void** name, bool);  // 140fddac0
extern "C" float DAT_1420a5558;
extern "C" float DAT_1420a5570;
extern "C" float DAT_1420a5588;
extern "C" float DAT_1420a55b8;
extern "C" float DAT_1420a55e8;
extern "C" float DAT_1420b95e0;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" PlayerControls* DAT_1431a5698;
extern "C" void* DAT_1431df410;
extern "C" void* DAT_1431df558;
extern "C" bool DAT_1431df560;
extern "C" float DAT_1431df564;
extern "C" float DAT_1431df568;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" BGSCameraPath* DAT_143252a30;
extern "C" BGSCameraPath* DAT_143252a38;
extern "C" int DAT_143252a40;
extern "C" bool DAT_143252a44;
extern "C" float DAT_143252a48;
extern "C" float DAT_143252a4c;
extern "C" BGSCameraPath* DAT_143252a50;
extern "C" int DAT_143252a58;
extern "C" float DAT_143252a60;
extern "C" float DAT_143252a64;
extern "C" Command* DAT_143252a70;
extern "C" int DAT_143252a78;
extern "C" float DAT_143275608;
extern "C" float DAT_1420ccac8;
extern "C" float DAT_1420ccacc;
extern "C" bool DAT_14333652a;
// is this a kill cam?
namespace {

__forceinline float RealSeconds() {
    return appTimer_2 / g_BSTimer_SetGlobalTimeMultiplier_float;
}
__forceinline void SetGameSpeed(float factor) {
    ((bool (*)(void* timer, float factor, bool isNow))BSTimer_SetGlobalTimeMultiplier)(g_appTimer, factor, false);
}

// The fields of ActorState's two words.
__forceinline bool IsAttacking(const Actor* actor) {
    return actor->actorState1.lifeState >> 28 != 0;
}
__forceinline bool IsUnconsciousOrRestrained(const Actor* actor) {
    const unsigned int lifeState = actor->actorState1.lifeState >> 21 & 0xF;
    return lifeState == 6 || lifeState == 3;
}

__forceinline BGSCameraShot*& Shot(VATS* vats) { return vats->cameraShot; }
__forceinline ShotList*& Shots(VATS* vats) { return (ShotList*&)vats->cameraShotList; }
__forceinline Projectile* ShotProjectile(const VATS* vats) { return (Projectile*)(vats->firstProjectile ? vats->firstProjectile : vats->lastProjectile); }

__forceinline void ClearTimes(VATS* vats) {
    vats->safetyTime = 0.0f;
    vats->cameraTime = 0.0f;
}

// NiPointer<TESObjectREFR>
struct ReferenceOfHandle {
    TESObjectREFR* object = nullptr;

    __forceinline explicit ReferenceOfHandle(unsigned int* handle) { ((bool (*)(unsigned int* handle, void** reference))BSPointerHandleManagerInterface_GetSmartPointer)(handle, (void**)&object); }
    __forceinline ~ReferenceOfHandle() {
        if (object)
            refs::Release(object);
    }
};

// Lets the time of the current shot run. Returns true if it has run out.
__forceinline bool UpdateShotTime(VATS* vats, Command* command) {
    BGSCameraShot* shot = Shot(vats);
    if (shot && BGSCameraShot_IsInitialized(shot) && vats->cameraTime > 0.0f) {
        vats->cameraTime -= RealSeconds();
        if (vats->cameraTime < 0.0f) {
            vats->cameraTime = 0.0f;
            while (eVATSCameraAction > (int)Shot(vats)->data.cameraAction && VATS_UseNextCamera(vats)) {
            }
        }
    } else if (Shot(vats) && command != g_pCommand) {  // left over from another command
        BGSCameraShot_FreeCamera(Shot(vats));
        eVATSCameraAction = kActionShoot;
        Shot(vats) = nullptr;
        Shots(vats) = nullptr;
        ClearTimes(vats);
        return false;
    }

    shot = Shot(vats);
    if (!shot || !(vats->safetyTime > 0.0f))
        return false;
    vats->safetyTime -= RealSeconds();
    bool hasHit = false;
    if (!vats->isShotOver) {
        const Projectile* projectile = ShotProjectile(vats);
        hasHit = projectile && shot->data.nearTargetDistance > 0.0f && (projectile->flags & kUnk24ProjectileFlag);
    }
    if (vats->safetyTime > 0.0f && !hasHit)
        return false;
    vats->isShotOver = true;
    ClearTimes(vats);
    return true;
}

__forceinline void ChoosePath(VATS* vats) {
    if (pForceCameraPath) {
        pCameraPath = pForceCameraPath;
    } else if (pForceDefaultCameraPath) {
        pCameraPath = pForceDefaultCameraPath;
        pForceDefaultCameraPath = nullptr;
    } else {
        pCameraPath = BGSCameraPathManager_GetCameraPathToPlay(pCameraPathManager, vats->attacker, vats->target, &g_VATS_float_2);
        if (fabsf(g_VATS_float_2) <= kAlmostZero)
            g_VATS_float_2 = fVATSSafetyMaxTime;
    }
}

__forceinline void StartPath(VATS* vats, Command* command) {
    if (command && ActionPoints_IsAttackAction(command->type)) {
        ReferenceOfHandle target(&command->targetHandle);
        HitData_ClearData(&command->hit);
        HitData_InitializeHitData_efac0(&command->hit, command);
    }
    ChoosePath(vats);
    if (pCameraPath) {
        if (sub_140316fe0(pCameraPath))
            eCameraZoom = kZoomDefault;
        else if (BGSCameraPath_GetZoomDisable(pCameraPath))
            eCameraZoom = kZoomDisable;
        else if (BGSCameraPath_GetZoomShotList(pCameraPath))
            eCameraZoom = kZoomShotList;
    } else if (sub_140441920(command->type)) {
        if (!g_pPlayer->Is3rdPersonVisible())
            PlayerCamera_pInstance->ForceThirdPerson();
    } else {
        VATS_QuitVATSPlayback(vats, true, true, true);
        Shot(vats) = nullptr;
    }
    Shots(vats) = pCameraPath ? (ShotList*)&pCameraPath->shots : nullptr;
}

__forceinline void StartFirstShot(VATS* vats) {
    BGSCameraShot* shot = Shots(vats)->item;
    Shot(vats) = shot;
    if (!shot)
        return;
    if (shot->data.minTime > vats->cameraTime)
        vats->cameraTime = shot->data.minTime;
    if (shot->data.flags & kFirstPersonCamera)
        PlayerCamera_pInstance->ForceFirstPerson();
}

// An attack begins: the attacker must be visible, and the player stands where it should and looks at its target.
__forceinline void PrepareAttack(VATS* vats, Command* command) {
    if (!sub_140441920(command->type) || !command->isPending)
        return;
    ReferenceOfHandle target(&command->targetHandle);
    Actor* attacker = vats->attacker;
    if ((attacker != vats->stranger && command->type > kLastAttack) || !target.object)
        return;
    if (command->isHit) {
        if (Actor_GetAlphaMult(vats->stranger) != 1.0f) {
            sub_1406d4600(vats->stranger, 1.0f);
            vats->stranger->UpdateAlpha();
        }
    } else {  // the results are not used
        CombatUtilities_GetWeaponReach(attacker, Actor_GetCurrentWeapon(attacker, false));
        if (Actor_GetCurrentWeapon(vats->attacker, false))
            Actor_GetCurrentWeapon(vats->attacker, false);
    }
    if (vats->attacker == vats->stranger) {
        TESObjectREFR_SetLocationOnReference(vats->attacker, &g_pPlayer->data.location);
        Actor_SetHeading_741b0(vats->attacker, target.object);
    }
}

// Goes on to the next shot, or begins with a new command.
__forceinline void ChangeShot(VATS* vats, Command* command, bool isShotOver) {
    const bool isNewCommand = !Shots(vats);
    if (isNewCommand)
        StartPath(vats, command);
    if (Shots(vats)) {
        if (!isShotOver)
            StartFirstShot(vats);
        else if (!VATS_UseNextCamera(vats))
            command->isPending = false;
    }
    if (isNewCommand)
        PrepareAttack(vats, command);
    g_pCommand = command;
    if (g_VATS_Update_int > 1)
        g_VATS_Update_int = 0;
}

// In a killing scene of two actors, the lead actor may be either of them.
__forceinline unsigned int ResolveLeadActor(unsigned int object, Command* command) {
    if (object != kLeadActor)
        return object;
    unsigned int handle = command->targetHandle;
    unsigned int leadActor;
    BGSSynchronizedAnimationManager_GetLeadForSceneContaining(BGSSynchronizedAnimationManager_pInstance, &leadActor, &handle);
    return leadActor == command->targetHandle ? kTarget : kAttacker;
}

__forceinline NiAVObject* FirstBodyPart(BGSBodyPartData* data, NiAVObject* model, NiAVObject* otherwise) {
    BodyPart* part = BGSBodyPartData_GetBodyPart_8b720(data, 0);
    return part ? BSUtilities_GetObjectByName(model, &part->nodeName, true) : otherwise;
}

// The node of the limb that the command aims at, also if it was cut off; else that of the first body part.
__forceinline NiAVObject* AimedNode(Actor* target, NiAVObject* model, const Command* command) {
    constexpr int kNoLimb = -1;
    BGSBodyPartData* data = Actor_GetBodyPartData(target);
    if (!data)
        return nullptr;
    const int limb = (int)command->hit.damageLimb;
    BodyPart* part = limb != kNoLimb ? BGSBodyPartData_GetBodyPart_8b740(data, command->bodyPart) : nullptr;
    if (part) {
        const bool isCutOff = Actor_IsLimbGone(target, limb);
        NiAVObject* root = isCutOff ? AIProcess_GetDamageNode(target->currentProcess, limb) : model;
        if (root || !isCutOff) {
            if (NiAVObject* node = BSUtilities_GetObjectByName(root, &part->nodeName, true))
                return node;
        }
    }
    return FirstBodyPart(data, model, nullptr);
}

struct ShotNodes {
    NiAVObject* attacker;
    NiAVObject* target;
};

__forceinline ShotNodes FindNodes(VATS* vats, const Command* command) {
    Actor* attacker = vats->attacker;
    NiAVObject* model = attacker->Get3D2();
    NiAVObject* weapon = nullptr;
    if (!(Shot(vats)->data.flags & kDontFollowBone)) {
        AIProcess* process = vats->attacker->currentProcess;
        weapon = AIProcess_GetWeaponBone_21400(process, vats->attacker->GetBiped2());
    }
    if (BGSBodyPartData* data = Actor_GetBodyPartData(vats->attacker))
        model = FirstBodyPart(data, model, model);
    NiAVObject* targetModel = nullptr;
    NiAVObject* aimed = nullptr;
    if (Actor* target = vats->target) {
        targetModel = target->Get3D2();
        if (target->formType == kActorCharacter)
            aimed = AimedNode(target, targetModel, command);
    }
    ShotNodes nodes;
    nodes.attacker = weapon ? weapon : model;
    nodes.target = aimed ? aimed : targetModel ? targetModel
                                               : nodes.attacker;
    return nodes;
}

__forceinline void SetLocation(VATS* vats, unsigned int location, const ShotNodes& nodes) {
    if (location == kAttacker) {
        BGSCameraShot_SetCameraLocation(Shot(vats), nodes.attacker);
    } else if (location == kTarget) {
        BGSCameraShot_SetCameraLocation(Shot(vats), nodes.target);
    } else if (location == kProjectile && !Shot(vats)->locationNode) {
        BGSCameraShot* shot = Shot(vats);
        if (Projectile* projectile = ShotProjectile(vats))
            BGSCameraShot_SetCameraLocation(shot, projectile->Get3D2());
        else
            BGSCameraShot_SetCameraTarget(shot, nodes.attacker);  // the target, not the location: so in the game
    }
}

__forceinline void SetTarget(VATS* vats, unsigned int target, const ShotNodes& nodes) {
    if (target == kAttacker) {
        BGSCameraShot_SetCameraTarget(Shot(vats), nodes.attacker);
    } else if (target == kTarget) {
        BGSCameraShot_SetCameraTarget(Shot(vats), nodes.target);
    } else if (target == kProjectile && !Shot(vats)->targetNode) {
        Projectile* projectile = ShotProjectile(vats);
        if (!projectile) {
            BGSCameraShot_SetCameraTarget(Shot(vats), nodes.attacker);
            return;
        }
        if (projectile->flags & kUnk26ProjectileFlag)
            Projectile_TurnOffParticles(projectile, false);
        if (Shot(vats)->data.flags & kNoTracer)
            sub_1407fc290(projectile);
        BGSCameraShot* shot = Shot(vats);
        BGSCameraShot_SetCameraTarget(shot, projectile->Get3D2());
    }
}

__forceinline void StartImageSpace(VATS* vats) {
    BGSCameraShot* shot = Shot(vats);
    if (vats->imageSpaceModifier) {
        ImageSpaceModifierInstanceForm_StartTransition(vats->imageSpaceModifier, shot->imageSpaceModifying, fVATSImageSpaceTransitionTime, 1.0f, shot->avObject);
        return;
    }
    vats->imageSpaceModifier = ImageSpaceModifierInstanceForm_Trigger_a3940(shot->imageSpaceModifying, 1.0f, shot->avObject);
    if (vats->imageSpaceModifier)
        vats->imageSpaceModifier->flags |= 1;
}

// Starts the shot once the command has got to the action that it shows.
__forceinline void StartShot(VATS* vats, Command* command) {
    VATS_UpdateCurrentCameraAction(vats, command);
    BGSCameraShot* shot = Shot(vats);
    if (!shot || (eVATSCameraAction < (int)shot->data.cameraAction && shot->data.cameraAction != kActionZoom))
        return;
    vats->safetyTime = shot->data.maxTime;
    if (vats->safetyTime <= 0.001f) {  // the shot has no limit
        vats->safetyTime = fVATSSafetyMaxTime;
        g_VATS_float = 0.0f;
    }
    if (fVATSCameraMinTime > vats->cameraTime)
        vats->cameraTime = fVATSCameraMinTime;

    const unsigned int location = ResolveLeadActor(shot->data.location, command);
    Actor* reference = vats->target && location != kAttacker ? vats->target : vats->attacker;
    BGSCameraShot_InitCamera(Shot(vats), reference, eCameraZoom);
    const ShotNodes nodes = FindNodes(vats, command);
    SetLocation(vats, location, nodes);
    SetTarget(vats, ResolveLeadActor(Shot(vats)->data.target, command), nodes);
    StartImageSpace(vats);
    if (Shot(vats) && !BGSCameraShot_IsInitialized(Shot(vats)))
        VATS_UseNextCamera(vats);  // it could not start
}

// How long the command may take. It ends early if the target got away.
__forceinline float MaxCommandTime(VATS* vats, const Command* command) {
    if (!sub_140441920(command->type)) {
        if (!vats->target->IsDead(false))
            g_VATS_float_2 = fVATSSafetyMaxTimeRanged;
    } else if (g_VATS_float_2 - g_VATS_float > g_VATS_float_3) {
        unsigned int handle;
        TESObjectREFR_GetHandle_f60c0(vats->target, &handle);
        if (!BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(BGSSynchronizedAnimationManager_pInstance, &handle) && !vats->target->IsDead(false))
            g_VATS_float = g_VATS_float_2 + 1.0f;
    }
    return g_VATS_float_2;
}

__forceinline void EndPlayback(VATS* vats) {
    const bool hasCommands = vats->commandList.size != 0;
    const bool isWaiting = fabsf(fEndVATSDelay) > kAlmostZero;
    const bool canEnd = vats->mode != kNoMode && (!isWaiting || hasCommands);
    if (hasCommands && ((const Command*)vats->commandList.items[0])->type == kDeath)
        return;
    if (!canEnd)
        return;
    VATS_ClearCommandList(vats);
    fEndVATSDelay = fVATSPlaybackDelay;
    SetGameSpeed(1.0f);
}

__forceinline void PlayShot(VATS* vats, Command* command) {
    if (!BGSCameraShot_IsInitialized(Shot(vats)))
        StartShot(vats, command);

    if (g_BGSCameraShot_flag && g_BGSCameraShot_float_2 == 0.0f)
        g_BGSCameraShot_float = fVATSPlaybackTimer;
    const float seconds = RealSeconds();
    fVATSPlaybackTimer += seconds;
    g_VATS_float += seconds;
    g_VATS_float_3 = Shot(vats) ? Shot(vats)->data.maxTime : fVATSKillMoveEnd_VATS;
    const float maxTime = MaxCommandTime(vats, command);
    if (g_VATS_float > maxTime || (Shot(vats) && vats->safetyTime <= -1.0f))
        EndPlayback(vats);

    if (!Shot(vats) || !BGSCameraShot_IsInitialized(Shot(vats))) {
        SetGameSpeed(1.0f);
        return;
    }
    if (!(Shot(vats)->data.flags & kFirstPersonCamera) && !Shot(vats)->isCameraTooClose)
        PlayerCamera_ForceVATSMode(PlayerCamera_pInstance, Shot(vats));
    BGSCameraShot* shot = Shot(vats);
    const bool followsProjectile =
        shot->data.location == kProjectile && ShotProjectile(vats) && (shot->data.flags & kPositionFollowsLocation);
    if (!followsProjectile)  // the projectile moves the camera itself
        BGSCameraShot_Update(shot, fVATSPlaybackTimer);
    SetGameSpeed(g_BGSCameraShot_flag ? kAlmostZero : Shot(vats)->data.globalTimeMult);
    // The image is blurred most halfway between two shots.
    const float progress = g_BGSCameraShot_float_2 > 0.5f ? 1.0f - g_BGSCameraShot_float_2 : g_BGSCameraShot_float_2;
    vats->camTransitionBlur->strength = fVATSCamTransRBStrengthCap * progress;
}

__forceinline void CrouchOrStand(VATS* vats, const Command* command) {
    constexpr unsigned int kSneakingFlag = 0x200;  // ActorState1
    constexpr unsigned int kForceSneakFlag = 4;  // ActorState2
    constexpr unsigned int kParalyzedFlag = 1u << 31;
    Actor* actor = vats->attacker;
    if ((actor->boolBits & kParalyzedFlag) || actor->IsDead(false) || Actor_IsKnockedDown(vats->attacker))
        return;
    actor = vats->attacker;
    if (IsUnconsciousOrRestrained(actor))
        return;
    const bool isCrouching = command->type == kCrouch;
    if (actor == g_pPlayer) {
        auto* state = static_cast<ActorState*>((Actor*)g_pPlayer);
        if (isCrouching)
            ActorState_DoSetMoveMode(state, kSneakingFlag);
        else
            ActorState_DoClearMoveModeBits(state, kSneakingFlag);
    } else {
        unsigned int& state = actor->actorState2.weaponState;
        state = (state & ~kForceSneakFlag) | (isCrouching ? kForceSneakFlag : 0);
    }
}

// The commands without a target.
__forceinline void CarryOut(VATS* vats, AIProcess* process, const Command* command) {
    Actor* actor = vats->attacker;
    switch (command->type) {
    case kReload:
        if (IsAttacking(actor))
            return;
        if (AIProcess_GetCurrentWeapon(process, false)) {
            actor = vats->attacker;
            actor->ReloadWeapon(AIProcess_GetCurrentWeapon(process, false)->object);
            sub_1407274a0(process, false);
        }
        bVATSFlushCommandWhenAnimActionIsDone = true;
        return;
    case kCrouch:
    case kStand:
        if (IsAttacking(actor))
            return;
        CrouchOrStand(vats, command);
        VATS_FreeHeadAction(vats);
        return;
    case kToggleWeapon: {
        if (IsAttacking(actor))
            return;
        constexpr unsigned int kWeaponStateMask = 7u << 5;  // ActorState2
        constexpr unsigned int kDrawn = 3u << 5;
        actor->DrawWeaponMagicHands((actor->actorState2.weaponState & kWeaponStateMask) < kDrawn);
        bVATSFlushCommandWhenAnimActionIsDone = true;
        return;
    }
    }
}

// Carries out the command, or removes it if it is done.
__forceinline void UpdateCommand(VATS* vats, AIProcess* process, Command* command) {
    if (fEndVATSDelay == kEnded) {
        VATS_FreeHeadAction(vats);
    } else if (ActionPoints_IsAttackAction(command->type)) {
        if (command->isPending || (Shot(vats) && vats->cameraTime != 0.0f))
            return;
        if (command->type <= kLastAttack) {
            VATS_UpdateCurrentCameraAction(vats, command);
            if (!IsAttacking(vats->attacker))
                VATS_FreeHeadAction(vats);
        } else if (!vats->lastProjectile) {
            VATS_FreeHeadAction(vats);
        }
    } else if (!bVATSFlushCommandWhenAnimActionIsDone) {
        CarryOut(vats, process, command);
    } else if (!IsAttacking(vats->attacker)) {
        VATS_FreeHeadAction(vats);
    }
}

__forceinline void PlayCommand(VATS* vats) {
    Command* command = (Command*)vats->commandList.items[0];
    AIProcess* process = vats->attacker->currentProcess;
    ((bool (*)(unsigned int* handle, void** reference))BSPointerHandleManagerInterface_GetSmartPointer)(&command->targetHandle, (void**)&vats->target);
    if (vats->target && vats->target->IsDead(false)) {
        if (vats->castingAfterKillDelay > 0.0f && command->type == kCastSpell)
            vats->castingAfterKillDelay -= RealSeconds();
        else
            PlayerControls_ForceReleaseHeldStateHandlers(PlayerControls_pInstance);
    }
    const bool isShotOver = UpdateShotTime(vats, command);
    if (!Shots(vats) || isShotOver)
        ChangeShot(vats, command, isShotOver);
    if (Shot(vats))
        PlayShot(vats, command);
    UpdateCommand(vats, process, command);
}

// All commands are done: waits a moment, then leaves the mode.
__forceinline void WaitForEnd(VATS* vats) {
    if (fEndVATSDelay == 0.0f) {
        fEndVATSDelay = fVATSPlaybackDelay;
        return;
    }
    const float inverseSpeed = 1.0f / g_BSTimer_SetGlobalTimeMultiplier_float;
    fEndVATSDelay -= appTimer_2 * BSTimer_fGlobalTimeMultiplierTarget * inverseSpeed;
    if (fEndVATSDelay > 0.0f) {
        fVATSPlaybackTimer += appTimer_2 * inverseSpeed;
        if (Shot(vats) && BGSCameraShot_IsInitialized(Shot(vats)))
            BGSCameraShot_Update(Shot(vats), fVATSPlaybackTimer);
        return;
    }
    SetGameSpeed(1.0f);
    constexpr int kUnk7 = 7, kUnk9 = 9;
    Actor* attacker = vats->attacker;
    if (attacker == vats->stranger || g_VATS_float >= g_VATS_float_2 || !IsAttacking(attacker) || Actor_GetAttackState(attacker) == kUnk7 ||
        Actor_GetAttackState(vats->attacker) == kUnk9 || fEndVATSDelay <= kEnded) {
        ((void (*)(VATS* vats, unsigned int mode))VATS_SetMode)(vats, kNoMode);
        if (vats->killCount > 0)
            vats->killCount = 0;
        fEndVATSDelay = 0.0f;
    }
}

}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" NiNode* TESObjectREFR_Get3D2(char* ref);  // 1402ebce0
struct Opaque_140808140_first;
// Opaque_140808140_newValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140808140_newValue;
extern "C" int DAT_1420a5540;
namespace {
struct HandleRef {
    char* p;
    HandleRef() : p(0) {}
    ~HandleRef() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            long n = _InterlockedExchangeAdd(rc, -1) - 1;
            if ((n & 0x3ff) == 0) {
                void* sub = p + 0x20;
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)sub)->DeleteThis)(sub);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};
__forceinline float dist(const float* a, const float* b) {
    float dz = a[0x17] - b[0x17];
    float dy = a[0x16] - b[0x16];
    float dx = a[0x15] - b[0x15];
    float s = dx * dx;
    s = s + dy * dy;
    s = s + dz * dz;
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(s)));
}
}
struct ShadowSceneNode;
// Opaque_140808ca0_body: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140808ca0_body;
namespace {
// Struct_140808ca0_bodyOrigin: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140808ca0_bodyOrigin {
    unsigned char _pad_0[0xE4];
    float positionX;                        // E4  src: GUESS (medium)
    float positionY;                        // E8  src: GUESS (medium)
    float positionZ;                        // EC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140808ca0_bodyOrigin) == 0xF0, "Struct_140808ca0_bodyOrigin layout");
}
extern "C" __m128 sincosf_a8050(float);  // 1415a8050
extern "C" float DAT_1420b9550;
extern "C" float DAT_1420b9568;
extern "C" float DAT_1420b9580;
extern "C" float DAT_1420b9598;
extern "C" float DAT_1420b95b0;
extern "C" float DAT_1420b95c8;
extern "C" float DAT_1420b9520;
extern "C" float DAT_1420b9538;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" float Actor_GetHeight(Actor*);  // 140685a30
extern "C" float ShadowSceneNode_GetViewLuminanceAtPoint(void*, float*, int*, int*, int*, float*, void*);  // 14150fae0
namespace {
// Struct_1408091c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408091c0_obj {
    unsigned char _pad_0[0x64];
    unsigned int unk64;  // 64
    unsigned char _pad_68[0x10];
    float duration;  // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1408091c0_obj) == 0x80, "Struct_1408091c0_obj layout");
}

// sub_1408066d0  name: VATS::InitPlayerDeath  // src: FO4_PDB (?InitPlayerDeath@VATS@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.3, gap 3.4)
// Conditionally refreshes a cached float global, allocates and links a 0xB8-byte record into a BSTArray at self+8, then tail-calls sub_140805d50(self, 4).
long long VATS::InitPlayerDeath() {
    SKD_FN(1408066d0);
    unsigned char refresh = 1;  // src: GUESS (medium) (set when the cached global needs a reload)
    Struct_1408066d0_record* record;  // src: GUESS (medium) (newly allocated 0xB8-byte record)
    unsigned slot;  // src: GUESS (medium) (index returned by the array insert)
    Functor functor;  // src: GUESS (low)

    // Decide whether the cached global needs reloading.
    if (this->mode) {
        if (fabsf(fEndVATSDelay) <= 0.0001f)
            goto L5;
        if (this->commandList.size)
            goto L6;
    }
    refresh = 0;
L5:
    if (this->commandList.size) {
    L6:
        if (**(int**)*(char**)&this->commandList.data == 0xb)
            goto L9;
    }
    if (refresh) {
        VATS_ClearCommandList(this);
        fEndVATSDelay = fVATSPlaybackDelay;
        BSTimer_SetGlobalTimeMultiplier(g_appTimer, kFloat_1_copy10, false);
    }
L9:
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    // Allocate and initialise the 0xB8-byte record.
    {
        void* mem = ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0xb8ULL, 0, false);  // src: GUESS (medium) (raw allocation from the memory manager)
        if (mem) {
            record = (Struct_1408066d0_record*)mem;
            record->hPlayer = 0;
            HitData_ctor_ef7d0((char*)&record->hitData);
            record->commandType = 0xc;
            record->unk08 = 0;
            record->hPlayer = 0;
            record->unk10 = -1;
            record->unkA8 = 0;
            record->unkB0 = 0;
        } else {
            record = 0;
        }
    }
    *(unsigned*)record = 0xb;
    record->hPlayer = hPlayer;

    // Append the record to the BSTArray at this+8.
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.p = (char*)&this->commandList;
    slot = BSTArrayBase_AddUninitialized(&this->commandList.size, &functor,  // src: GUESS (low)
                                         this->commandList.capacity, 8);
    if (slot != 0xFFFFFFFFu)
        *(char**)((char*)this->commandList.data + 8ULL * slot) = (char*)record;

    return VATS_SetMode((char*)this, 4);
}

// sub_140806b40  name: VATS::QuitVATSPlayback  // src: LE_MAP (?QuitVATSPlayback@VATS@@QAEX_N0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Gated update: optional list compaction (a3) or reset-and-scale path (else) on a float-threshold check.
void VATS::QuitVATSPlayback(bool forceUpdate /* src: GUESS (medium) */, bool compact /* src: GUESS (medium) */, bool resetThreshold /* src: GUESS (low) */) {
    SKD_FN(140806b40);
    bool ok = true;  // src: GUESS (medium)
    if (this->mode == 0 || (fabsf(fEndVATSDelay) > 0.0001f && this->commandList.size == 0))
        ok = false;
    if ((forceUpdate || this->commandList.size == 0 || *(int*)(*(char**)*(char**)&this->commandList.data) != 0xB) && ok) {
        if (compact) {
            unsigned count = this->commandList.size;  // src: GUESS (medium)
            if (count) {
                Struct_140806b40_head* head = (Struct_140806b40_head*)*(char**)(*(char**)&this->commandList.data);  // src: GUESS (medium)
                if (head) {
                    if ((unsigned char)*(char*)&head->unk08 > 1) {
                        head->unk08 = 1;
                        count = this->commandList.size;
                    }
                }
            }
            if (count > 1) {
                unsigned i = 1;  // src: GUESS (medium)
                unsigned newCount;  // src: GUESS (medium)
                do {
                    // Release each entry past the first before compacting the array.
                    char* list = (char*)this->commandList.data;  // src: GUESS (medium)
                    Struct_140806b40_entry* entry = (Struct_140806b40_entry*)*ARRAY_ELEMENT(char*, list, i);  // src: GUESS (medium)
                    if (entry) {
                        HitData_ctor_ef9e0((char*)&entry->hitData);
                        operator_delete_sized(entry, 0xb8);
                        list = (char*)this->commandList.data;
                    }
                    *ARRAY_ELEMENT(void*, list, i++) = 0;
                    newCount = this->commandList.size;
                } while (i < newCount);
                unsigned removed = newCount - 1;  // src: GUESS (medium)
                BSTArrayBase_MoveItems(&this->commandList.size, (char*)this->commandList.data, 1, newCount, 0, 8);
                this->commandList.size -= removed;
            }
            if (resetThreshold)
                fEndVATSDelay = kFloat_Neg100;
        } else {
            VATS_ClearCommandList(this);
            fEndVATSDelay = fVATSPlaybackDelay;
            BSTimer_SetGlobalTimeMultiplier(g_appTimer, kFloat_1_copy10, false);
        }
    }
}

// sub_140806db0  name: VATS::ClearTarget  // src: LE_MAP (?ClearTarget@VATS@@QAEXPAVTESObjectREFR@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.6, 3.8 above the next one)
// Swap cached shared ref at +0x98 and remove entries matching a2 from the array at +0x8 (refcounted release).
long long VATS::RemoveAttachedEntriesForRef(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(140806db0);
    if (((char*)ref) == (char*)this->target) {
        unsigned int handle = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium) handle to refresh the cached ref
        Struct_140806db0_newRef* newRef = 0;  // src: GUESS (medium) result of the smart-pointer lookup
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, (char**)&newRef);
        Struct_140806db0_oldRef* oldRef = (Struct_140806db0_oldRef*)*(char**)&this->target;  // src: GUESS (medium) previous cached ref
        Struct_140806db0_curRef* curRef = (Struct_140806db0_curRef*)newRef;  // src: GUESS (medium) ref to store back into +0x98
        if ((char*)oldRef != (char*)curRef) {
            if (newRef) {
                _InterlockedIncrement((volatile long*)&newRef->refCount);
                curRef = (Struct_140806db0_curRef*)newRef;
            }
            *(char**)&this->target = (char*)curRef;
            if (oldRef) {
                NiRefObject* oldRefCtl = (NiRefObject*)&oldRef->handleRefBase;  // src: GUESS (medium) control block of old ref
                if ((_InterlockedDecrement((volatile long*)&oldRefCtl->_refCount) & 0x3ff) == 0)
                    oldRefCtl->DeleteThis();
                curRef = (Struct_140806db0_curRef*)newRef;
            }
        }
        if (curRef && (_InterlockedDecrement((volatile long*)&curRef->refCount) & 0x3ff) == 0)
            ((NiRefObject*)&curRef->handleRefBase)->DeleteThis();
    }
    char** it = 0;  // src: GUESS (medium) cursor over the array at +0x8
    if (this->commandList.size)
        it = (char**)this->commandList.data;
    long long endPtr = 0;  // src: GUESS (medium) one-past-end pointer of the array
    for (;;) {
        unsigned int count = this->commandList.size;  // src: GUESS (high) element count
        endPtr = count ? (long long)(*(char**)&this->commandList.data) + 8LL * count : 0LL;
        if (endPtr == (long long)it)
            break;
        Struct_140806db0_entry* entry = (Struct_140806db0_entry*)*it;  // src: GUESS (medium) current array element
        Struct_140806db0_entryRef* entryRef = 0;  // src: GUESS (medium) shared ref held by the entry
        BSPointerHandleManagerInterface_GetSmartPointer(&entry->targetHandle, (char**)&entryRef);
        if ((char*)entryRef == (char*)ref) {
            if (entry) {
                HitData_ctor_ef9e0((char*)&entry->hitData);
                operator_delete_sized(entry, 0xb8);
            }
            char* arr = (char*)this->commandList.data;  // src: GUESS (medium) array base
            long long idx = ((long long)it - (long long)arr) >> 3;  // src: GUESS (medium) index of removed element
            int remaining = this->commandList.size;  // src: GUESS (medium) count after removal
            if (remaining == 1) {
                if (arr) {
                    this->commandList.size = 0;
                    remaining = 0;
                }
            } else {
                BSTArrayBase_MoveItems(&this->commandList.size, arr, idx, (int)idx + 1, remaining - (int)idx - 1, 8);
                remaining = --*(int*)&this->commandList.size;
            }
            if (remaining)
                it = &((char**)this->commandList.data)[(unsigned int)idx];
            else
                it = 0;
        } else {
            ++it;
        }
        if (entryRef) {
            if ((_InterlockedDecrement((volatile long*)&entryRef->refCount) & 0x3ff) == 0)
                ((NiRefObject*)&entryRef->handleRefBase)->DeleteThis();
        }
    }
    return endPtr;  // src: GUESS (low)
}

// sub_140806f80  name: VATS::Update  // src: FO4_PDB (?Update@VATS@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Plays a kill cam: carries out the first command of the list, follows it with the shots of a camera path, and slows down the
// time meanwhile. Once no command is left, waits a moment and ends the mode.
void VATS::Update() {
    SKD_FN(140806f80);
    g_VATS_Update_flag = this->mode == kKillCam;
    if (this->mode != kKillCam)
        return;
    if (this->commandList.size)
        PlayCommand(this);
    if (!this->commandList.size)
        WaitForEnd(this);
    if (this->target && this->mode != kNoMode)
        VATS_UpdateVATSLight(this, this->target);
}

// sub_140807fd0  name: VATS::GetTargetPos  // src: LE_MAP (?GetTargetPos@VATS@@QAE?AVNiPoint3@@XZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// sub_140807fd0: float3 getter with default fill, optional sub-call override, and global-scaled fallback.
float* VATS::GetTargetPos(float* out /* src: GUESS (medium) */) {
    SKD_FN(140807fd0);
    Struct_14067d590* self /* src: GUESS (high) */ = (Struct_14067d590*)this;
    char buf[16];  // src: GUESS (medium) scratch passed to sub_140319f60
    float defaultX = NiPoint3_ZERO;  // src: GUESS (medium) default x component
    BGSCameraShot* owner = (BGSCameraShot*)self->cameraShot;  // src: GUESS (medium) pointer at +0x30
    out[0] = NiPoint3_ZERO;
    out[1] = g_HighProcessData_ctor_float;
    out[2] = g_HighProcessData_ctor_float_2;
    float x = defaultX;  // src: GUESS (medium) x component, overridden below
    if (owner) {
        Struct_140319f60* vec = (Struct_140319f60*)owner->GetTargetPos(buf);  // src: GUESS (medium) float3 returned by callee
        x = vec->unk00;
        int yBits = *(int*)&vec->unk04;  // src: GUESS (low) y component bits
        int zBits = *(int*)&vec->unk08;  // src: GUESS (low) z component bits
        *(float*)out = x;
        *(int*)&((clib::NiPoint3*)out)->z = zBits;
        *(int*)&((clib::NiPoint3*)out)->y = yBits;
    }
    if (x == NiPoint3_ZERO && g_HighProcessData_ctor_float == out[1] && g_HighProcessData_ctor_float_2 == out[2]) {
        float scale = g_pPlayer->eyeHeight;  // src: GUESS (medium) global scale factor
        NiNode* ref = TESObjectREFR_Get3D2((char*)self->attacker);  // src: GUESS (medium) fallback source object
        float z = scale + ref->world.translate.z;  // src: GUESS (medium) z = scale + ref z
        int yBitsFallback = *(int*)&ref->world.translate.y;  // src: GUESS (low) y component bits
        out[0] = ref->world.translate.x;
        *(int*)&((clib::NiPoint3*)out)->y = yBitsFallback;
        out[2] = z;
    }
    return out;  // src: GUESS (low)
}

// sub_1408080c0  name: VATS::SetFirstProjectile  // src: LE_MAP (?SetFirstProjectile@VATS@@QAEXPAVProjectile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408080c0 -- set the target at +0x48 after notifying the controller at +0x30 (mode 1 at +0x5c / +0x60 -> pass
// target->vtbl[0x380]()).
void VATS::SetFirstProjectile(char* target /* src: GUESS (medium) */) {
    SKD_FN(1408080c0);
    BGSCameraShot* controller = this->cameraShot;  // src: GUESS (medium)
    if (controller) {
        if ((int)controller->data.location == 1) {
            NiNode* resolved = (NiNode*)target;  // src: GUESS (low) [retyped resolved -> NiNode: GUESS (confidence: medium), read off the code]
            if (target) {
                // Resolve the target through its vtable slot 0x380 before notifying.
                resolved = (NiNode*)((TESObjectREFR*)target)->Get3D2();
                controller = this->cameraShot;
            }
            BGSCameraShot_SetCameraLocation(controller, resolved);
        }
        controller = this->cameraShot;
        if ((int)controller->data.target == 1) {
            NiNode* resolved;  // src: GUESS (low)
            if (target) {
                resolved = (NiNode*)((TESObjectREFR*)target)->Get3D2();
                controller = this->cameraShot;
            } else {
                resolved = 0;
            }
            BGSCameraShot_SetCameraTarget(controller, resolved);
        }
    }
    *(char**)&this->firstProjectile = target;
}

// sub_140808140  name: VATS::SetLastProjectile  // src: LE_MAP (?SetLastProjectile@VATS@@QAEXPAVProjectile@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.6, gap 6.0)
// sub_140808140 -- self->+0x50 = a; if self->+0x30: sub_140808920(self, count(+0x18) ? **(self->+8) : 0); if self->+0x3c == 0.0f:
// loop c=1 while (q=self->+0x30) && c && q->+0x58 < DAT_143252a58: c = sub_1408091c0(self).
void VATS::SetLastProjectile(void* newValue__p) {
    SKD_FN(140808140);
    Opaque_140808140_newValue* newValue /* src: GUESS (medium) */ = (Opaque_140808140_newValue*)newValue__p;
    *(void**)&this->lastProjectile = newValue;
    if (this->cameraShot != nullptr) {
        // Count at +0x18 decides whether there is a list head to pass along.
        Opaque_140808140_first* first;  // src: GUESS (medium)
        if (this->commandList.size == 0)
            first = 0;
        else
            first = (Opaque_140808140_first*)(*(void**)this->commandList.data);
        ((void (*)(VATS* self, void* a))VATS_UpdateCurrentCameraAction)(this, first);
        if (this->cameraTime == 0.0f) {
            // Trim entries from the head while their +0x58 value is below the global threshold.
            BGSCameraShot* cur = this->cameraShot;  // src: GUESS (medium)
            char keepGoing = 1;  // src: GUESS (medium)
            while (cur != nullptr && keepGoing != 0 && eVATSCameraAction > (int)cur->data.cameraAction) {
                keepGoing = ((char (*)(VATS* self))VATS_UseNextCamera)(this);
                cur = this->cameraShot;
            }
        }
    }
}

// sub_1408081b0  name: VATS::UpdateFollowCameraLocation  // src: FO4_PDB (?UpdateFollowCameraLocation@VATS@@QEAAXPEAVProjectile@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.2, 2.2 above the next one)
// sub_1408081b0: if a1->[0x30] is a flagged object matching a2 via a1->[0x48]/[0x50], call sub_140319920 then tail-call sub_1408f8680.
void VATS::UpdateFollowCameraLocation(Projectile* target /* src: GUESS (medium) */) {
    SKD_FN(1408081b0);
    BGSCameraShot* flagged = (BGSCameraShot*)(*(char**)&this->cameraShot);  // src: GUESS (medium)
    if (flagged && flagged->data.location == 1 && (*(unsigned char*)&flagged->data.flags & 1)) {
        void* match = (void*)this->firstProjectile;  // src: GUESS (medium)
        if (!match)
            match = (void*)this->lastProjectile;  // fallback slot when 0x48 is empty
        if (match && match == target) {
            BGSCameraShot_Update(flagged, fVATSPlaybackTimer);
            PlayerCamera_pInstance->PlayerCamera::Update();
        }
    }
}

// sub_140808920  name: VATS::UpdateCurrentCameraAction  // src: LE_MAP (?UpdateCurrentCameraAction@VATS@@QAEXPAUVATS_COMMAND@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 3.9)
// sub_140808920 -- per-update state selector for a tracked-target controller. Writes the global state
// DAT_143252a58 (0 = undecided, 1 = engaged, 2 = done). With no entries (this+0x18 == 0) it sets 2. Otherwise
// resolves the target handle at a2+0xc (sub_14017ebe0), picks the event entry (a2 or the first stored one), and
// either (entry kind <= 2) drives the fallback loop through sub_1408091c0 while the cooldown at +0x3c is zero, or
// (higher kinds) compares the distance between the target (v20) and the two tracked objects at +0x48/+0x50
// against radius thresholds (global DAT_1420a5540 + a vfunc-0x3a0 radius) to keep or end the state.
void VATS::UpdateCurrentCameraAction(int* event /* src: GUESS (medium) */) {
    SKD_FN(140808920);
    if (this->commandList.size == 0) {
        eVATSCameraAction = 2;
        return;
    }
    HandleRef h;
    ((void (*)(void* key, void** out))BSPointerHandleManagerInterface_GetSmartPointer)(event + 3, (void**)&h.p);
    float* target = (float*)h.p;  // src: GUESS (medium) resolved target handle object
    int* entry = event;  // src: GUESS (medium) event entry, falls back to first stored one
    typedef char*(__fastcall * RadFn)(void*, char*);
    typedef char(__fastcall * BoolFn)(void*, int);
    int state;  // src: GUESS (medium) local copy of DAT_143252a58
    if (!entry) {
        if (!this->commandList.size) goto high;
        entry = *(int**)this->commandList.data;
        if (!entry) goto high;
    }
    if ((unsigned)*entry > 2u) goto high;

    if (eVATSCameraAction) goto done;
    if ((unsigned)((((Actor*)this->attacker)->actorState1.lifeState >> 0x1c) - 1) > 1) goto L13;
    if (!target) goto done;
    if (((Actor*)target)->IsDead(false)) goto L13;  // class: GUESS (confidence: medium) (read, not recorded)
    state = eVATSCameraAction;
    if (state == 2) goto L14;
    goto done;
L13:
    state = 2;
    eVATSCameraAction = 2;
L14:
    if (this->cameraTime == 0.0f) {
        for (;;) {
            BGSCameraShot* head = this->cameraShot;  // src: GUESS (medium) fallback list head
            if (!head || state <= (int)head->data.cameraAction || !((char (*)(VATS* self))VATS_UseNextCamera)(this)) break;
            state = eVATSCameraAction;
        }
    }
    goto done;

high: {
    float* trackA = (float*)this->firstProjectile;  // src: GUESS (medium) first tracked object
    int prevState = eVATSCameraAction;  // src: GUESS (medium) state before this update
    if (!trackA) goto L42;
    if (!eVATSCameraAction) {
        prevState = 1;
        eVATSCameraAction = 1;
        trackA = (float*)this->firstProjectile;
    }
    if (!trackA) {
    L42:
        if (!this->lastProjectile) {
            if (prevState == 1) eVATSCameraAction = 2;
            goto done;
        }
        goto L32;
    }
    if (this->lastProjectile) {
        BGSCameraShot* owner = this->cameraShot;  // src: GUESS (low) owning list node
        if (!owner) {
        L32:
            eVATSCameraAction = 2;
            goto done;
        }
        if ((int)owner->data.cameraAction == 2) {
            eVATSCameraAction = 2;
            goto done;
        }
    }
    if (!target) goto done;
    int radiusBase = iVATSCameraHitDist;  // src: GUESS (medium) radius threshold global
    float distA = dist(target, trackA);  // src: GUESS (medium) distance to first tracked object
    char radBufA[12];  // src: GUESS (low)
    if (distA >= (float)radiusBase + ((Struct_140808920_radBufA*)(((Actor*)target)->GetBoundMax((void*)radBufA)))->y) {  // class: GUESS (confidence: medium) (read, not recorded)
        float* trackB = (float*)this->lastProjectile;  // src: GUESS (medium) second tracked object
        if (trackB) {
            int radiusBaseB = iVATSCameraHitDist;  // src: GUESS (low)
            float distB = dist(target, trackB);  // src: GUESS (medium) distance to second tracked object
            char radBufB[12];  // src: GUESS (low)
            float thr = (float)radiusBaseB + ((Struct_140808920_radBufB*)(((Actor*)target)->GetBoundMax((void*)radBufB)))->y;  // src: GUESS (medium) keep threshold; class: GUESS (confidence: medium) (read, not recorded)
            int newState = eVATSCameraAction;  // src: GUESS (low) state to store
            if (thr > distB) newState = 2;
            eVATSCameraAction = newState;
        }
        goto done;
    }
    goto L32;
}
done:;
}

// sub_140808ca0  name: VATS::UpdateVATSLight  // src: FO4_PDB (?UpdateVATSLight@VATS@@QEAAXAEBVNiPoint3@@AEBV?$NiPointer@VTESObjectREFR@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140808ca0 -- (self, ref): when `ref` is a type-0x3e actor-ish object with an inner body (vfunc[0x380/8]), a nav
// agent at self+0x70 and a node at ref+0xf8: compute a unit direction from ref to the target (self->+0xa8 position), rotate
// it by the configured angle (sincos helper sub_1415a8050), place a desired position offset from the body origin, ray-query
// the clearance (sub_14150fae0) and map it to a 0..1 factor, then write the new target position, a distance-derived
// scale, the scaled steering params into the agent record (self->+0x70->+0x48 at +0xa0.. / +0x11c.. / +0x128..) and clear
// bit0 of its flag word at +0xf4.
void VATS::UpdateVATSLight(Actor* ref) {
    SKD_FN(140808ca0);
    if ((ref->formType) != 0x3e) return;
    Opaque_140808ca0_body* body = (Opaque_140808ca0_body*)(char*)ref->Get3D2();
    if (body == 0 || this->VATSLight == nullptr || ref->currentProcess == nullptr) return;
    Struct_140808ca0_bodyOrigin* bodyOrigin = (Struct_140808ca0_bodyOrigin*)(char*)ref->Get3D2();  // src: GUESS (low)
    Actor* target = this->attacker;  // src: GUESS (medium)
    float dirX = target->data.location.x - ref->data.location.x;  // src: GUESS (medium)
    float dirY = target->data.location.y - ref->data.location.y;  // src: GUESS (medium)
    float dirZ = target->data.location.z - ref->data.location.z;  // src: GUESS (medium)
    __m128 angleSc = sincosf_a8050(fVATSLightAngle_VATS);  // src: GUESS (medium)
    float sinA = _mm_cvtss_f32(angleSc);  // src: GUESS (medium)
    float cosA = _mm_cvtss_f32(_mm_shuffle_ps(angleSc, angleSc, 1));  // src: GUESS (medium)
    float dirLen = SQRTF(dirY * dirY + dirX * dirX + dirZ * dirZ);  // src: GUESS (medium)
    if (dirLen > 1e-6f) {
        float invLen = 1.0f / dirLen;  // src: GUESS (medium)
        dirX *= invLen;
        dirY *= invLen;
        dirZ *= invLen;
    } else {
        dirX = 0.0f;
        dirY = 0.0f;
        dirZ = 0.0f;
    }
    float offsetScale = fVATSLightDistance_VATS;  // src: GUESS (low)
    float paramK2 = fVatsLightColorB_VATS;  // src: GUESS (low)
    float paramK3 = fVatsLightColorG_VATS;  // src: GUESS (low)
    float paramK4 = fVatsLightColorR_VATS;  // src: GUESS (low)
    float targetX = (cosA * dirX - sinA * dirY) * offsetScale + bodyOrigin->positionX;  // src: GUESS (medium)
    float targetY = (cosA * dirY + sinA * dirX) * offsetScale + bodyOrigin->positionY;  // src: GUESS (medium)
    float targetZ = offsetScale * dirZ + bodyOrigin->positionZ + fVATSLightElevation_VATS;  // src: GUESS (medium)
    int hitIdx0 = 0;  // src: GUESS (low)
    int hitIdx1 = 0;  // src: GUESS (low)
    int hitIdx2 = 0;  // src: GUESS (low)
    float bodyHeight = Actor_GetHeight(ref);  // src: GUESS (medium)
    float rayFrom[3];  // src: GUESS (high)
    rayFrom[0] = ref->data.location.x;
    rayFrom[1] = ref->data.location.y;
    rayFrom[2] = bodyHeight + ref->data.location.z;
    PointCopy rayTo = target->data.location;  // src: GUESS (high)
    float clearance = ShadowSceneNode_GetViewLuminanceAtPoint(g_pMainShadowSceneNode, rayFrom, &hitIdx2, &hitIdx1, &hitIdx0, &rayTo.x, *(void**)&((BSLight*)(*(char**)&this->VATSLight))->light);  // src: GUESS (medium)
    float factor = 1.0f - (clearance * 100.0f - fVATSLightLevelMin_VATS) / (fVATSLightLevelMax_VATS - fVATSLightLevelMin_VATS);  // src: GUESS (medium)
    if (factor <= 0.0f) factor = 0.0f;
    if (1.0f <= factor) factor = 1.0f;
    float scaledParam0 = paramK2 * factor;  // src: GUESS (low)
    float scaledParam1 = paramK3 * factor;  // src: GUESS (low)
    float scaledParam2 = paramK4 * factor;  // src: GUESS (low)
    Struct_140808ca0_bodyOrigin* bodyOrigin2 = (Struct_140808ca0_bodyOrigin*)(char*)ref->Get3D2();  // src: GUESS (low)
    float errX = targetY - bodyOrigin2->positionY;  // src: GUESS (low)
    float errY = targetX - bodyOrigin2->positionX;  // src: GUESS (low)
    float errZ = targetZ - bodyOrigin2->positionZ;  // src: GUESS (low)
    NiLight* agentRec = (NiLight*)(*(char**)&((BSLight*)(*(char**)&this->VATSLight))->light);  // src: GUESS (medium)
    agentRec->world.translate.x = targetX;
    agentRec->world.translate.y = targetY;
    agentRec->world.translate.z = targetZ;
    float targetDist = SQRTF(errX * errX + errY * errY + errZ * errZ);  // src: GUESS (medium)
    agentRec->radius.x = targetDist + targetDist;
    agentRec->radius.y = 0.0f;
    *(int*)&agentRec->radius.z = 0;
    agentRec = (NiLight*)(*(char**)&((BSLight*)(*(char**)&this->VATSLight))->light);
    agentRec->diffuse.red = scaledParam2;
    agentRec->diffuse.green = scaledParam1;
    agentRec->diffuse.blue = scaledParam0;
    agentRec = (NiLight*)(*(char**)&((BSLight*)(*(char**)&this->VATSLight))->light);
    agentRec->flags &= 0xfffffffe;
}

namespace {
// one entry of the camera shot queue: the shot, then the next entry
struct CameraShotQueueNode_1408091c0 {
    BGSCameraShot* item;                  // 00
    CameraShotQueueNode_1408091c0* next;  // 08
};

// the shot starts in first person when bit 3 of its flags word is set
bool StartsInFirstPerson_1408091c0(Struct_1408091c0_obj* shot) {
    return (shot->unk64 >> 3) & 1;
}
}

// sub_1408091c0  name: VATS::UseNextCamera  // src: LE_MAP (?UseNextCamera@VATS@@AAE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 8.5)
// body: MUDCRAB (unmapped/support/VATS_8091c0.cpp)
char VATS::UseNextCamera() {
    SKD_FN(1408091c0);
    // walk the queue; the entry after the current shot becomes the new current shot
    for (CameraShotQueueNode_1408091c0* node = (CameraShotQueueNode_1408091c0*)this->cameraShotList; node; node = node->next) {  // src: GUESS (medium) (list walk node)
        if (node->item == cameraShot) {
            CameraShotQueueNode_1408091c0* const following = node->next;  // src: GUESS (medium) (next list node)
            if (!following) break;
            if (cameraShot) {
                // release the old cursor entry before moving on
                BGSCameraShot_FreeCamera(cameraShot);
                cameraShot = nullptr;
            }
            cameraShot = following->item;
            // keep the running maximum of the per-entry float
            if (cameraShot && ((Struct_1408091c0_obj*)cameraShot)->duration > cameraTime)
                cameraTime = ((Struct_1408091c0_obj*)cameraShot)->duration;
            if (cameraShot && StartsInFirstPerson_1408091c0((Struct_1408091c0_obj*)cameraShot))
                PlayerCamera_pInstance->ForceFirstPerson();
            return 1;
        }
    }
    // drop the cursor entry if it no longer passes the check
    if (cameraShot && !BGSCameraShot_IsInitialized(cameraShot)) {
        BGSCameraShot_FreeCamera(cameraShot);
        cameraShot = nullptr;
    }
    return 0;
}
