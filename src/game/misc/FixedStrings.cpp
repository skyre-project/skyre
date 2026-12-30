// FixedStrings: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FixedStrings.h
#include "types/FixedStrings.h"
#include "global_names.h"  // global names
extern "C" extern __declspec(thread) int _Init_thread_epoch;
extern "C" void __cdecl _Init_thread_header(int* guard);
extern "C" void __cdecl _Init_thread_footer(int* guard);
extern "C" void __cdecl _Init_thread_abort(int* guard);
extern "C" int atexit(void(__cdecl*)(void));
extern "C" void FixedStrings_ctor(void* obj);
extern "C" void dtor_14173cf60(void);
extern "C" extern char DAT_14219df30[];  // the singleton
extern "C" extern int DAT_14219e520;  // thread-safe static guard
// Registers ~370 named nodes/markers/anim-vars into self's slot table (sub_140224be0).
namespace {
// Struct_140224be0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140224be0_self_2 {
    char* npcRoot;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140224be0_self_2) == 0x8, "Struct_140224be0_self_2 layout");
}
namespace {
}
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);
extern "C" const char* DAT_1418beda0;

// sub_1401544f0  name: FixedStrings::GetSingleton  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401544f0 -- function-local-static getter: lazily constructs the global object at
// DAT_14219df30 (sub_140224be0(obj)) under the MSVC thread-safe-static guard (DAT_14219e520),
// registers its atexit destructor (dtor_14173cf60) and returns the object.
// static
FixedStrings* FixedStrings::GetSingleton() {
    SKD_FN(1401544f0);
    if (StatsMenu_InitSkills_guard > _Init_thread_epoch) {
        _Init_thread_header(&StatsMenu_InitSkills_guard);
        if (StatsMenu_InitSkills_guard == -1) {
            try {
                FixedStrings_ctor(g_FixedStrings);
                atexit(dtor_14173cf60);
            } catch (...) {
                _Init_thread_abort(&StatsMenu_InitSkills_guard);
                throw;
            }
            _Init_thread_footer(&StatsMenu_InitSkills_guard);
            return (FixedStrings*)g_FixedStrings;
        }
    }
    return (FixedStrings*)g_FixedStrings;
}

// sub_140224be0  name: FixedStrings::FixedStrings  // src: LE_MAP (??0FixedStrings@@QAE@XZ, matched by unique string "HeadMeshForExport_FaceGenAndMorphs:0"; was: PlayerCharacter_DropObject (src: FNV_XBOX_PDB))
// Registers ~370 named nodes/markers/anim-vars into self's slot table (sub_140224be0).
char* FixedStrings::Construct_140224be0() {
    SKD_FN(140224be0);
    FixedStrings* self /* src: GUESS (high) */ = this;
    // Each 8-byte slot in the table at self is filled with a BSFixedString name.
    BSFixedString_ctor_b0f90(&((Struct_140224be0_self_2*)self)->npcRoot, "NPC Root [Root]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npc, "NPC");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcHead, "NPC Head [Head]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcPelvis_Pelv, "NPC Pelvis [Pelv]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcSpine, "NPC Spine [Spn0]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcSpine1, "NPC Spine1 [Spn1]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcSpine2, "NPC Spine2 [Spn2]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcLFoot, "NPC L Foot [Lft ]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcRFoot, "NPC R Foot [Rft ]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcLCalf, "NPC L Calf [LClf]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcRCalf, "NPC R Calf [RClf]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->specialIdle_Cast, "SpecialIdle_Cast");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->specialIdle_AreaEffect, "SpecialIdle_AreaEffect");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->attachSound, "AttachSound");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->soundMarker, "Sound Marker");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->skinnedDecalNode, "Skinned Decal Node");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->decalNode, "Decal Node");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->modelSwapNode, "ModelSwapNode");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->open, "Open");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->close, "Close");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->dvpg, "DVPG");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->prn, "Prn");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->weapon, "Weapon");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->weaponSword, "WeaponSword");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->weaponDagger, "WeaponDagger");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->weaponAxe, "WeaponAxe");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->weaponMace, "WeaponMace");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->shield, "Shield");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->weaponBack, "WeaponBack");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->weaponBow, "WeaponBow");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->quiver, "Quiver");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->editorMarker, "EditorMarker");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->editorMarker0, "EditorMarker:0");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->editorMarker1, "EditorMarker:1");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->editorMarker2, "EditorMarker:2");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->arrowQuiver, "ArrowQuiver");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->markerSource, "MarkerSource");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->markerTarget, "MarkerTarget");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->attachLight, "AttachLight");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->skin, "skin");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->faceGenEars, "FaceGenEars");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->unequip, "Unequip");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->laserSight, "LaserSight");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->aimSight, "AimSight");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->decal, "Decal");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->permanentDecal, "Permanent Decal");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->grabLeft, "grabLeft");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->grabRight, "grabRight");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->arrow0, "Arrow:0");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->arrowBone, "ArrowBone");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->bsFaceGenNiNodeSkinned, RACE_HEAD_NODE_NAME_SKINNED);  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->entryPoint, "EntryPoint");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcLUpperArm, "NPC L UpperArm [LUar]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcLForearm, "NPC L Forearm [LLar]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcRUpperArm, "NPC R UpperArm [RUar]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcLookNode, "NPC LookNode [Look]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcTail1, "NPC Tail1");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcTailHub, "NPC TailHub");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcPelvis, "NPC Pelvis");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->talking, "Talking");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->camera1st, "Camera1st [Cam1]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->camera3rd, "Camera3rd [Cam3]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->headMeshForExport_FaceGenAndMorphs_0, "HeadMeshForExport_FaceGenAndMorphs:0");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->pinnedLimb, "PinnedLimb");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->backpack, "Backpack");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->projectileNode, "ProjectileNode");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->blastRadiusNode, "BlastRadiusNode");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->torchFire, "TorchFire");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->lightOn, "##LightOn");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcCOM, "NPC COM [COM ]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->skinAttachment, "SkinAttachment");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcNeck, "NPC Neck [Neck]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->nifRound, "##NifRound");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->scb, "Scb");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->upperBody, "UpperBody");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->lightOff, "##LightOff");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcHeadMagicNode, "NPC Head MagicNode [Hmag]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcLMagicNode, "NPC L MagicNode [LMag]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcRMagicNode, "NPC R MagicNode [RMag]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->magicLeft, "MagicLeft");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->magicRight, "MagicRight");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->magicOther, "MagicOther");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->cameraControl, "Camera Control");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->npcRoot1, "NPC Root [Root]");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->saddleBone, "SaddleBone");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->perchFireNode, "PerchFireNode");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->graphDeleting, "GraphDeleting");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->isBlocking, "IsBlocking");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->isShouting, "IsShouting");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->isPlayer, "IsPlayer");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->isnpc, "IsNPC");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->iIsPlayer, "iIsPlayer");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->fScale, "fScale");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->femaleOffset, "FemaleOffset");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->isFirstPerson, "IsFirstPerson");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->i1stPerson, "i1stPerson");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->fIsFirstPerson, "fIsFirstPerson");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->bHumanoidFootIKEnable, "bHumanoidFootIKEnable");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->iSyncIdleLocomotion, "iSyncIdleLocomotion");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->iSyncTurnState, "iSyncTurnState");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->isAttackReady, "IsAttackReady");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->bVoiceReady, "bVoiceReady");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->bMLh_Ready, "bMLh_Ready");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->bMRh_Ready, "bMRh_Ready");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->bEquipOK, "bEquipOk");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->hitFrame, "HitFrame");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->isSprinting, "IsSprinting");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->iSyncSprintState, "iSyncSprintState");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->weapAdj, "weapAdj");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->weaponSpeedMult, "weaponSpeedMult");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->leftWeaponSpeedMult, "leftWeaponSpeedMult");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->bowZoom, "BowZoom");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->bBowZoomed, "bBowZoomed");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->iLeftHandType, "iLeftHandType");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->iRightHandType, "iRightHandType");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->iLeftHandEquipped, "iLeftHandEquipped");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->iRightHandEquipped, "iRightHandEquipped");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->bLeftHand, "bLeftHand");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->bRightHand, "bRightHand");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->fIdleTimer, "fIdleTimer");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->injured, "Injured");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->land, "Land");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->bCrashLand, "bCrashLand");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->landTypeIndex, "LandTypeIndex");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->actorResponse, "ActorResponse");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->playerCharacterResponse, "PlayerCharacterResponse");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->tailPitchCurrent, "TailPitchCurrent");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->tailPitchMax, "TailPitchMax");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->tailYawCurrent, "TailYawCurrent");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->tailYawMax, "TailYawMax");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->lookAtHeadingMaxAngle, "LookAtHeadingMaxAngle");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->english, "English");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->russian, "Russian");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->polish, "Polish");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->mLh_SpellFire_Event, "MLh_SpellFire_Event");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->mRh_SpellFire_Event, "MRh_SpellFire_Event");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->voice_SpellFire_Event, "Voice_SpellFire_Event");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->arrowRelease, "arrowRelease");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->endAnim, "EndAnim");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->stopEffect, "StopEffect");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->tweenEntryDirection, "TweenEntryDirection");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->tweenPosition, "TweenPosition");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->tweenRotation, "TweenRotation");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->hasTweenSpeed, "HasTweenSpeed");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->tweenSpeed, "TweenSpeed");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->bTweenUpdate, "bTweenUpdate");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->targetLocation, "TargetLocation");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->movementDirection, "MovementDirection");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->fCastStrength, "fCastStrength");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->staggerMagnitude, "staggerMagnitude");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->staggerDirection, "staggerDirection");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->isBusy, "IsBusy");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->imod, "Imod");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->rimod, "Rimod");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->distToGoal, "DistToGoal");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->preHitFrame, "preHitFrame");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->weaponSwing, "weaponSwing");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->weaponLeftSwing, "weaponLeftSwing");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->attackWinStart, "AttackWinStart");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->attackWinEnd, "AttackWinEnd");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->velocityZ, "VelocityZ");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->speed, "Speed");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->turnDelta, "TurnDelta");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->direction, "Direction");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->speedSampled, "SpeedSampled");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->horseSpeedSampled, "HorseSpeedSampled");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->lookAtOutOfRange, "LookAtOutOfRange");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->aimHeadingMax, "AimHeadingMax");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->aimPitchMax, "AimPitchMax");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->aimHeadingCurrent, "AimHeadingCurrent");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->aimPitchCurrent, "AimPitchCurrent");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->iSyncForwardState, "iSyncForwardState");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->iSyncStrafeState, "iSyncStrafeState");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->bAnimationDriven, "bAnimationDriven");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->bAllowRotation, "bAllowRotation");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->bIsSynced, "bIsSynced");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->bSpeedSynced, "bSpeedSynced");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->bDisableInterp, "bDisableInterp");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->iGetUpType, "iGetUpType");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->objectActivated, "ObjectActivated");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->fFlameProjectileLength, "fFlameProjectileLength");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->pairedKillTarget, "PairedKillTarget");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->bAimActive, "bAimActive");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->turnDynamic, "TurnDynamic");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->bForceIdleStop, "bForceIdleStop");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->constraintOffset, "ConstraintOffset");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->left, "Left");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->pickup, "PickUp");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->pathTweenerStart, "PathTweenerStart");  // src: GUESS (low)
    BSFixedString_ctor_b0f90((char**)&self->pathTweenerEnd, "PathTweenerEnd");  // src: GUESS (low)
    return (char*)self;  // src: GUESS (low)
}
