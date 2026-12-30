// Actor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/actors/Actor/Actor.cpp, src/game/actors/Actor/Actor_p2.cpp, src/game/actors/Actor/Actor_p3.cpp, src/game/actors/Actor/Actor_p4.cpp, src/game/actors/Actor/Actor_p5.cpp, src/game/actors/Actor/Actor_p6.cpp, src/game/actors/Actor/Actor_p7.cpp, src/game/actors/Actor/Actor_p8.cpp, src/game/actors/Actor/Actor_p30.cpp, src/game/actors/Actor/Actor_p31.cpp, src/game/actors/Actor/Actor_p37.cpp, src/game/actors/Actor/Actor_p29.cpp, src/game/ai/combat/Actor.cpp, src/game/actors/Actor/Actor_p32.cpp, src/game/actors/Actor/Actor_p33.cpp, src/game/actors/Actor/Actor_p34.cpp, src/game/actors/Actor/Actor_p35.cpp, src/game/actors/Actor/Actor_p36.cpp, src/game/actors/Actor/Actor_p9.cpp, src/game/actors/Actor/Actor_p10.cpp, src/game/actors/Actor/Actor_p11.cpp, src/game/actors/Actor/Actor_p12.cpp, src/game/actors/Actor/Actor_p13.cpp, src/game/actors/Actor/Actor_p14.cpp, src/game/actors/Actor/Actor_p15.cpp, src/game/actors/Actor/Actor_p16.cpp, src/game/actors/Actor/Actor_p17.cpp, src/game/actors/Actor/Actor_p18.cpp, src/game/actors/Actor/Actor_p19.cpp, src/game/actors/Actor/Actor_p20.cpp, src/game/actors/Actor/Actor_p21.cpp, src/game/actors/Actor/Actor_p22.cpp;
// keep it in step with the class file.
// REAL BASES: TESObjectREFR at 00, MagicTarget at A0, ActorValueOwner at B8, ActorState at C0, BSTEventSink<BSTransformDeltaEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSTransformDeltaEvent>) at D0, BSTEventSink<bhkCharacterMoveFinishEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<bhkCharacterMoveFinishEvent>) at D8, IPostAnimationChannelUpdateFunctor at E0 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESObjectREFR=0, MagicTarget=A0, ActorValueOwner=B8, ActorState=C0, BSTEventSink<BSTransformDeltaEvent>=D0, BSTEventSink<bhkCharacterMoveFinishEvent>=D8, IPostAnimationChannelUpdateFunctor=E0
// inherit.py: was __vftable_ActorState_ -> the vtable pointer of base ActorState at C0
// inherit.py: was __vftable_ActorValueOwner_ -> the vtable pointer of base ActorValueOwner at B8
// inherit.py: was __vftable_BSHandleRefObject_ -> the vtable pointer of base BSHandleRefObject at 20
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<BSAnimationGraphEvent> at 30
// inherit.py: was __vftable_BSTEventSink__D0 -> the vtable pointer of base BSTEventSink<BSTransformDeltaEvent> at D0
// inherit.py: was __vftable_BSTEventSink__D8 -> the vtable pointer of base BSTEventSink<bhkCharacterMoveFinishEvent> at D8
// inherit.py: was __vftable_IAnimationGraphManagerHolder_ -> the vtable pointer of base IAnimationGraphManagerHolder at 38
// inherit.py: was __vftable_IPostAnimationChannelUpdateFunctor_ -> the vtable pointer of base IPostAnimationChannelUpdateFunctor at E0
// inherit.py: was __vftable_MagicTarget_ -> the vtable pointer of base MagicTarget at A0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/TESObjectREFR.h"
#include "types/MagicTarget.h"
#include "types/ActorValueOwner.h"
#include "types/ActorState.h"
#include "types/BSTEvent.h"
#include "types/IPostAnimationChannelUpdateFunctor.h"

struct BSTransformDeltaEvent;
struct bhkCharacterMoveFinishEvent;

struct AIProcess;
struct ActorMagicCaster;
struct ActorMover;
struct AlchemyItem;
struct BGSDialogueBranch;
struct BGSKeyword;
struct BGSLocation;
struct BGSPerk;
struct BGSScene;
struct BSAnimNoteReceiver;
struct BSFaceGenAnimationData;
struct BSFaceGenNiNode;
struct BaseFormComponent;
struct BipedAnim;
struct CombatController;
struct Explosion;
struct ExtraDataList;
struct LOADED_REF_DATA;
struct MagicItem;
struct MovementControllerNPC;
struct MovementMessageActorCollision;
struct NiAVObject;
struct NiNode;
struct PackageLocation;
struct PerkEntryVisitor;
struct Projectile;
struct TESActorBase;
struct TESAmmo;
struct TESBoundObject;
struct TESFaction;
struct TESFile;
struct TESForm;
struct TESObjectCELL;
struct TESObjectREFR;
struct TESPackage;
struct TESRace;
struct TESShout;
struct TESTopicInfo;
struct TargetEntry;
struct TrapEntry;
struct TrespassPackage;
struct bhkCharacterController;
struct Actor;

struct Opaque_1403b96d0_a5;  // classhdr: method type
struct Opaque_1403b96d0_a6;  // classhdr: method type
struct Opaque_1403b96d0_a7;  // classhdr: method type
struct Opaque_1403b96d0_a8;  // classhdr: method type
struct Opaque_1403b96d0_a9;  // classhdr: method type
struct Opaque_1403b96d0_a10;  // classhdr: method type
struct Struct_1403b9a20;  // classhdr: method type
struct Struct_140547a50;  // classhdr: method type
struct Struct_1405e8840;  // classhdr: method type
struct TESObjectWEAP;  // classhdr: method type
struct Struct_1406af9d0;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct Opaque_1406a1be0_unused;  // classhdr: method type
struct Opaque_1406a6050_arg3;  // classhdr: method type
struct Opaque_1406a6050_arg4;  // classhdr: method type
struct Struct_1406a7360;  // classhdr: method type
struct MovementMessageDoor;  // classhdr: method type
struct BaseExtraList;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct Opaque_1406b0650_channels__p;  // classhdr: method type
struct BSAnimationGraphEvent;  // classhdr: method type
struct TESObjectARMO;  // classhdr: method type
struct Opaque_1406b5780_outRecord;  // classhdr: method type
struct Struct_1407012f0;  // classhdr: method type
struct Opaque_1406b6220_outValue;  // classhdr: method type
struct BSAnimationUpdateData;  // classhdr: method type
struct Opaque_1406d3d60_outData;  // classhdr: method type
struct Effect;  // classhdr: method type
struct ActiveEffect;  // classhdr: method type
struct SpellItem;  // classhdr: method type
struct Actor__ForEachSpellVisitor;  // classhdr: method type
struct MagicCaster;  // classhdr: method type
struct Opaque_1407925d0_trav__p;  // classhdr: method type
struct BGSAttackData;  // classhdr: method type
struct CombatPath;  // classhdr: method type
struct Struct_1408875c0;  // classhdr: method type
struct Opaque_1408cdfe0_srcBytes;  // classhdr: method type
struct Opaque_1408cdfe0_unusedArg;  // classhdr: method type
struct CombatPathRequestDescriptor;  // classhdr: method type
struct CombatPathDesc;  // classhdr: method type
struct Opaque_1408ed2d0_src;  // classhdr: method type
struct TESIdleForm;  // classhdr: method type
struct Opaque_1406b21b0_hitData;  // classhdr: method type
struct Opaque_1406d7850_param_3;  // classhdr: method type
struct Opaque_1406d7850_param_4;  // classhdr: method type
struct Struct_14068fb70;  // classhdr: method type
struct TESCombatStyle;  // classhdr: method type
struct BGSImpactDataSet;  // classhdr: method type
struct Opaque_140674d70_param2;  // classhdr: method type
struct TESWorldSpace;  // classhdr: method type
struct Struct_140710480;  // classhdr: method type
struct InventoryEntryData;  // classhdr: method type
struct Struct_14068c5e0;  // classhdr: method type
struct Struct_14069e1e0;  // classhdr: method type
struct Struct_14069f4e0;  // classhdr: method type
struct DetectionState;  // classhdr: method type
struct NiRefObject;  // classhdr: method type
struct Struct_1411b6f20;  // classhdr: method type
struct Opaque_1406a6250_p5;  // classhdr: method type
struct Opaque_1406a6330_a7;  // classhdr: method type
struct MovementParameters;  // classhdr: method type
struct Opaque_1406a6750_outParams__p;  // classhdr: method type
struct MovementMessagePlayIdle;  // classhdr: method type
struct MovementMessagePathEvent;  // classhdr: method type
struct Struct_1406a97e0;  // classhdr: method type
struct Struct_1406de920;  // classhdr: method type
struct Opaque_1406c54c0_extra;  // classhdr: method type
struct Opaque_1406c6f50_arg2;  // classhdr: method type
struct Opaque_1406c6f50_arg3;  // classhdr: method type
struct Opaque_1406d39c0_unusedParam3;  // classhdr: method type
struct Opaque_1406d39c0_unusedParam4;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Struct_1405d6400;  // classhdr: method type
struct MiddleHighProcessData;  // classhdr: method type
struct BSAnimationGraphManager;  // classhdr: method type
struct ProcessCallbackAdapter;  // classhdr: method type
struct Opaque_140792650_trav__p;  // classhdr: method type
struct Opaque_1407db1c0_outEvent;  // classhdr: method type
struct IAIWorldLocation;  // classhdr: method type
struct Struct_1404a5840;  // classhdr: method type
struct TESTopic;  // classhdr: method type
struct TESLevItem;  // classhdr: method type
struct Opaque_140468e50_candidateData;  // classhdr: method type
struct BGSPackageDataObjectList;  // classhdr: method type
struct CustomActorPackageData;  // classhdr: method type
struct TESNPC;  // classhdr: method type
struct BGSHeadPart;  // classhdr: method type
struct MovementWeightedPoseTrack;  // classhdr: method type
struct Struct_1405baa30;  // classhdr: method type
struct BGSBodyPartData;  // classhdr: method type
struct BGSSoundDescriptorForm;  // classhdr: method type
struct Character;  // classhdr: method type
struct Struct_14069dbd0;  // classhdr: method type
struct ActorEquipCache;  // classhdr: method type
struct NiObjectNET;  // classhdr: method type
struct MovementMessageWarpToLocation;  // classhdr: method type
struct MovementMessageSetStaticPath;  // classhdr: method type
struct MovementMessageMovementTypeChange;  // classhdr: method type
struct BGSMovementType;  // classhdr: method type
struct Struct_1404048e0;  // classhdr: method type
struct BGSSaveLoadGame;  // classhdr: method type
struct ShadowSceneNode;  // classhdr: method type
struct PlayerCharacter;  // classhdr: method type
struct bhkNiCollisionObject;  // classhdr: method type
struct Struct_14077c280;  // classhdr: method type
struct BGSProjectile;  // classhdr: method type
struct BGSEquipSlot;  // classhdr: method type
struct BGSPackageDataLocation;  // classhdr: method type
struct TESKey;  // classhdr: method type
struct Actor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Actor* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(Actor* self);
    /* 002 */ void (*ClearDataComponent)(Actor* self);
    /* 003 */ void (*CopyComponent)(Actor* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(Actor* self);
    /* 005 */ void (*ClearData)(Actor* self);
    /* 006 */ bool (*Load)(Actor* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(Actor* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(Actor* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(Actor* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(Actor* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(Actor* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(Actor* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(Actor* self, void* buf);
    /* 00E */ void (*SaveGame)(Actor* self, void* buf);
    /* 00F */ void (*LoadGame)(Actor* self, void* buf);
    /* 010 */ void (*InitLoadGame)(Actor* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(Actor* self, void* buf);
    /* 012 */ void (*Revert)(Actor* self, void* buf);
    /* 013 */ void (*InitItemImpl)(Actor* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(Actor* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(Actor* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(Actor* self);
    /* 018 */ bool (*GetRandomAnim)(Actor* self);
    /* 019 */ bool (*GetPlayable)(Actor* self);
    /* 01A */ bool (*IsHeadingMarker)(Actor* self);
    /* 01B */ bool (*GetDangerous)(Actor* self);
    /* 01C */ bool (*QHasCurrents)(Actor* self);
    /* 01D */ bool (*GetObstacle)(Actor* self);
    /* 01E */ bool (*QIsLODLandObject)(Actor* self);
    /* 01F */ bool (*GetOnLocalMap)(Actor* self);
    /* 020 */ bool (*GetMustUpdate)(Actor* self);
    /* 021 */ void (*SetOnLocalMap)(Actor* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(Actor* self);
    /* 023 */ void (*SetDelete)(Actor* self, bool set);
    /* 024 */ void (*SetAltered)(Actor* self, bool set);
    /* 025 */ void (*SaveObjectBound)(Actor* self);
    /* 026 */ void (*LoadObjectBound)(Actor* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(Actor* self);
    /* 028 */ bool (*IsObject)(Actor* self);
    /* 029 */ bool (*IsMagicItem)(Actor* self);
    /* 02A */ bool (*IsWater)(Actor* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(Actor* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(Actor* self);
    /* 02D */ uint32_t (*GetRefCount)(Actor* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(Actor* self, void* tag);
    /* 02F */ void (*Copy)(Actor* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(Actor* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(Actor* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(Actor* self);
    /* 033 */ bool (*SetFormEditorID)(Actor* self, const char* str);
    /* 034 */ bool (*IsParentForm)(Actor* self);
    /* 035 */ bool (*IsParentFormTree)(Actor* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(Actor* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(Actor* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(Actor* self);
    /* 03A */ bool (*QAvailableInGame)(Actor* self);
    /* 03B */ void (*Predestroy)(Actor* self);
    /* 03C */ BGSLocation* (*GetEditorLocation1)(Actor* self);
    /* 03D */ bool (*GetEditorLocation2)(Actor* self, void* outPos, void* outRot, void* outWorldOrCell, TESObjectCELL* fallback);
    /* 03E */ void (*ForceEditorLocation)(Actor* self, BGSLocation* location);
    /* 03F */ void (*Update3DPosition)(Actor* self, bool warp);
    /* 040 */ void (*UpdateSoundCallBack)(Actor* self, bool endSceneAction);
    /* 041 */ bool (*SetDialogueWithPlayer)(Actor* self, bool flag, bool forceGreet, TESTopicInfo* topic);
    /* 042 */ void (*DamageObject)(Actor* self, float objectHealth, bool arg3);
    /* 043 */ bool (*GetFullLODRef)(Actor* self);
    /* 044 */ void (*SetFullLODRef)(Actor* self, bool set);
    /* 045 */ void* (*GetSequencer)(Actor* self);
    /* 046 */ bool (*QCanUpdateSync)(Actor* self);
    /* 047 */ bool (*GetAllowPromoteToPersistent)(Actor* self);
    /* 048 */ bool (*HasKeywordHelper)(Actor* self, BGSKeyword* keyword);
    /* 049 */ TESPackage* (*CheckForCurrentAliasPackage)(Actor* self);
    /* 04A */ BGSScene* (*GetCurrentScene)(Actor* self);
    /* 04B */ void (*SetCurrentScene)(Actor* self, BGSScene* scene);
    /* 04C */ bool (*UpdateInDialogue)(Actor* self, void* response, bool unused);
    /* 04D */ BGSDialogueBranch* (*GetExclusiveBranch)(Actor* self);
    /* 04E */ void (*SetExclusiveBranch)(Actor* self, BGSDialogueBranch* branch);
    /* 04F */ void (*StopCurrentDialogue)(Actor* self);
    /* 050 */ void (*SetActorCause)(Actor* self, void* cause);
    /* 051 */ void* (*GetActorCause)(Actor* self);
    /* 052 */ void* GetStartingAngle;
    /* 053 */ void* GetStartingLocation;
    /* 054 */ void (*SetStartingPosition)(Actor* self, void* pos);
    /* 055 */ void (*UpdateRefLight)(Actor* self);
    /* 056 */ void* RemoveItem;
    /* 057 */ bool (*AddWornItem)(Actor* self, TESBoundObject* item, int32_t count, bool forceEquip, uint32_t arg4, uint32_t arg5);
    /* 058 */ void (*DoTrap1)(Actor* self, void* data);
    /* 059 */ void (*DoTrap2)(Actor* self, TrapEntry* trap, TargetEntry* target);
    /* 05A */ void (*AddObjectToContainer)(Actor* self, TESBoundObject* object, ExtraDataList* extraList, int32_t count, TESObjectREFR* fromRefr);
    /* 05B */ void* GetLookingAtLocation;
    /* 05C */ void* GetMagicCaster;
    /* 05D */ void* (*GetMagicTarget)(Actor* self);
    /* 05E */ bool (*IsChild)(Actor* self);
    /* 05F */ TESActorBase* (*GetTemplateActorBase)(Actor* self);
    /* 060 */ void (*SetTemplateActorBase)(Actor* self, TESActorBase* template_);
    /* 061 */ BSFaceGenNiNode* (*GetFaceNodeSkinned)(Actor* self);
    /* 062 */ BSFaceGenNiNode* (*GetFaceNode)(Actor* self);
    /* 063 */ BSFaceGenAnimationData* (*GetFaceGenAnimationData)(Actor* self);
    /* 064 */ bool (*ClampToGround)(Actor* self);
    /* 065 */ bool (*DetachHavok)(Actor* self, NiAVObject* obj3D);
    /* 066 */ void (*InitHavok)(Actor* self);
    /* 067 */ void* InitRagdollShapes;  // src: GUESS (confidence: low)
    /* 068 */ void* UpdateRagdollShapes;  // src: GUESS (confidence: low)
    /* 069 */ void* RemoveRagdollShapes;  // src: GUESS (confidence: low)
    /* 06A */ NiAVObject* (*Load3D)(Actor* self, bool backgroundLoading);
    /* 06B */ void (*Release3DRelatedData)(Actor* self);
    /* 06C */ void (*Set3D)(Actor* self, NiAVObject* object, bool queue3DTasks);
    /* 06D */ bool (*ShouldBackgroundClone)(Actor* self);
    /* 06E */ void* IsReadyForAttach;  // src: FO4_PDB
    /* 06F */ NiAVObject* (*Get3D1)(Actor* self, bool firstPerson);
    /* 070 */ NiAVObject* (*Get3D2)(Actor* self);
    /* 071 */ bool (*Is3rdPersonVisible)(Actor* self);
    /* 072 */ bool (*PopulateGraphProjectsToLoad)(Actor* self);
    /* 073 */ void* GetBoundMin;
    /* 074 */ void* GetBoundMax;
    /* 075 */ void* GetCurrentWeaponAnimType;  // src: LE_MAP
    /* 076 */ bool (*InitNonNPCAnimation)(Actor* self, NiNode* nodeForAnim);
    /* 077 */ bool (*CheckAndFixSkinAndBoneOrder)(Actor* self, NiNode* nodeToTest);
    /* 078 */ void* InitKFAnimation;  // src: LE_MAP
    /* 079 */ void (*ModifyAnimationUpdateData)(Actor* self, void* data);
    /* 07A */ bool (*ShouldSaveAnimationOnUnloading)(Actor* self);
    /* 07B */ bool (*ShouldSaveAnimationOnSaving)(Actor* self);
    /* 07C */ bool (*ShouldPerformRevert)(Actor* self);
    /* 07D */ void (*UpdateAnimation)(Actor* self, float delta);
    /* 07E */ void* (*GetBiped1)(Actor* self, bool firstPerson);
    /* 07F */ void* (*GetBiped2)(Actor* self);
    /* 080 */ void* (*GetCurrentBiped)(Actor* self);
    /* 081 */ void (*SetBiped)(Actor* self, void* biped);
    /* 082 */ void* RemoveWeapon;
    /* 083 */ void* Unk_83;
    /* 084 */ void (*SetObjectReference)(Actor* self, TESBoundObject* object);
    /* 085 */ void (*MoveHavok)(Actor* self, bool forceRec);
    /* 086 */ void (*GetLinearVelocity)(Actor* self, void* velocity);
    /* 087 */ void (*SetActionComplete)(Actor* self, bool set);
    /* 088 */ void (*SetMovementComplete)(Actor* self, bool set);
    /* 089 */ void (*Disable)(Actor* self);
    /* 08A */ void (*ResetInventory)(Actor* self, bool leveledOnly);
    /* 08B */ NiNode* (*GetFireNode)(Actor* self);
    /* 08C */ void (*SetFireNode)(Actor* self, NiNode* fireNode);
    /* 08D */ NiAVObject* (*GetCurrent3D)(Actor* self);
    /* 08E */ Explosion* (*AsExplosion)(Actor* self);
    /* 08F */ Projectile* (*AsProjectile)(Actor* self);
    /* 090 */ bool (*OnAddCellPerformQueueReference)(Actor* self, TESObjectCELL* cell);
    /* 091 */ void (*DoMoveToHigh)(Actor* self);
    /* 092 */ void (*TryMoveToMiddleLow)(Actor* self);
    /* 093 */ bool (*TryChangeSkyCellActorsProcessLevel)(Actor* self);
    /* 094 */ void* SetDisplayGeometry;  // src: FO4_PDB
    /* 095 */ void (*TryUpdateActorLastSeenTime)(Actor* self);
    /* 096 */ void* SaveGameTest;  // src: LE_MAP
    /* 097 */ TESObjectCELL* (*GetSaveParentCell)(Actor* self);
    /* 098 */ void (*SetParentCell)(Actor* self, TESObjectCELL* cell);
    /* 099 */ bool (*IsDead)(Actor* self, bool notEssential);
    /* 09A */ BSAnimNoteReceiver* (*CreateAnimNoteReceiver)(Actor* self);
    /* 09B */ BSAnimNoteReceiver* (*GetAnimNoteReceiver)(Actor* self);
    /* 09C */ bool (*ProcessInWater)(Actor* self, void* collidable, float waterHeight, float deltaTime);
    /* 09D */ bool (*ApplyCurrent)(Actor* self, float velocityTime, void* velocity);
    /* 09E */ TESAmmo* (*GetCurrentAmmo)(Actor* self);
    /* 09F */ void* (*GetDecalGroup)(Actor* self);
    /* 0A0 */ void* GetProjectileLaunchAngles;  // src: GUESS (confidence: medium)
    /* 0A1 */ void (*UnequipItem)(Actor* self, uint64_t arg1, TESBoundObject* object);
    /* 0A2 */ void* ClearQueuedBipedObjects;  // src: GUESS (confidence: medium)
    /* 0A3 */ void (*PlayPickUpSound)(Actor* self, TESBoundObject* object, bool pickup, bool use);
    /* 0A4 */ float (*GetHeading)(Actor* self, bool ignoreRaceSettings);
    /* 0A5 */ void (*SetAvoidanceDisabled)(Actor* self, bool set);
    /* 0A6 */ void (*DrawWeaponMagicHands)(Actor* self, bool draw);
    /* 0A7 */ void (*DetachCharController)(Actor* self);
    /* 0A8 */ void (*RemoveCharController)(Actor* self);
    /* 0A9 */ void (*SetPosition)(Actor* self, void* pos, bool updateCharController);
    /* 0AA */ void (*KillDying)(Actor* self);
    /* 0AB */ void (*Resurrect)(Actor* self, bool resetInventory, bool attach3D);
    /* 0AC */ bool (*PutActorOnMountQuick)(Actor* self);
    /* 0AD */ void (*Update)(Actor* self, float delta);
    /* 0AE */ void (*UpdateNoAI)(Actor* self, float delta);
    /* 0AF */ void (*UpdateCharacterControllerSimulationSettings)(Actor* self, bhkCharacterController* controller);
    /* 0B0 */ void (*PotentiallyFixRagdollState)(Actor* self);
    /* 0B1 */ void (*UpdateNonRenderSafe)(Actor* self, float delta);
    /* 0B2 */ void (*OnItemEquipped)(Actor* self, bool playAnim);
    /* 0B3 */ void* ShouldHandleEquipNow;  // src: LE_MAP
    /* 0B4 */ void* ReparentWeapon;  // src: LE_MAP
    /* 0B5 */ void (*SetCrimeGoldValue)(Actor* self, TESFaction* faction, bool violent, uint32_t amount);
    /* 0B6 */ void (*ModCrimeGoldValue)(Actor* self, TESFaction* faction, bool violent, int32_t amount);
    /* 0B7 */ void (*RemoveCrimeGoldValue)(Actor* self, TESFaction* faction, bool violent, int32_t amount);
    /* 0B8 */ uint32_t (*GetCrimeGoldValue)(Actor* self, TESFaction* faction);
    /* 0B9 */ void (*GoToPrison)(Actor* self, TESFaction* faction, bool removeInventory, bool realJail);
    /* 0BA */ void (*ServePrisonTime)(Actor* self);
    /* 0BB */ void (*PayFine)(Actor* self, TESFaction* faction, bool goToJail, bool removeStolenItems);
    /* 0BC */ bool (*GetCannibal)(Actor* self);
    /* 0BD */ void (*SetCannibal)(Actor* self, bool set);
    /* 0BE */ bool (*GetVampireFeed)(Actor* self);
    /* 0BF */ void (*SetVampireFeed)(Actor* self, bool set);
    /* 0C0 */ void (*InitiateVampireFeedPackage)(Actor* self, Actor* target, TESObjectREFR* furniture);
    /* 0C1 */ void (*InitiateCannibalPackage)(Actor* self, Actor* target);
    /* 0C2 */ void (*GetEyeVector)(Actor* self, void* origin, void* direction, bool includeCameraOffset);
    /* 0C3 */ void (*SetRefraction)(Actor* self, bool enable, float refraction);
    /* 0C4 */ void* SetRagDoll;  // src: LE_MAP
    /* 0C5 */ void* HasRagDoll;  // src: LE_MAP
    /* 0C6 */ void* GetActorType;  // src: LE_MAP
    /* 0C7 */ float (*GetAcrobatics)(Actor* self);
    /* 0C8 */ bhkCharacterController* (*Move)(Actor* self, float arg2, void* position);
    /* 0C9 */ void* RechargeAllEnchanted;  // src: LE_MAP
    /* 0CA */ void (*OnArmorActorValueChanged)(Actor* self);
    /* 0CB */ void* DropObject;
    /* 0CC */ void (*PickUpObject)(Actor* self, TESObjectREFR* object, int32_t count, bool arg3, bool playSound);
    /* 0CD */ void (*AttachArrow)(Actor* self, void* biped);
    /* 0CE */ void (*DetachArrow)(Actor* self, void* biped);
    /* 0CF */ bool (*AddShout)(Actor* self, TESShout* shout);
    /* 0D0 */ void (*UnlockWord)(Actor* self, void* power);
    /* 0D1 */ void* ReloadWeapon;  // src: FO4_PDB
    /* 0D2 */ uint32_t (*UseAmmo)(Actor* self, uint32_t shotCount);
    /* 0D3 */ bool (*CalculateCachedOwnerIsInCombatantFaction)(Actor* self);
    /* 0D4 */ void* (*GetCombatGroup)(Actor* self);
    /* 0D5 */ void (*SetCombatGroup)(Actor* self, void* group);
    /* 0D6 */ bool (*CheckValidTarget)(Actor* self, TESObjectREFR* target);
    /* 0D7 */ bool (*InitiateTresPassPackage)(Actor* self, TrespassPackage* trespassPackage);
    /* 0D8 */ void (*InitiateDialogue)(Actor* self, Actor* target, PackageLocation* loc1, PackageLocation* loc2);
    /* 0D9 */ void (*SetSize)(Actor* self, float size);
    /* 0DA */ void (*EndDialogue)(Actor* self);
    /* 0DB */ Actor* (*SetUpTalkingActivatorActor)(Actor* self, Actor* target, void* activator);
    /* 0DC */ void (*InitiateSpectator)(Actor* self, Actor* target);
    /* 0DD */ void (*InitiateFlee)(Actor* self, TESObjectREFR* fleeRef, bool runOnce, bool knows, bool combatMode, TESObjectCELL* cell, TESObjectREFR* ref, float fleeFromDist, float fleeToDist);
    /* 0DE */ void (*InitiateGetUpPackage)(Actor* self);
    /* 0DF */ void (*PutCreatedPackage)(Actor* self, TESPackage* package, bool tempPackage, bool createdPackage);
    /* 0E0 */ void (*UpdateAlpha)(Actor* self);
    /* 0E1 */ void (*SetAlpha)(Actor* self, float alpha);
    /* 0E2 */ float (*GetAlpha)(Actor* self);
    /* 0E3 */ bool (*IsInCombat)(Actor* self);
    /* 0E4 */ void (*UpdateCombat)(Actor* self);
    /* 0E5 */ void (*StopCombat)(Actor* self);
    /* 0E6 */ float (*CalcArmorRating)(Actor* self);
    /* 0E7 */ float (*GetArmorBaseFactorSum)(Actor* self);
    /* 0E8 */ float (*CalcUnarmedDamage)(Actor* self);
    /* 0E9 */ void* Unk_E9;
    /* 0EA */ void* Unk_EA;
    /* 0EB */ float (*GetRunSpeed)(Actor* self);
    /* 0EC */ float (*GetJogSpeed)(Actor* self);
    /* 0ED */ float (*GetFastWalkSpeed)(Actor* self);
    /* 0EE */ float (*GetWalkSpeed)(Actor* self);
    /* 0EF */ void (*WeaponSwingCallBack)(Actor* self);
    /* 0F0 */ void (*SetActorStartingPosition)(Actor* self);
    /* 0F1 */ bool (*MoveToHigh)(Actor* self);
    /* 0F2 */ bool (*MovetoLow)(Actor* self);
    /* 0F3 */ bool (*MovetoMiddleLow)(Actor* self);
    /* 0F4 */ bool (*MoveToMiddleHigh)(Actor* self);
    /* 0F5 */ bool (*HasBeenAttacked)(Actor* self);
    /* 0F6 */ void (*SetBeenAttacked)(Actor* self, bool set);
    /* 0F7 */ void* UseSkill;
    /* 0F8 */ bool (*IsAtPoint)(Actor* self, void* point, float radius, bool expandRadius, bool alwaysTestHeight);
    /* 0F9 */ bool (*IsInFaction)(Actor* self, TESFaction* faction);
    /* 0FA */ void (*ForEachPerk)(Actor* self, PerkEntryVisitor* visitor);
    /* 0FB */ void (*AddPerk)(Actor* self, BGSPerk* perk, uint32_t rank);
    /* 0FC */ void (*RemovePerk)(Actor* self, BGSPerk* perk);
    /* 0FD */ void (*ApplyTemporaryPerk)(Actor* self, BGSPerk* perk);
    /* 0FE */ void (*RemoveTemporaryPerk)(Actor* self, BGSPerk* perk);
    /* 0FF */ void* HasPerkEntries;
    /* 100 */ void* ForEachPerkEntry;
    /* 101 */ void (*ApplyPerksFromBase)(Actor* self);
    /* 102 */ void (*StartPowerAttackCoolDown)(Actor* self);
    /* 103 */ bool (*IsPowerAttackCoolingDown)(Actor* self);
    /* 104 */ void (*HandleHealthDamage)(Actor* self, Actor* attacker, float damage);
    /* 105 */ void* AddHitAmmoToInventory;  // src: GUESS (confidence: medium)
    /* 106 */ void* Unk_106;
    /* 107 */ bool (*QSpeakingDone)(Actor* self);
    /* 108 */ void (*SetSpeakingDone)(Actor* self, bool set);
    /* 109 */ void (*CreateMovementController)(Actor* self);
    /* 10A */ void* GetEmotionType;
    /* 10B */ void* SetEmotionType;
    /* 10C */ uint32_t (*GetEmotionValue)(Actor* self);
    /* 10D */ void (*SetEmotionValue)(Actor* self, uint32_t emotionValue);
    /* 10E */ void (*KillImpl)(Actor* self, Actor* attacker, float damage, bool sendEvent, bool ragdollInstant);
    /* 10F */ bool (*DrinkPotion)(Actor* self, AlchemyItem* potion, ExtraDataList* extralist);
    /* 110 */ bool (*CheckCast)(Actor* self, MagicItem* spell, bool dualCast, void* reason);
    /* 111 */ void (*CheckTempModifiers)(Actor* self);
    /* 112 */ int32_t (*GetCurrentShoutLevel)(Actor* self);
    /* 113 */ void* SetLastRiddenMount;
    /* 114 */ void* QLastRiddenMount;
    /* 115 */ bool (*CalculateCachedOwnerIsUndead)(Actor* self);
    /* 116 */ bool (*CalculateCachedOwnerIsNPC)(Actor* self);
    /* 117 */ void* AdjustLocationForFirstPerson;  // src: LE_MAP
    /* 118 */ void (*InitValues)(Actor* self);
    /* 119 */ void* (*GetResponseString)(Actor* self);
    /* 11A */ void (*ModifyMovementData)(Actor* self, float delta, void* arg3, void* arg4);
    /* 11B */ void (*UpdateCombatControllerSettings)(Actor* self);
    /* 11C */ void (*UpdateFadeSettings)(Actor* self, bhkCharacterController* controller);
    /* 11D */ bool (*ComputeMotionFeedbackSpeedAndDirection)(Actor* self, void* data, float delta, void* output);
    /* 11E */ bool (*UpdateFeedbackGraphSpeedAndDirection)(Actor* self, void* output);
    /* 11F */ void (*UpdateActor3DPosition)(Actor* self);
    /* 120 */ void (*PrecacheData)(Actor* self);
    /* 121 */ void (*WornArmorChanged)(Actor* self);
    /* 122 */ void (*ProcessTracking)(Actor* self, float delta, NiAVObject* obj3D);
    /* 123 */ void* ProcessEmotions;  // src: FNV_XBOX_PDB
    /* 124 */ void (*CreateActorMover)(Actor* self);
    /* 125 */ void (*DestroyActorMover)(Actor* self);
    /* 126 */ bool (*ShouldRespondToActorCollision)(Actor* self, MovementMessageActorCollision* msg, void* target);
    /* 127 */ float (*CheckClampDamageModifier)(Actor* self, int av, float delta);
};
static_assert(sizeof(Actor_vtbl) == 0x940, "Actor vtable");

struct DialogueResponse;  // classhdr: method type
struct MovementMessageFreezeDirection;  // classhdr: method type
struct Struct_1401bb0c0;  // classhdr: method type
struct BGSTextureSet;  // classhdr: method type
struct Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState, public BSTEventSinkT<BSTransformDeltaEvent>, public BSTEventSinkT<bhkCharacterMoveFinishEvent>, public IPostAnimationChannelUpdateFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Actor();                            // slot 000
    virtual void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00E  retail: sub_140699230
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* a2__p) override; // slot 00F  sub_140699900
    virtual SKD_METHOD void InitLoadGame(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) override; // slot 010  sub_14069a240
    virtual SKD_METHOD void FinishLoadGame(BGSLoadFormBuffer* a2__p) override; // slot 011  sub_14069a5a0
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) override; // slot 012  sub_14069b5c0
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_1406a50d0
    virtual void SetDelete(bool set /* src: GUESS (low) */) override; // slot 023  retail: sub_140690e50
    virtual SKD_METHOD void Predestroy() override;      // slot 03B  sub_140671010
    virtual SKD_METHOD BGSLocation* GetEditorLocation1() override; // slot 03C  sub_1406bdd90
    virtual SKD_METHOD bool GetEditorLocation2(uint32_t* outPos /* src: GUESS (high) */, unsigned int* outRot__p /* src: GUESS (high) */, void** outWorldOrCell__p /* src: GUESS (high) */, TESObjectCELL* fallbackCell /* src: GUESS (medium) (fallback owner cell) */) override; // slot 03D  sub_1406768e0
    virtual void ForceEditorLocation(BGSLocation* location) override; // slot 03E  retail: sub_1406767b0
    virtual SKD_METHOD __int64 Update3DPosition(unsigned char warp /* src: GUESS (medium) */) override; // slot 03F  sub_140677920
    virtual SKD_METHOD void UpdateSoundCallBack() override; // slot 040  sub_14068e150
    virtual bool SetDialogueWithPlayer(bool beginFlag /* src: GUESS (high) */, bool a3, TESTopicInfo* topic) override; // slot 041  retail: sub_140672e30
    virtual __int64 GetSequencer() override;            // slot 045  retail: sub_140690e90
    virtual bool HasKeywordHelper(BGSKeyword* keyword) override; // slot 048  retail: sub_140671bf0
    virtual TESPackage* CheckForCurrentAliasPackage() override; // slot 049  retail: sub_14067f620
    virtual BGSScene* GetCurrentScene() override;       // slot 04A  retail: sub_140674b70
    virtual void SetCurrentScene(BGSScene* scene) override; // slot 04B  retail: sub_140674b90
    virtual char UpdateInDialogue(char* record__p /* src: GUESS (high) */) override; // slot 04C  retail: sub_14068cc00
    virtual unsigned long long GetExclusiveBranch() override; // slot 04D  retail: sub_1406bde50
    virtual char* SetExclusiveBranch(BGSDialogueBranch* branch /* src: COMMONLIB (vtable slot 0x4e parameter a_branch) */) override; // slot 04E  retail: sub_1406c2b90
    virtual SKD_METHOD void StopCurrentDialogue() override; // slot 04F  sub_1406a1630
    virtual void* GetStartingAngle(void* outAngle /* src: GUESS (medium) */) override; // slot 052  retail: sub_140692da0
    virtual void* GetStartingLocation(void* outLocation /* src: GUESS (medium) */) override; // slot 053  retail: sub_140692dc0
    virtual SKD_METHOD unsigned int* RemoveItem(unsigned int* outResult /* src: GUESS (medium) */, TESForm* item /* src: GUESS (medium) */, int arg4 /* src: GUESS (low) */, int arg5 /* src: GUESS (low) */, long long arg6 /* src: GUESS (low) */, long long arg7 /* src: GUESS (low) */, long long arg8 /* src: GUESS (low) */, long long arg9 /* src: GUESS (low) */) override; // slot 056  sub_1406a5370
    virtual char AddWornItem(TESBoundObject* item /* src: GUESS (high) */, int count /* src: GUESS (medium) */, void* arg4 /* src: GUESS (low) */) override; // slot 057  retail: sub_1406b3650
    virtual SKD_METHOD void DoTrap1(void* srcBuf__p /* src: GUESS (low) */) override; // slot 058  sub_14068a650
    virtual SKD_METHOD void DoTrap2(TrapEntry* trap, TargetEntry* target) override; // slot 059  sub_14068a450
    virtual SKD_METHOD void AddObjectToContainer(TESBoundObject* object, ExtraDataList* extraList, int itemCount /* src: GUESS (medium) */, TESObjectREFR* fromRefr) override; // slot 05A  sub_14068ba50
    virtual SKD_METHOD float* GetLookingAtLocation(float* out__p /* src: GUESS (medium) */) override; // slot 05B  sub_140692c20
    virtual void* GetMagicCaster() override;            // slot 05C  retail: sub_1406d4b90
    virtual SKD_METHOD void* GetMagicTarget() override; // slot 05D  sub_1406d8550
    virtual bool IsChild() override;                    // slot 05E  retail: sub_1406be280
    virtual SKD_METHOD BSFaceGenAnimationData* GetFaceGenAnimationData() override; // slot 063  sub_14069bba0
    virtual SKD_METHOD unsigned int DetachHavok() override; // slot 065  sub_140676f60
    virtual __declspec(noinline) void InitHavok() override;       // slot 066  sub_140677000
    virtual void InitRagdollShapes() override;          // slot 067  retail: sub_140671fe0
    virtual SKD_METHOD void UpdateRagdollShapes() override; // slot 068  sub_1406722b0
    virtual SKD_METHOD void RemoveRagdollShapes() override; // slot 069  sub_140672570
    virtual SKD_METHOD NiAVObject* Load3D(char backgroundLoading /* src: GUESS (medium) forwarded to TESObjectREFR::Load3D */) override; // slot 06A  sub_1406713e0
    virtual long long Set3D(NiAVObject* a2) override;   // slot 06C  retail: sub_1406715d0
    virtual SKD_METHOD char PopulateGraphProjectsToLoad(BSFadeNode* arg2 /* src: GUESS (low) */, char* scrapArray__p /* src: GUESS (low) */) override; // slot 072  sub_1406b6600
    virtual SKD_METHOD float* GetBoundMin(float* outVec /* src: GUESS (medium) */) override; // slot 073  sub_140671930
    virtual SKD_METHOD void* GetBoundMax(void* outPos__p /* src: GUESS (high) */) override; // slot 074  sub_140671a10
    virtual SKD_METHOD int GetCurrentWeaponAnimType() override; // slot 075  sub_1406ca1c0
    virtual char InitKFAnimation(BSFadeNode* arg2 /* src: GUESS (low) */) override; // slot 078  retail: sub_1406b0010
    virtual SKD_METHOD void ModifyAnimationUpdateData(BSAnimationUpdateData* desc__p /* src: GUESS (low) */) override; // slot 079  sub_1406b6300
    virtual bool ShouldSaveAnimationOnUnloading() override; // slot 07A  retail: sub_1406b6580
    virtual bool ShouldSaveAnimationOnSaving() override; // slot 07B  retail: sub_1406b6590
    virtual SKD_METHOD bool ShouldPerformRevert() override; // slot 07C  sub_1406b65c0
    virtual char UpdateAnimation(float dt /* src: GUESS (high) */) override; // slot 07D  retail: sub_14067d590
    virtual SKD_METHOD long long RemoveWeapon(int equipIndex /* src: GUESS (medium) */) override; // slot 082  sub_1406771e0
    virtual SKD_METHOD void SetObjectReference(TESBoundObject* object /* src: GUESS (medium) */) override; // slot 084  sub_140686600
    virtual void MoveHavok(unsigned char forceRec /* src: GUESS (high) */) override; // slot 085  retail: sub_14068f2e0
    virtual SKD_METHOD char GetLinearVelocity(void* velocity__p /* src: GUESS (high) */) override; // slot 086  sub_140677190
    virtual void SetActionComplete(bool set) override;  // slot 087  retail: sub_140687c90
    virtual char Disable() override;                    // slot 089  retail: sub_1406754e0
    virtual SKD_METHOD __int64 ResetInventory(char leveledOnly /* src: GUESS (high) */) override; // slot 08A  sub_140678950
    virtual SKD_METHOD NiNode* GetFireNode() override;  // slot 08B  sub_1406921a0
    virtual void SetFireNode(NiNode* fireNode) override; // slot 08C  retail: sub_140692320
    virtual SKD_METHOD bool OnAddCellPerformQueueReference(TESObjectCELL* cell) override; // slot 090  sub_140677330
    virtual SKD_METHOD void DoMoveToHigh() override;    // slot 091  sub_140676110
    virtual void TryMoveToMiddleLow() override;         // slot 092  retail: sub_140675bf0
    virtual SKD_METHOD bool TryChangeSkyCellActorsProcessLevel() override; // slot 093  sub_140675d00
    virtual SKD_METHOD void TryUpdateActorLastSeenTime() override; // slot 095  sub_1406a0ee0
    virtual void* SaveGameTest() override;              // slot 096  retail: sub_140676140
    virtual SKD_METHOD void SetParentCell(TESObjectCELL* apCell /* name src: FO4_PDB */) override; // slot 098  sub_140676c60
    virtual bool IsDead(bool notEssential) override;    // slot 099  retail: sub_1406879a0
    virtual SKD_METHOD bool ProcessInWater(char* collidable /* src: GUESS (high) */, float waterHeight /* src: GUESS (high) */, float deltaTime /* src: GUESS (high) */) override; // slot 09C  sub_140696bc0
    virtual SKD_METHOD bool ApplyCurrent(float dt, void* velocity__p) override; // slot 09D  sub_140696d20
    virtual SKD_METHOD TESAmmo* GetCurrentAmmo() override; // slot 09E  sub_1406cc700
    virtual void UnequipItem(uint64_t arg1, TESBoundObject* object) override; // slot 0A1  retail: sub_1406afd40
    virtual void ClearQueuedBipedObjects();             // slot 0A2  signature unknown
    virtual SKD_METHOD void PlayPickUpSound(TESBoundObject* object /* src: GUESS (high) */, bool a_pickup /* src: COMMONLIB */, bool a_use /* src: COMMONLIB */); // slot 0A3  sub_1406728b0
    virtual SKD_METHOD float GetHeading(bool raw);      // slot 0A4  sub_140673820
    virtual void SetAvoidanceDisabled(bool set);        // slot 0A5
    virtual SKD_METHOD void DrawWeaponMagicHands(bool a2); // slot 0A6  sub_140675930
    virtual SKD_METHOD unsigned int DetachCharController(); // slot 0A7  sub_140676e30
    virtual SKD_METHOD unsigned int RemoveCharController(); // slot 0A8  sub_140676e90
    virtual SKD_METHOD unsigned* SetPosition(unsigned* pos /* src: GUESS (medium) */, bool updateCharController /* src: GUESS (medium) */); // slot 0A9  sub_1406770a0
    virtual SKD_METHOD void KillDying();                // slot 0AA  sub_140677a60
    virtual void Resurrect(bool resetInventory, bool attach3D); // slot 0AB
    virtual SKD_METHOD unsigned int PutActorOnMountQuick(); // slot 0AC  sub_1406d3050
    virtual SKD_METHOD void Update(float deltaTime /* src: GUESS (medium) */); // slot 0AD  sub_14067bac0
    virtual void UpdateNoAI(float delta);               // slot 0AE
    virtual SKD_METHOD void UpdateCharacterControllerSimulationSettings(bhkCharacterController* controller); // slot 0AF  sub_14067d370
    virtual SKD_METHOD long long PotentiallyFixRagdollState(); // slot 0B0  sub_14067d3a0
    virtual SKD_METHOD long long UpdateNonRenderSafe(float deltaTime /* src: GUESS (medium) */); // slot 0B1  sub_14067d4d0
    virtual SKD_METHOD void OnItemEquipped(bool playAnim /* src: COMMONLIB */); // slot 0B2  sub_14067e360
    virtual void ShouldHandleEquipNow();                // slot 0B3  signature unknown
    virtual SKD_METHOD void ReparentWeapon(TESObjectWEAP* ctx /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */, char arg4 /* src: GUESS (low) */); // slot 0B4  sub_14067e830
    virtual void SetCrimeGoldValue(TESFaction* faction, bool violent, uint32_t amount); // slot 0B5
    virtual SKD_METHOD unsigned int ModCrimeGoldValue(TESFaction* faction, void* violent /* src: GUESS (low) */, unsigned int amount /* src: GUESS (medium) */); // slot 0B6  sub_14067e9d0
    virtual void RemoveCrimeGoldValue(TESFaction* faction, bool violent, int32_t amount); // slot 0B7
    virtual SKD_METHOD unsigned GetCrimeGoldValue(TESFaction* faction); // slot 0B8  sub_14067ea20
    virtual void GoToPrison(TESFaction* faction, bool removeInventory, bool realJail); // slot 0B9
    virtual void ServePrisonTime();                     // slot 0BA
    virtual void PayFine(TESFaction* faction, bool goToJail, bool removeStolenItems); // slot 0BB
    virtual bool GetCannibal();                         // slot 0BC
    virtual void SetCannibal(bool set);                 // slot 0BD
    virtual bool GetVampireFeed();                      // slot 0BE
    virtual void SetVampireFeed(bool set);              // slot 0BF
    virtual void InitiateVampireFeedPackage(Actor* target, TESObjectREFR* furniture); // slot 0C0
    virtual void InitiateCannibalPackage(Actor* target); // slot 0C1
    virtual SKD_METHOD void GetEyeVector(float* pos /* src: GUESS (medium) */, float* outDir /* src: GUESS (medium) */); // slot 0C2  sub_1406874c0
    virtual SKD_METHOD void SetRefraction(bool enable /* src: GUESS (low) */, float refraction /* src: GUESS (low) */); // slot 0C3  sub_1406d3c80
    virtual void SetRagDoll();                          // slot 0C4  signature unknown
    virtual void HasRagDoll();                          // slot 0C5  signature unknown
    virtual void GetActorType();                        // slot 0C6  signature unknown
    virtual float GetAcrobatics();                      // slot 0C7
    virtual SKD_METHOD void* Move(float dt, float* moveDelta /* src: GUESS (medium) */); // slot 0C8  sub_140689370
    virtual SKD_METHOD unsigned long long RechargeAllEnchanted(); // slot 0C9  sub_1406d3d30
    virtual void OnArmorActorValueChanged();            // slot 0CA
    virtual SKD_METHOD unsigned int* DropObject(unsigned int* outHandle /* src: GUESS (high) */, TESForm* object /* src: GUESS (medium) */, char* extraList /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, long long a6, long long a7); // slot 0CB  sub_14068acb0
    virtual SKD_METHOD void PickUpObject(TESObjectREFR* a2, int a3, unsigned char a4, unsigned int a5); // slot 0CC  sub_14068b0e0
    virtual void AttachArrow(void* biped);              // slot 0CD
    virtual SKD_METHOD void* DetachArrow(void* arrowName /* src: GUESS (medium) */); // slot 0CE  sub_1406c84c0
    virtual SKD_METHOD unsigned int AddShout(TESShout* shout /* src: GUESS (high) */); // slot 0CF  sub_1406d4200
    virtual void UnlockWord(void* power);               // slot 0D0
    virtual void ReloadWeapon(void* a2);                // slot 0D1  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 2 retail implementation(s) read no more)
    virtual SKD_METHOD unsigned int UseAmmo(int shotCount /* src: GUESS (high) */); // slot 0D2  sub_1406c8a80
    virtual SKD_METHOD unsigned int CalculateCachedOwnerIsInCombatantFaction(); // slot 0D3  sub_1406c8e80
    virtual SKD_METHOD unsigned long long GetCombatGroup(); // slot 0D4  sub_1406c9070
    virtual void SetCombatGroup(void* group);           // slot 0D5
    virtual SKD_METHOD char CheckValidTarget(TESObjectREFR* target); // slot 0D6  sub_1406c9340
    virtual bool InitiateTresPassPackage(TrespassPackage* trespassPackage); // slot 0D7
    virtual SKD_METHOD unsigned int InitiateDialogue(Actor* target, PackageLocation* loc1, PackageLocation* loc2); // slot 0D8  sub_14068ed00
    virtual SKD_METHOD long long SetSize(float a2);     // slot 0D9  sub_14068f1f0
    virtual SKD_METHOD void EndDialogue();              // slot 0DA  sub_14068f730
    virtual SKD_METHOD unsigned* SetUpTalkingActivatorActor(Actor* target /* src: GUESS (medium) */); // slot 0DB  sub_14068fb00
    virtual void InitiateSpectator(Actor* target);      // slot 0DC
    virtual SKD_METHOD void InitiateFlee(TESObjectREFR* fleeRef /* src: GUESS (high) */, bool runOnce /* src: GUESS (high) */, bool knows /* src: GUESS (high) */, bool combatMode /* src: GUESS (high) */, TESObjectCELL* cell /* src: GUESS (high) */, TESObjectREFR* ref /* src: GUESS (high) */, float fleeFromDist /* src: GUESS (high) */, float fleeToDist /* src: GUESS (high) */); // slot 0DD  sub_140690420
    virtual SKD_METHOD long long InitiateGetUpPackage(); // slot 0DE  sub_140691370
    virtual SKD_METHOD void PutCreatedPackage(TESPackage* package /* src: GUESS (high) */, bool tempPackage /* src: GUESS (medium) */, bool createdPackage /* src: GUESS (medium) */); // slot 0DF  sub_140691590
    virtual SKD_METHOD long long UpdateAlpha();         // slot 0E0  sub_1406d43e0
    virtual SKD_METHOD long long SetAlpha(float alpha /* src: GUESS (high) */); // slot 0E1  sub_1406d4510
    virtual SKD_METHOD float GetAlpha();                // slot 0E2  sub_1406d45a0
    virtual bool IsInCombat();                          // slot 0E3
    virtual SKD_METHOD int UpdateCombat();              // slot 0E4  sub_1406c98f0
    virtual SKD_METHOD void StopCombat();               // slot 0E5  sub_1406c9b20
    virtual float CalcArmorRating();                    // slot 0E6
    virtual float GetArmorBaseFactorSum();              // slot 0E7
    virtual float CalcUnarmedDamage();                  // slot 0E8
    virtual void Unk_E9();                              // slot 0E9  signature unknown
    virtual void Unk_EA();                              // slot 0EA  signature unknown
    virtual float GetRunSpeed();                        // slot 0EB
    virtual SKD_METHOD float GetJogSpeed();             // slot 0EC  sub_140692670
    virtual SKD_METHOD float GetFastWalkSpeed();        // slot 0ED  sub_1406926b0
    virtual float GetWalkSpeed();                       // slot 0EE
    virtual SKD_METHOD void WeaponSwingCallBack();      // slot 0EF  sub_1406ca380
    virtual SKD_METHOD void SetActorStartingPosition(); // slot 0F0  sub_140692df0
    virtual SKD_METHOD unsigned int MoveToHigh();       // slot 0F1  sub_140694850
    virtual SKD_METHOD unsigned int MovetoLow();        // slot 0F2  sub_1406951a0
    virtual SKD_METHOD unsigned int MovetoMiddleLow();  // slot 0F3  sub_1406959f0
    virtual SKD_METHOD unsigned int MoveToMiddleHigh(); // slot 0F4  sub_140696060
    virtual bool HasBeenAttacked();                     // slot 0F5
    virtual void SetBeenAttacked(bool set);             // slot 0F6
    virtual void UseSkill();                            // slot 0F7  signature unknown
    virtual SKD_METHOD bool IsAtPoint(float* pos /* src: GUESS (high) */, float radius /* src: GUESS (high) */, bool expandRadius /* src: GUESS (high) */, bool alwaysTestHeight /* src: GUESS (high) */); // slot 0F8  sub_14069c190
    virtual SKD_METHOD char IsInFaction(TESFaction* faction /* src: GUESS (high) */); // slot 0F9  sub_14069df00
    virtual void ForEachPerk(PerkEntryVisitor* visitor); // slot 0FA
    virtual void AddPerk(BGSPerk* perk, uint32_t rank); // slot 0FB
    virtual void RemovePerk(BGSPerk* perk);             // slot 0FC
    virtual void ApplyTemporaryPerk(BGSPerk* perk);     // slot 0FD
    virtual void RemoveTemporaryPerk(BGSPerk* perk);    // slot 0FE
    virtual SKD_METHOD bool HasPerkEntries(unsigned char entryType /* src: COMMONLIB (a_entryType) */); // slot 0FF  sub_14069f990
    virtual void ForEachPerkEntry();                    // slot 100  signature unknown
    virtual void ApplyPerksFromBase();                  // slot 101
    virtual void StartPowerAttackCoolDown();            // slot 102
    virtual bool IsPowerAttackCoolingDown();            // slot 103
    virtual SKD_METHOD char HandleHealthDamage(Actor* attacker, float damage /* src: COMMONLIB (vtable slot 0x104 parameter) */); // slot 104  sub_1406cc3d0
    virtual SKD_METHOD long long AddHitAmmoToInventory(TESBoundObject* object /* src: GUESS (medium) */); // slot 105  sub_1406cc460
    virtual void Unk_106();                             // slot 106  signature unknown
    virtual bool QSpeakingDone();                       // slot 107
    virtual void SetSpeakingDone(bool set);             // slot 108
    virtual SKD_METHOD void CreateMovementController(); // slot 109  sub_1406a51c0
    virtual void GetEmotionType();                      // slot 10A  signature unknown
    virtual SKD_METHOD void SetEmotionType(unsigned int b); // slot 10B  sub_1406c2d00
    virtual SKD_METHOD unsigned int GetEmotionValue();  // slot 10C  sub_1406bde80
    virtual SKD_METHOD void SetEmotionValue(unsigned int b); // slot 10D  sub_1406c2d10
    virtual void KillImpl(Actor* attacker, float damage, bool sendEvent, bool ragdollInstant); // slot 10E
    virtual SKD_METHOD char DrinkPotion(AlchemyItem* potion, ExtraDataList* extralist); // slot 10F  sub_1406d5890
    virtual SKD_METHOD char CheckCast(MagicItem* spell, unsigned char dualCast /* src: GUESS (low) */, void* reason /* src: GUESS (low) */); // slot 110  sub_1406d66f0
    virtual void CheckTempModifiers();                  // slot 111
    virtual int32_t GetCurrentShoutLevel();             // slot 112
    virtual void SetLastRiddenMount();                  // slot 113  signature unknown
    virtual void* QLastRiddenMount(void* a2);           // slot 114  signature: slot_sigs.csv (VCR2 GUESS: 5 raw call site(s) agree (arity, argument kinds); 2 retail implementation(s) read no more)
    virtual SKD_METHOD bool CalculateCachedOwnerIsUndead(); // slot 115  sub_1406acb10
    virtual SKD_METHOD bool CalculateCachedOwnerIsNPC(); // slot 116  sub_1406acb90
    virtual void* AdjustLocationForFirstPerson(float* origin); // slot 117  signature: slot_sigs.csv (sigunify)
    virtual SKD_METHOD long long InitValues();          // slot 118  sub_1406ad3b0
    virtual SKD_METHOD char* GetResponseString();       // slot 119  sub_1406b1560
    virtual SKD_METHOD void ModifyMovementData(void* arg3 /* src: GUESS (low) */, float* out /* src: GUESS (medium) */); // slot 11A  sub_1406b1580
    virtual SKD_METHOD __int64 UpdateCombatControllerSettings(); // slot 11B  sub_1406b15f0
    virtual SKD_METHOD void UpdateFadeSettings(bhkCharacterController* controller); // slot 11C  sub_1406b1620
    virtual bool ComputeMotionFeedbackSpeedAndDirection(void* data, float delta, void* output); // slot 11D
    virtual SKD_METHOD unsigned int UpdateFeedbackGraphSpeedAndDirection(float* output /* src: GUESS (medium) */); // slot 11E  sub_1406b16b0
    virtual SKD_METHOD long long UpdateActor3DPosition(); // slot 11F  sub_1406b1710
    virtual __declspec(noinline) void PrecacheData() throw(...);             // slot 120  sub_1406b3360
    virtual SKD_METHOD void WornArmorChanged(TESObjectARMO* armor /* src: GUESS (low) */); // slot 121  sub_1406b3bf0
    virtual SKD_METHOD void ProcessTracking(float dt);  // slot 122  sub_1406b3f20
    virtual void ProcessEmotions();                     // slot 123  signature unknown
    virtual SKD_METHOD ActorMover* CreateActorMover();  // slot 124  sub_1406b5160
    virtual SKD_METHOD long long DestroyActorMover();   // slot 125  sub_1406b5200
    virtual SKD_METHOD char ShouldRespondToActorCollision(MovementMessageActorCollision* msg /* src: COMMONLIB (vtable slot 0x126 parameter) */, char** targetHandle /* src: GUESS (low) */); // slot 126  sub_1406b5430
    virtual SKD_METHOD float CheckClampDamageModifier(int actorValue /* src: GUESS (medium) */, float delta /* src: GUESS (high) */); // slot 127  sub_1406c63f0
    virtual BSEventNotifyControl ProcessEvent(const BSTransformDeltaEvent* a_event, BSTEventSourceT<BSTransformDeltaEvent>* a_eventSource) override; // base BSTEventSink<BSTransformDeltaEvent> at D0, slot 001  retail: sub_1406b1ab0
    virtual BSEventNotifyControl ProcessEvent(const bhkCharacterMoveFinishEvent* a_event, BSTEventSourceT<bhkCharacterMoveFinishEvent>* a_eventSource) override; // base BSTEventSink<bhkCharacterMoveFinishEvent> at D8, slot 001  retail: sub_1406b21b0

    // flat union member was: const Actor_vtbl* vtbl;                       // classhdr: vtable access

    uint32_t boolBits;                        // E8  REX::TEnumSet<BOOL_BITS, std::uint32_t>
    float updateTargetTimer;                  // EC
    uint32_t criticalStage;                   // F0  REX::TEnumSet<ACTOR_CRITICAL_STAGE, std::uint32_t>
    uint32_t pad0F4;                          // F4  std::uint32_t
    AIProcess* currentProcess;                // F8
    uint32_t dialogueItemTarget;              // 100  ObjectRefHandle
    uint32_t currentCombatTarget;             // 104  ActorHandle
    uint32_t myKiller;                        // 108  ActorHandle
    float checkMyDeadBodyTimer;               // 10C
    float voiceTimer;                         // 110
    float underWaterTimer;                    // 114
    int32_t thiefCrimeStamp;                  // 118  std::int32_t
    int32_t actionValue;                      // 11C  std::int32_t
    float timerOnAction;                      // 120
    uint32_t headTrackNewTargetTimer;         // 124  std::uint32_t  // src: GUESS (confidence: medium) (float counted down in ProcessTracking, set from the new-target delay settings)
    clib::NiPoint3 editorLocCoord;            // 128  NiPoint3
    float editorLocRot;                       // 134
    TESForm* editorLocForm;                   // 138
    BGSLocation* editorLocation;              // 140
    ActorMover* actorMover;                   // 148
    MovementControllerNPC* movementController; // 150  BSTSmartPointer<MovementControllerNPC>
    TESPackage* package;                      // 158  // src: GUESS (confidence: medium) +0x158 (old: unk158)
    CombatController* combatController;       // 160
    TESFaction* vendorFaction;                // 168
    clib::AITimeStamp calculateVendorFactionTimer; // 170  AITimeStamp
    uint32_t emotionType;                     // 174  EmotionType
    uint32_t emotionValue;                    // 178  std::uint32_t
    uint32_t speakingEmotionValue;            // 17C  std::uint32_t  // src: GUESS (confidence: high) (set with the emotion value of a spoken line; UpdateEmotion varies around it)
    float emotionTimer;                       // 180  // src: GUESS (confidence: medium) (set to a random emotion time when speaking, counted down)
    uint32_t intimidateBribeDayStamp;         // 184  std::uint32_t
    uint64_t castPowerItems;                  // 188  std::uint64_t  // src: FO4_PDB +0x188 (old: unk188)
    clib::BSTSmallArray<8> addedSpells;       // 190  BSTSmallArray<SpellItem*>
    ActorMagicCaster* magicCasters[4];        // 1A8
    MagicItem* selectedSpells[4];             // 1C8
    TESForm* selectedPower;                   // 1E8
    uint32_t cartHandle;                      // 1F0  std::uint32_t  // src: GUESS (confidence: medium) (reference handle set in SetCart, which also sets or clears the sit state)
    uint32_t pad1F4;                          // 1F4  std::uint32_t
    TESRace* race;                            // 1F8
    float equippedWeight;                     // 200
    uint32_t boolFlags;                       // 204  REX::TEnumSet<BOOL_FLAGS, std::uint32_t>
    clib::ActorValueStorage avStorage;        // 208  ActorValueStorage
    BGSDialogueBranch* exclusiveBranch;       // 228
    clib::Modifiers healthModifiers;          // 230  Modifiers
    clib::Modifiers magickaModifiers;         // 23C  Modifiers
    clib::Modifiers staminaModifiers;         // 248  Modifiers
    clib::Modifiers voicePointsModifiers;     // 254  Modifiers
    float lastUpdate;                         // 260
    uint32_t lastSeenTime;                    // 264  std::uint32_t
    BipedAnim* biped;                         // 268  BSTSmartPointer<BipedAnim>
    float armorRating;                        // 270
    float armorBaseFactorSum;                 // 274
    int8_t soundCallBackSet;                  // 278  std::int8_t
    uint8_t unk279;                           // 279  std::uint8_t
    uint8_t hasRagDoll;                       // 27A  std::uint8_t  // src: GUESS (confidence: medium) (returned by Character::HasRagDoll and stored by SetRagDoll)
    uint8_t raceSwitchFlags;                  // 27B  std::uint8_t  // src: GUESS (confidence: medium) (bits for a pending race switch and the sprint update after it)
    uint32_t visibilityFlags;                 // 27C  std::uint32_t  // src: GUESS (confidence: medium) (low 4 bits written by HighActorCuller::Operate from the 3D's fade and culling test)
    uint64_t unk280;                          // 280  std::uint64_t
    uint64_t unk288;                          // 288  std::uint64_t
    clib::BV_Actor_unk290 physicsLock;        // 290  REX::W32::CRITICAL_SECTION (view: our accesses)  // src: GUESS (confidence: low) (critical section held while the character physics are set up)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool IsOnHorse();                        // sub_140285a30
    SKD_METHOD void RemoveOutfitItems(TESForm* form /* src: GUESS (medium) */); // sub_1402e7ea0
    SKD_METHOD bool HasOutfitItems(TESForm* obj /* src: GUESS (medium) */); // sub_1402e7fc0
    SKD_METHOD void AddWornOutfit(TESForm* form /* src: GUESS (high) */, char flag /* src: GUESS (medium) */); // sub_1402e8070
    SKD_METHOD unsigned char IsLimbGone(int arg /* src: GUESS (low) */); // sub_1402ef760
    SKD_METHOD bool GetAnimationEndPoint(char* query /* src: GUESS (low) */, float* outFirst /* src: GUESS (low) */, float* outSecond /* src: GUESS (low) */, float* outThird /* src: GUESS (low) */, float* outFourth /* src: GUESS (low) */, float* outFifth /* src: GUESS (low) */, float* outSixth /* src: GUESS (low) */, float* outSeventh /* src: GUESS (low) */, unsigned int nodeId /* src: GUESS (medium) */); // sub_1403b94e0
    SKD_METHOD bool CollectMatchingRefs(char* owner /* src: GUESS (low) */, char* ctx /* src: GUESS (low) */, float* rangeFirst /* src: GUESS (low) */, Opaque_1403b96d0_a5* rangeSecond /* src: GUESS (low) */, Opaque_1403b96d0_a6* rangeThird /* src: GUESS (low) */, Opaque_1403b96d0_a7* rangeFourth /* src: GUESS (low) */, Opaque_1403b96d0_a8* rangeFifth /* src: GUESS (low) */, Opaque_1403b96d0_a9* rangeSixth /* src: GUESS (low) */, Opaque_1403b96d0_a10* rangeSeventh /* src: GUESS (low) */, unsigned int id /* src: GUESS (medium) */); // sub_1403b96d0
    SKD_METHOD unsigned char sub_1403b9a20(Struct_1403b9a20* list /* src: GUESS (medium) */, Struct_140547a50* animSink /* src: GUESS (low) */, unsigned animId /* src: GUESS (low) */); // sub_1403b9a20
    SKD_METHOD int GetActorDetectedTarget(Actor* defender /* src: GUESS (low) */, float attackerVal /* src: GUESS (low) */, float defenderVal /* src: GUESS (low) */, int skillTier /* src: GUESS (low) */, int hitCount /* src: GUESS (low) */, int baseValue /* src: GUESS (low) */, float threshold /* src: GUESS (low) */, int scalar /* src: GUESS (low) */, int levelPct /* src: GUESS (low) */, char noBonus /* src: GUESS (low) */, float weight /* src: GUESS (low) */, unsigned char rankA /* src: GUESS (low) */, unsigned char armorRank /* src: GUESS (low) */, float rawMult /* src: GUESS (low) */, unsigned char flagV /* src: GUESS (low) */, unsigned char isStaggered /* src: GUESS (low) */, int count /* src: GUESS (low) */, int bonusCount /* src: GUESS (low) */, char isPower /* src: GUESS (low) */, unsigned char enchantLevel /* src: GUESS (low) */, int kind /* src: GUESS (low) */, float* outDamage /* src: GUESS (low) */, float* outCost /* src: GUESS (low) */, float* outBonus /* src: GUESS (low) */); // sub_14041cd90
    SKD_METHOD float GetWarmthRating();                 // sub_14041de80
    SKD_METHOD void DispelWornItemEnchantments();       // sub_1405d5aa0
    SKD_METHOD __int64 PreloadWornItemEnchants();                 // sub_1405d5af0
    SKD_METHOD TESObjectWEAP* GetEquippedWeapon(int* selector /* src: GUESS (medium) */); // sub_14066fc60
    __declspec(noinline) char InitCharacterPhysics();             // sub_14066ff80
    SKD_METHOD void sub_1406709c0();                    // sub_1406709c0
    SKD_METHOD void** Destruct_140670e20();             // sub_140670e20
    SKD_METHOD void Set3D(NiAVObject* object /* src: GUESS (high) */, bool queue3DTasks /* src: COMMONLIB (a_queue3DTasks in Set3D prototype) */);           // sub_1406715d0
    SKD_METHOD unsigned int HasKeywordHelper_140671bf0(BGSKeyword* keyword /* src: GUESS (high) */); // sub_140671bf0
    SKD_METHOD void AddDeathItems();                    // sub_140672b90
    SKD_METHOD unsigned int SetDialogueWithPlayer_140672e30(bool begin, bool isForceGreet, TESTopicInfo* topic); // sub_140672e30
    SKD_METHOD long long CanUseIdle(long long node /* src: GUESS (low) */); // sub_140673760
    SKD_METHOD void SetHeading(float angle /* src: GUESS (high) */); // sub_1406740b0
    SKD_METHOD unsigned char IsAllowedToSwim();         // sub_140674540
    SKD_METHOD unsigned char IsInMidair();              // sub_1406747f0
    __declspec(noinline) void SetCurrentScene_140674b90(BGSScene* scene /* src: GUESS (high) */); // sub_140674b90
    SKD_METHOD bool GetIntimidatedbyPlayer();           // sub_140674f90
    SKD_METHOD bool CanSpeak();                         // sub_1406754b0
    SKD_METHOD char SaveGameTest_140676140();           // sub_140676140
    SKD_METHOD char GetIgnoreCrime(int filterKind /* src: GUESS (low) */, long long volume /* src: GUESS (medium) */, long long* filterRef /* src: GUESS (medium) */, int baseLevel /* src: GUESS (medium) */); // sub_140676930
    SKD_METHOD unsigned char PutActorInChairBedQuick(TESObjectREFR* target /* src: GUESS (medium) */, unsigned int forceFlags /* src: GUESS (low) */); // sub_140678b10
    SKD_METHOD char InitializeChairBedQuickAnim(TESObjectREFR* furniture /* src: GUESS (high) */, int place /* src: GUESS (high) */, char tellOthers /* src: GUESS (medium) */); // sub_140678cc0
    SKD_METHOD bool DoDamage(float amount /* src: GUESS (medium) */, Actor* src /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */); // sub_1406797c0
    SKD_METHOD void UpdateLowMovement(float deltaTime /* src: GUESS (medium) */);         // sub_14067be00
    SKD_METHOD void* CalculateCurrentVendorFaction();   // sub_14067ed10
    SKD_METHOD void EvaluatePackage(char fullStop /* src: GUESS (medium) */, char immediate /* src: GUESS (medium) */); // sub_14067f7b0
    SKD_METHOD char StealAlarm(TESObjectREFR* stolenRef /* src: GUESS (medium) */, TESObjectWEAP* weapon /* src: GUESS (medium) */, int itemCount /* src: GUESS (medium) */, int fallbackValue /* src: GUESS (medium) */, char* owner /* src: GUESS (medium) */, char isWarningAllowed /* src: GUESS (medium) */); // sub_140681de0
    SKD_METHOD float GetTurningSpeed();                 // sub_140685cd0
    SKD_METHOD float GetCurrentSpeed();                 // sub_140685d70
    SKD_METHOD float GetMaxCarryWeight();               // sub_140685f70
    SKD_METHOD bool IsOverEncumbered();                 // sub_140685fc0
    SKD_METHOD unsigned int IsDead_1406879a0(bool notEssential /* src: GUESS (high) */); // sub_1406879a0
    SKD_METHOD bool IsMovementAnimationDriven();        // sub_140687ac0
    SKD_METHOD void SetActionComplete(long long set /* src: GUESS (low) */);           // sub_140687c90
    SKD_METHOD void SetCommandState(char isActive /* src: GUESS (medium) */);      // sub_140687cd0
    SKD_METHOD void GetMissedPacks(Struct_1406af9d0* outList__p);       // sub_140689050
    SKD_METHOD unsigned char CanUseWeapon(TESObjectWEAP* rec, char ignore); // sub_14068ac70
    SKD_METHOD bool CanAttackActor(Actor* other /* src: GUESS (high) */); // sub_14068c060
    SKD_METHOD void MoveHavok();                        // sub_14068f2e0
    SKD_METHOD unsigned* GetCollisionFilter(unsigned* out /* src: GUESS (high) (result is written through *out) */);     // sub_140690be0
    SKD_METHOD long long SetDelete_140690e50(bool isDeleting /* src: GUESS (high) */);  // sub_140690e50
    SKD_METHOD unsigned long long UpdateCellPresence(); // sub_140691b20
    SKD_METHOD long long ResetAIProcessFlags();         // sub_140692580
    SKD_METHOD void SetLooking(float pitch /* src: GUESS (medium) */, unsigned long long arg3 /* src: GUESS (low) */, unsigned long long arg4 /* src: GUESS (low) */); // sub_140692eb0
    SKD_METHOD void SetLifeState(unsigned long long param_2_in /* src: GUESS (medium) */); // sub_140693200
    SKD_METHOD void ClearDeathState();                  // sub_1406936b0
    SKD_METHOD void SpawnExplosionSpecialDebris3D(unsigned transferFlags /* src: GUESS (low) */, NiNode* xferTarget /* src: GUESS (low) */, NiAVObject* transfer /* src: GUESS (low) */, char cheapFlag /* src: GUESS (medium) */); // sub_140697870
    SKD_METHOD char Decapitate();                       // sub_140697c50
    SKD_METHOD void ClearDismemberedLimbs();            // sub_140698880
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */);           // sub_140699230
    SKD_METHOD int GetFactionFightReaction(Actor* other); // sub_14069ca50
    SKD_METHOD int GetFactionRank(TESFaction* faction /* src: GUESS (medium) */, bool allowInherited /* src: GUESS (low) */); // sub_14069d3c0
    SKD_METHOD void SetFactionRank(TESFaction* key /* src: GUESS (low) */, char value /* src: GUESS (low) */);        // sub_14069d450
    SKD_METHOD void ModFactionRank(TESFaction* faction /* src: GUESS (medium) */, char rankDelta /* src: GUESS (medium) */, bool isStrict /* src: GUESS (medium) */);  // sub_14069d680
    SKD_METHOD long long AddFaction(TESFaction* list /* src: GUESS (low) */, int value /* src: GUESS (low) */);   // sub_14069de30
    SKD_METHOD long long RemoveFaction(TESFaction* faction /* src: GUESS (low) */);     // sub_14069df90
    SKD_METHOD char IsInvulnerable_1406a0410();         // sub_1406a0410
    SKD_METHOD void DoDeathStuff();                     // sub_1406a1170
    SKD_METHOD unsigned* PlayASound(unsigned* soundRec /* src: GUESS (medium) */, unsigned slot /* src: GUESS (low) */, Opaque_1406a1be0_unused* unused /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */); // sub_1406a1be0
    SKD_METHOD void UpdateVoiceTimer(char forced /* src: GUESS (medium) */); // sub_1406a2010
    SKD_METHOD unsigned RequestDetectionLevel(Actor* lookupKey /* src: GUESS (low) */, int valueId /* src: GUESS (medium) */); // sub_1406a2520
    SKD_METHOD unsigned* CalculateLOSLocation(unsigned* outPos /* src: GUESS (high) */, int attachMode /* src: GUESS (medium) */); // sub_1406a30c0
    SKD_METHOD void StopMoving(float delta /* src: GUESS (medium) */, Opaque_1406a6050_arg3* arg3 /* src: GUESS (low) */, Opaque_1406a6050_arg4* arg4 /* src: GUESS (low) */); // sub_1406a6050
    SKD_METHOD unsigned char IsPathing();               // sub_1406a6980
    SKD_METHOD char OnMountRootQuery();                 // sub_1406a69c0
    SKD_METHOD void HasLookAtTarget();                  // sub_1406a6bc0
    SKD_METHOD bool ComputePathLookAtPoint(float minValue /* src: GUESS (medium) */, float maxValue /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, Struct_1406a7360* outBuf /* src: GUESS (medium) */);     // sub_1406a7360
    SKD_METHOD int OnActivateDoor(MovementMessageDoor* door /* src: GUESS (medium) */);     // sub_1406a81d0
    SKD_METHOD void CalculateGuard();                   // sub_1406acc90
    SKD_METHOD void SwitchRace(TESRace* newTarget /* src: GUESS (medium) */, unsigned char flag); // sub_1406ad970
    SKD_METHOD long long GetProcessLevel();             // sub_1406af250
    SKD_METHOD unsigned long long UnequipItem(long long unusedArg2 /* src: GUESS (low) */, TESBoundObject* object, unsigned unequipFlags /* src: GUESS (low) */, BaseExtraList* extraDataPtr /* src: GUESS (low) */);           // sub_1406afd40
    SKD_METHOD unsigned int InitKFAnimation_1406b0010(BSFadeNode* refArg /* src: GUESS (low) */); // sub_1406b0010
    SKD_METHOD bool ConstructAnimationGraph(void** animGraphSlot /* src: GUESS (medium) */);           // sub_1406b00b0
    SKD_METHOD void PostCreateAnimationGraphManager(void** animGraphMgr /* src: GUESS (high) */);           // sub_1406b0180
    SKD_METHOD char SetupAnimEventSinks(long long* animGraphRef /* src: GUESS (medium) */);           // sub_1406b05f0
    SKD_METHOD char CreateAnimationChannels(Opaque_1406b0650_channels__p* channels__p /* src: GUESS (high) */);           // sub_1406b0650
    SKD_METHOD char ModifyInitialAnimationState_1406b1180(); // sub_1406b1180
    SKD_METHOD long long PostChangeAnimationManager(long long* targetKey /* src: GUESS (low) */, long long* ownerRef /* src: GUESS (low) */);           // sub_1406b1290
    SKD_METHOD unsigned ProcessEvent(BSAnimationGraphEvent* event /* src: GUESS (low) */);           // sub_1406b2000
    SKD_METHOD bool AddWornItem(TESBoundObject* item, int count /* src: GUESS (medium) */, void** extraList /* src: GUESS (low) */, unsigned char arg5 /* src: GUESS (low) */, char arg6 /* src: GUESS (low) */, unsigned char arg7 /* src: GUESS (low) */);           // sub_1406b3650
    SKD_METHOD void Unk_123();                          // sub_1406b4780
    SKD_METHOD void* DoGetPathingLocation(Opaque_1406b5780_outRecord* outRecord /* src: GUESS (medium) */);           // sub_1406b5780
    SKD_METHOD bool DoGetCurrentMaxSpeeds(uint32_t* outBuf /* src: GUESS (medium) */);           // sub_1406b5880
    SKD_METHOD float DoGetLookingHeight_1406b5a10();    // sub_1406b5a10
    SKD_METHOD char DoMakeDefaultMovementParameters(void** slot /* src: GUESS (medium) */); // sub_1406b5a40
    SKD_METHOD bool DoGetIdleThresholds(Struct_1407012f0* context /* src: GUESS (low) */);           // sub_1406b5bc0
    SKD_METHOD long long DoGetCharacterState_1406b5bf0(); // sub_1406b5bf0
    SKD_METHOD unsigned int DoGetUseVelocityObstacles_1406b5c30(); // sub_1406b5c30
    SKD_METHOD void CalcEquippedWeight();               // sub_1406b5ee0
    SKD_METHOD char SetAnimationGraphManagerImpl(char** animGraphMgrPtr /* src: GUESS (high) */);           // sub_1406b60d0
    SKD_METHOD bool GetGraphVariableImpl3_1406b61c0(void* variableName /* src: GUESS (medium) */, void* outValue /* src: GUESS (low) */); // sub_1406b61c0
    SKD_METHOD bool GetGraphVariableImpl2(void* variableName /* src: GUESS (medium) */, Opaque_1406b6220_outValue* outValue /* src: GUESS (medium) */);           // sub_1406b6220
    SKD_METHOD bool GetGraphVariableImpl1(void* variableName /* src: GUESS (high) */, void* outValue /* src: GUESS (high) */);           // sub_1406b6280
    SKD_METHOD Actor* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_1406bc4e0
    SKD_METHOD void* BuildCharacterControllerInfo(char* outData__p /* src: GUESS (low) */); // sub_1406bdb10
    SKD_METHOD float GetEquippedWeight();               // sub_1406bdda0
    SKD_METHOD void UpdateProcessDependentState(float delta /* src: GUESS (low) */); // sub_1406c45b0
    SKD_METHOD void HandleStateChange(float delta /* src: GUESS (low) */); // sub_1406c4620
    SKD_METHOD void HandleAIProcessEvent(float a);      // sub_1406c4730
    SKD_METHOD float GetPermanentActorValue_1406c4e20(int actorValue /* src: GUESS (high) */); // sub_1406c4e20
    SKD_METHOD float GetBaseActorValue_1406c4ef0(int actorValue /* src: GUESS (high) */); // sub_1406c4ef0
    SKD_METHOD long long SetBaseActorValue(unsigned int actorValue /* src: GUESS (medium) */, float newValue /* src: GUESS (medium) */);           // sub_1406c5030
    SKD_METHOD void ModBaseActorValue_1406c5100(int idx /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */); // sub_1406c5100
    SKD_METHOD void ModActorValue_1406c51f0(int actorValueIdx /* src: GUESS (low) */, int modifierType /* src: GUESS (low) */, float amount /* src: GUESS (medium) */); // sub_1406c51f0
    SKD_METHOD double UpdateHeldWardSpells(unsigned int kind /* src: GUESS (medium) */, float timer /* src: GUESS (low) */, float delta /* src: GUESS (low) */); // sub_1406c6cb0
    SKD_METHOD float GetAttackReach();                  // sub_1406c80b0
    SKD_METHOD unsigned char IsInCombatantFaction();    // sub_1406c8d10
    SKD_METHOD TESObjectWEAP* GetCurrentWeapon(unsigned long long flags /* src: GUESS (low) */); // sub_1406ca140
    SKD_METHOD void MeleeAttack(unsigned char isLeftHand, unsigned char canHit);     // sub_1406cbee0
    SKD_METHOD float CalculateCachedDPS();              // sub_1406cc570
    SKD_METHOD bool CheckBleedout(Actor* refArg /* src: GUESS (low) */, float budget /* src: GUESS (low) */);    // sub_1406cef50
    SKD_METHOD void StopInteractingQuick(unsigned char actionMode /* src: GUESS (low) */); // sub_1406d2a40
    SKD_METHOD bool CanInteractWithTarget(Actor* other /* src: GUESS (high) */); // sub_1406d3720
    SKD_METHOD bool GetControllingActor(Actor** out /* src: GUESS (high) */); // sub_1406d3890
    SKD_METHOD char AddSpell(MagicItem* spell /* src: GUESS (medium) */, Opaque_1406d3d60_outData* outData /* src: GUESS (low) */); // sub_1406d3d60
    SKD_METHOD ActorMagicCaster* GetMagicCaster(int slotIndex /* src: GUESS (medium) */);           // sub_1406d4b90
    SKD_METHOD void AddCastPower(MagicItem* caster /* src: GUESS (low) */); // sub_1406d4dd0
    SKD_METHOD float CheckResistance_1406d4e30(MagicItem* magicItem, Effect* effect, TESBoundObject* object); // sub_1406d4e30
    SKD_METHOD void EffectAdded_1406d50c0(ActiveEffect* effect); // sub_1406d50c0
    SKD_METHOD void EffectRemoved_1406d51c0(ActiveEffect* effect /* src: GUESS (medium) */); // sub_1406d51c0
    SKD_METHOD char CheckAbsorb_1406d5210(Actor* actor /* src: GUESS (medium) */, MagicItem* magicItem /* src: GUESS (medium) */, Effect* effect /* src: GUESS (medium) */); // sub_1406d5210
    SKD_METHOD void RemoveCastScroll(TESBoundObject* handle /* src: GUESS (low) */, int useSecondHand /* src: GUESS (low) */); // sub_1406d5950
    SKD_METHOD void UpdateArmorAbility(TESBoundObject* boundObj /* src: GUESS (medium) */, BaseExtraList* extraList /* src: GUESS (low) */); // sub_1406d5e30
    SKD_METHOD void RefreshEquippedActorValueCharge(TESObjectWEAP* weapon /* src: GUESS (high) */, BaseExtraList* extraList /* src: GUESS (high) */, unsigned char flag /* src: GUESS (low) */); // sub_1406d5ea0
    SKD_METHOD void InterruptCast(unsigned char flag /* src: GUESS (medium) */); // sub_1406d6690
    SKD_METHOD bool IsCasting(long long key);           // sub_1406d6780
    SKD_METHOD void DeselectSpell(SpellItem* spell /* src: GUESS (medium) */); // sub_1406d6dc0
    SKD_METHOD long long VisitSpells(Actor__ForEachSpellVisitor* visitor /* src: GUESS (high) */); // sub_1406d7560
    SKD_METHOD unsigned char HasSpell(TESForm* spell /* src: GUESS (medium) */, Actor* visitArg /* src: GUESS (low) */); // sub_1406d7710
    SKD_METHOD unsigned int AddTarget(void* hitData__p);           // sub_1406d7b90
    SKD_METHOD bool CanAddActiveEffect_1406d8570();     // sub_1406d8570
    SKD_METHOD bool IsCurrentShout(SpellItem* form /* src: GUESS (low) */); // sub_1406d9340
    SKD_METHOD long long GetSoulLevel();                // sub_1406d9570
    SKD_METHOD void DispelAlteredStates(int skipStateId /* src: GUESS (low) */); // sub_1406d9880
    SKD_METHOD unsigned long long SetWeaponMagicDrawn(bool flag /* src: GUESS (medium) */); // sub_1406d9a20
    SKD_METHOD void DoSetSelectedSpell(int slot /* src: GUESS (high) */, MagicItem* newItem /* src: GUESS (high) */); // sub_1406d9fa0
    SKD_METHOD void DispatchAIEvent(unsigned int id);   // sub_1406e1bd0
    SKD_METHOD float GetAttackDamageScale(TESObjectWEAP* target /* src: GUESS (low) */, TESAmmo* extra /* src: GUESS (low) */, float scale /* src: GUESS (low) */); // sub_14073ac40
    SKD_METHOD void QueueNearbyReference(char* ref /* src: GUESS (medium) */); // sub_140741df0
    SKD_METHOD float GetCachedPathCost(TESObjectREFR* keyB /* src: GUESS (low) */); // sub_14074b850
    SKD_METHOD void AddAttachedLightsToScene();         // sub_140755070
    SKD_METHOD void* ApplyOriginShift(float* delta /* src: GUESS (medium) */); // sub_1407550d0
    SKD_METHOD void UpdateMountTargetCycle();           // sub_14075d540
    SKD_METHOD float BlendMountedMovementDelta(Actor* mount /* src: GUESS (medium) */, float inputSpeed /* src: GUESS (low) */); // sub_14075da50
    SKD_METHOD void UpdateMountedState(char** targetRef /* src: GUESS (medium) */); // sub_14075ddc0
    SKD_METHOD void ProcessVATSAttack(MagicCaster* caster, bool isForced, TESObjectREFR* givenTarget, unsigned char isLeftHand); // sub_1407756b0
    SKD_METHOD bool SendAnimationEvent(char* dispatchArg /* src: GUESS (low) */, int* eventId /* src: GUESS (high) */, char* outArg /* src: GUESS (low) */); // sub_1407da610
    SKD_METHOD CombatPath* CreateFindTargetLocationCombatPath(Struct_1408875c0* goalSrc /* src: GUESS (medium) */, char* posSrc /* src: GUESS (low) */, char* policySrc /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */); // sub_1408875c0
    SKD_METHOD long long Create(int* srcSnap /* src: GUESS (medium) */, Opaque_1408cdfe0_srcBytes* srcBytes /* src: GUESS (medium) */, Opaque_1408cdfe0_unusedArg* unusedArg /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */); // sub_1408cdfe0
    SKD_METHOD long long Create_1408ecad0(int* posIn /* src: GUESS (medium) */, float speed /* src: GUESS (low) */, int initArg /* src: GUESS (low) */); // sub_1408ecad0
    SKD_METHOD CombatPath* Create_1408ece50(CombatPathRequestDescriptor* request__p /* src: GUESS (medium) */, int priority /* src: GUESS (low) */); // sub_1408ece50
    SKD_METHOD CombatPath* Create_1408ed2d0(CombatPathDesc* goal__p /* src: GUESS (medium) */, Opaque_1408ed2d0_src* src /* src: GUESS (low) */, int arg /* src: GUESS (low) */); // sub_1408ed2d0
    SKD_METHOD void* Create_1408ed770(int* origin /* src: GUESS (medium) */, float radius /* src: GUESS (low) */, int priority /* src: GUESS (low) */); // sub_1408ed770
    SKD_METHOD void* CreateCombatPath(TESObjectREFR* ref /* src: GUESS (medium) */, unsigned landingType /* src: GUESS (low) */, int tag /* src: GUESS (low) */); // sub_1408ed8d0
    SKD_METHOD void* CreateLandingPath(float* pos /* src: GUESS (medium) */, float speedA /* src: GUESS (low) */, float speedB /* src: GUESS (low) */, int flagA /* src: GUESS (low) */, int flagB /* src: GUESS (low) */); // sub_1408eda70
    SKD_METHOD float CalcHoverTime();                   // sub_1408f2370
    SKD_METHOD float GetCastChanceBase();               // sub_1408f24c0
    SKD_METHOD float GetScaledMovementMultiplier();     // sub_1408f2960
    SKD_METHOD char PlayIdle(TESIdleForm* idle /* src: GUESS (medium) */, long long extra /* src: GUESS (low) */, void* reporter__p, unsigned reportArg /* src: GUESS (low) */); // sub_140a12e60
    SKD_METHOD char IsTargetable();                     // sub_1403ccaa0
    SKD_METHOD bool IsRunning();                        // sub_1406742a0
    SKD_METHOD unsigned char IsGhost();                 // sub_1406756b0
    SKD_METHOD void Update_14067a7e0(float dt);         // sub_14067a7e0
    SKD_METHOD float GetNormalizedAcceleration();       // sub_1406861a0
    SKD_METHOD float GetNormalizedDeceleration();              // sub_1406861e0
    SKD_METHOD float GetNormalizedAngleAcceleration();  // sub_140686220
    SKD_METHOD void EndInterruptPackage(char quick);    // sub_140687080
    SKD_METHOD unsigned char GetShouldAttackActor(Actor* other /* src: GUESS (high) */, int mode /* src: GUESS (medium) */, unsigned char cacheMode /* src: GUESS (medium) */); // sub_14068c170
    SKD_METHOD float SpeakSoundFunction(char* soundPath /* src: GUESS (low) */, int* soundHandle /* src: GUESS (medium) */, unsigned int animFlags /* src: GUESS (low) */, unsigned int stateValue /* src: GUESS (low) */, int durationFrames /* src: GUESS (low) */, TESForm* animArg /* src: GUESS (low) */, long long targetAnimArg /* src: GUESS (low) */, char* targetRef /* src: GUESS (medium) */, char resetFlag /* src: GUESS (low) */, char* soundOwner /* src: GUESS (low) */, char useAltLookup /* src: GUESS (low) */, char secondaryFlag /* src: GUESS (low) */, char hasAnimOverride /* src: GUESS (low) */); // sub_14068d490
    SKD_METHOD void InitiateAlarm(long long sourceRef /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, char allowRedirect /* src: GUESS (low) */, long long* targetActor /* src: GUESS (medium) */); // sub_14068fb70
    SKD_METHOD char IsBlocking();                       // sub_1406aef60
    SKD_METHOD bool IsMoving();                         // sub_1406aefa0
    SKD_METHOD bool InitializeAnimationGraphVariables(char** graphHandle /* src: GUESS (medium) */);           // sub_1406b0340
    SKD_METHOD long long ProcessEvent(float* transform /* src: GUESS (medium) */);                  // sub_1406b1ab0
    SKD_METHOD long long ProcessEvent(Opaque_1406b21b0_hitData* hitData /* src: GUESS (low) */);  // sub_1406b21b0
    SKD_METHOD unsigned long long DoGetMovementRotation(uint32_t* out /* src: GUESS (medium) */);           // sub_1406b5820
    SKD_METHOD float GetActorValue(unsigned int actorValue /* src: GUESS (high) */);           // sub_1406c4cb0
    SKD_METHOD float GetActorValueModifier(int idx, int kind); // sub_1406c5440
    SKD_METHOD unsigned char IsInCombatWithActor(Actor* target /* src: GUESS (medium) */); // sub_1406c9f60
    SKD_METHOD bool IsPowerAttacking();                 // sub_1406cb980
    SKD_METHOD long long TryShieldBash(unsigned char flag /* src: GUESS (low) */); // sub_1406cbdb0
    SKD_METHOD bool GetMount(char** out /* src: GUESS (medium) */); // sub_1406d32c0
    SKD_METHOD char GetMountedBy(void* target /* src: GUESS (low) */); // sub_1406d33d0
    SKD_METHOD void UpdateMagic(float deltaTime /* src: GUESS (medium) */, Opaque_1406d7850_param_3* param_3 /* src: GUESS (low) */, Opaque_1406d7850_param_4* param_4 /* src: GUESS (low) */);      // sub_1406d7850
    SKD_METHOD TESPackage* GetPackage();                // sub_140670880
    SKD_METHOD bool GetWeaponMovement(unsigned char mode /* src: GUESS (low) */, float* out /* src: GUESS (medium) */);       // sub_1406ca060
    SKD_METHOD SpellItem* CastPermanentMagic(bool full /* src: GUESS (medium) */, bool lists1 /* src: GUESS (medium) */, bool lists2 /* src: GUESS (medium) */, bool apply /* src: GUESS (medium) */); // sub_1406d6020
    SKD_METHOD bool CheckBreathTimer();                    // sub_140673a50
    SKD_METHOD void TakeRagdollFallDamage();            // sub_140679990
    SKD_METHOD void QueueDeferredUpdate();              // sub_14067de40
    SKD_METHOD bool IsTargetInAggroRadius(TESObjectREFR* other /* src: GUESS (medium) */, int slot /* src: GUESS (medium) */); // sub_1406a41c0
    SKD_METHOD void InitiateDoNothingPackage();         // sub_14067fc60
    SKD_METHOD void UpdateAwakeSound(BSFadeNode* objToFollow /* src: GUESS (medium) */); // sub_1406af480
    SKD_METHOD void TrespassAlarm(TESObjectREFR* target /* src: GUESS (medium) */, char* victim /* src: GUESS (medium) */, int crimeId /* src: GUESS (medium) */); // sub_140683c70
    SKD_METHOD bool GetHostileToActor(Actor* other);    // sub_14068c9d0
    SKD_METHOD unsigned int CalculateLOS(Actor* target /* src: GUESS (high) */, float maxRange /* src: GUESS (low) */); // sub_1406a2830
    SKD_METHOD void* CalculateLOS(float* dir /* src: GUESS (medium) */, float* hitPos /* src: GUESS (medium) */, float fov /* src: GUESS (medium) */);           // sub_1406a2e20
    SKD_METHOD bool StartCombat(Actor* target /* src: GUESS (medium) */, char* group /* src: GUESS (medium) */); // sub_1406c93b0
    SKD_METHOD void DoReset3D(bool update);             // sub_140739a40
    SKD_METHOD void AddCrimeTrackingFactionCrimeGold(Struct_14068fb70* crime /* src: GUESS (medium) */); // sub_14069d730
    SKD_METHOD char ShouldBeRagdolled();                // sub_140687c20
    SKD_METHOD TESCombatStyle* GetCombatStyle();        // sub_1406c8000
    SKD_METHOD char* ObjectHit();                       // sub_1406cd850
    SKD_METHOD unsigned char IsHostileToActorWithThreshold(Actor* target /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */); // sub_14068c110
    SKD_METHOD uint32_t FindNthEnabledIndex(int slotIdx /* src: GUESS (medium) */, int groupIdx /* src: GUESS (medium) */, uint32_t n /* src: GUESS (medium) */); // sub_1403e84f0
    SKD_METHOD long long GetNodeFromBodyPart(unsigned int key /* src: GUESS (medium) */); // sub_140671b40
    SKD_METHOD long long GetBloodSprayModel(BGSImpactDataSet* key /* src: GUESS (low) */); // sub_140673940
    SKD_METHOD void SetInjured(unsigned char flag /* src: GUESS (medium) */);                       // sub_140673cc0
    SKD_METHOD bool CanKillMe(Actor* who /* src: GUESS (high) */);      // sub_140674030
    SKD_METHOD void ModHeading(float headingOffset /* src: GUESS (medium) */);    // sub_140674210
    SKD_METHOD int CanRun();                            // sub_140674390
    SKD_METHOD unsigned char ShouldSkipFallOutBehavior(unsigned int axis /* src: GUESS (high) */); // sub_140674970
    SKD_METHOD void* ProcessCurrentScene(Opaque_140674d70_param2* param2 /* src: GUESS (low) */); // sub_140674d70
    SKD_METHOD bool CheckHighDetail();                  // sub_140675360
    SKD_METHOD char UpdateCombatData();                 // sub_140675600
    SKD_METHOD void StopAlarmOnActor();                    // sub_140675680
    SKD_METHOD uint64_t SetGhost(bool wantFlag /* src: GUESS (medium) */);    // sub_140675770
    SKD_METHOD void HideDroppedItems();                 // sub_140676610
    SKD_METHOD long long CacheEditorLocation();         // sub_140676810
    SKD_METHOD void ForceUpdateCCPitchAndRollUsingNavmesh(); // sub_1406776e0
    SKD_METHOD void Kill(Actor* obj /* src: GUESS (low) */, float scale /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */); // sub_1406779c0
    SKD_METHOD void Process(float delta);               // sub_140679d50
    SKD_METHOD void ProcessMovementControllerMessages(); // sub_14067c1a0
    SKD_METHOD void UpdateMotionDrivenState();          // sub_14067c210
    SKD_METHOD void* UpdateTrackingAndEmotions();       // sub_14067d930
    SKD_METHOD void SayCrimeDialogue(int eventType /* src: GUESS (medium) */, TESObjectREFR* countedRef /* src: GUESS (medium) */, TESForm* sourceForm /* src: GUESS (medium) */, unsigned eventArg /* src: GUESS (low) */); // sub_14067e0c0
    SKD_METHOD bool CalculateSellsBuysObject(TESForm* obj /* src: GUESS (medium) (object being filtered) */, char requireMatch /* src: GUESS (low) (p3 gate) */, char allowOwnerFlag /* src: GUESS (low) (p4 gate) */, char keepMatchOnly /* src: GUESS (low) (p5 gate) */, char skipKeyTest /* src: GUESS (low) (p6 gate) */); // sub_14067eba0
    SKD_METHOD PackageLocation* GetCurrentPackageLocation(); // sub_14067f440
    SKD_METHOD TESPackage* GetCurrentEditorPackage();   // sub_14067f5b0
    SKD_METHOD TESPackage* GetPackageSetAsPcurrent();     // sub_14067f680
    SKD_METHOD void WarpFollowers(float* pos, float ang /* src: GUESS (medium) */, float pitch /* src: GUESS (medium) */, TESObjectCELL* destCell /* src: GUESS (medium) */, TESWorldSpace* destWorldspace /* src: GUESS (medium) */, char useGap /* src: GUESS (medium) */, char forceFlag /* src: GUESS (medium) */);      // sub_140684740
    SKD_METHOD bool AdjustTeleportLocationForFollowers(TESObjectCELL* navCtxA /* src: GUESS (low) */, TESWorldSpace* navCtxB /* src: GUESS (low) */, float pitch /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */); // sub_140685360
    SKD_METHOD float GetBoundRadius();                  // sub_140685900
    SKD_METHOD float GetNormalizedSpeedFromMoveMode(unsigned char fastOverride /* src: GUESS (low) */, unsigned char noMultiplier /* src: GUESS (low) */); // sub_1406860d0
    SKD_METHOD void SetHasBeenEaten(unsigned char value /* src: GUESS (medium) */);      // sub_140686570
    SKD_METHOD void SetRestrained(char forceLifeState /* src: GUESS (low) */);   // sub_140687b40
    SKD_METHOD __int64 SetAIEnabled(bool set /* src: GUESS (high) */); // sub_140688fb0
    SKD_METHOD Struct_140710480* ResolvePackageTargetForm(); // sub_14068a980
    SKD_METHOD void* GetBestUsableAmmo(TESObjectWEAP* extra /* src: GUESS (low) */); // sub_14068abf0
    SKD_METHOD InventoryEntryData* GetDisarmableWeapon(); // sub_14068b6b0
    SKD_METHOD bool ShouldAttackWithoutCrime(Struct_14068c5e0* target /* src: GUESS (high) */); // sub_14068c5e0
    SKD_METHOD void SetChaseBip(char flag /* src: GUESS (medium) */);                 // sub_14068f290
    SKD_METHOD void DeleteCurrentProcess();             // sub_140690df0
    SKD_METHOD int GetDispositionForEmotions();         // sub_1406918b0
    SKD_METHOD bool CalculateOffersServices();          // sub_140691930
    SKD_METHOD bool IsEscorterBehind();                 // sub_140691d60
    SKD_METHOD float GetCachedMovementSpeed();          // sub_1406923d0
    SKD_METHOD float GetCachedWalkSpeed();              // sub_1406924f0
    SKD_METHOD unsigned ModifyMoveModeForFollow(Actor* refBase /* src: GUESS (low) */, unsigned flags /* src: GUESS (high) */, float dist /* src: GUESS (medium) */, float threshold /* src: GUESS (medium) */); // sub_140692b40
    SKD_METHOD void AdjustLookPitch(float delta /* src: GUESS (medium) */); // sub_140693050
    SKD_METHOD void UpdateLifeState_140693940(char forceFlag /* src: GUESS (low) */); // sub_140693940
    SKD_METHOD int* GetHeadingTarget(int* result /* src: GUESS (medium) */);         // sub_140693b20
    SKD_METHOD long long ResetFaceGenAnimationData();   // sub_140696ff0
    SKD_METHOD void WaitforPlayerAtJailMarker(char* refHolder /* src: GUESS (medium) */, char on /* src: GUESS (medium) */); // sub_1406990f0
    SKD_METHOD bool ClearProcessItems();                // sub_14069bb40
    SKD_METHOD int CalculateFactionFightReaction(char* target /* src: GUESS (medium) (reaction target) */, bool flag /* src: GUESS (low) (exclude crime faction) */); // sub_14069cad0
    SKD_METHOD void ClearCachedFactionFightReaction(char updateActors /* src: GUESS (medium) */, long long ctx3 /* src: GUESS (low) */, long long ctx4 /* src: GUESS (low) */); // sub_14069cf00
    SKD_METHOD unsigned CalculateCrimeGold(int sel /* src: GUESS (medium) */, TESFaction* statsBlock /* src: GUESS (medium) */, unsigned baseValue /* src: GUESS (medium) */); // sub_14069dab0
    SKD_METHOD bool HasFactionThatCaresAboutCrime(TESForm* other /* src: GUESS (low) */); // sub_14069dc40
    SKD_METHOD void CreateBlood(long long a2, Struct_14069e1e0* hitData /* src: GUESS (medium) */);          // sub_14069e1e0
    SKD_METHOD void CreateBloodOnWeapon(float scale /* src: GUESS (low) */, Struct_14069f4e0* eventData /* src: GUESS (low) */, Actor* other /* src: GUESS (low) */);   // sub_14069f4e0
    SKD_METHOD char IsFollowing(Actor* handle /* src: GUESS (medium) */);         // sub_14069ff80
    SKD_METHOD void SetRotation(float* angle /* src: GUESS (medium) */); // sub_1406a1540
    SKD_METHOD DetectionState* RequestDetectionState(Actor* lookupKey /* src: GUESS (low) */, unsigned index /* src: GUESS (low) */); // sub_1406a2300
    SKD_METHOD bool AddDetectionListener(Actor* ctx /* src: GUESS (low) */, NiRefObject* payload /* src: GUESS (low) */, int flags /* src: GUESS (low) */);         // sub_1406a2350
    SKD_METHOD bool CalculateLOS(TESObjectREFR* target /* src: GUESS (medium) */, float range /* src: GUESS (low) */);   // sub_1406a2710
    SKD_METHOD bool CalculateLOS(float* point /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */);      // sub_1406a2da0
    SKD_METHOD bool IsPointInViewCone(float* point /* src: GUESS (low) */, float scale /* src: GUESS (low) */);      // sub_1406a3290
    SKD_METHOD void CalculateDetectionFormula(Actor* target /* src: GUESS (high) */, int* outResult /* src: GUESS (medium) */, bool* outInFront /* src: GUESS (medium) */, bool* outHasLOS /* src: GUESS (medium) */, int* outLosVal /* src: GUESS (medium) */, float* outPos /* src: GUESS (medium) */, float* outScratch0 /* src: GUESS (low) */, float* outScratch1 /* src: GUESS (low) */, float* outScratch2 /* src: GUESS (low) */); // sub_1406a33b0
    SKD_METHOD void RequestFlight();                    // sub_1406a42f0
    SKD_METHOD void StopFlight(bool setFlag /* src: GUESS (low) */); // sub_1406a46b0
    SKD_METHOD void ConfigureFlightActionCollision(bool refreshCache /* src: GUESS (medium) */); // sub_1406a4a10
    SKD_METHOD void StopHover();                        // sub_1406a4e30
    SKD_METHOD long long DestroyMovementController();   // sub_1406a5310
    __declspec(noinline) void BuildRequest(void* requestSlot /* src: GUESS (medium) */, Struct_1411b6f20* pathLocation /* src: GUESS (medium) */, float maxSpeed /* src: GUESS (medium) */, Opaque_1406a6250_p5* travelFunctor /* src: GUESS (medium) */);                       // sub_1406a6250
    SKD_METHOD void BuildRequest(void* requestSlot /* src: GUESS (medium) */, void* recordSource /* src: GUESS (medium) */, TESObjectCELL* cell /* src: GUESS (medium) */, TESForm* anchorForm /* src: GUESS (medium) */, float moveSpeed /* src: GUESS (medium) */, Opaque_1406a6330_a7* travelFunctor /* src: GUESS (medium) */);                  // sub_1406a6330
    SKD_METHOD MovementParameters* MakeMovementParametersWalk(void** paramsSlot /* src: GUESS (medium) */); // sub_1406a65b0
    SKD_METHOD void MakeMovementParametersRun(Opaque_1406a6750_outParams__p* outParams__p); // sub_1406a6750
    SKD_METHOD char GetLookAtTarget(unsigned int* outFields /* src: GUESS (medium) */);           // sub_1406a6c20
    SKD_METHOD char RotateVectorByHeading(float* vec /* src: GUESS (medium) */); // sub_1406a7590
    SKD_METHOD void ActivatedReference(TESObjectREFR* other /* src: GUESS (medium) */, int activationKind /* src: GUESS (low) */, int activationValue /* src: GUESS (low) */, char activationFlag /* src: GUESS (low) */);    // sub_1406a77c0
    SKD_METHOD void* UpdateProcessRunSpeed();           // sub_1406a7d80
    SKD_METHOD __int64 OnPlayIdle(MovementMessagePlayIdle* msg /* src: GUESS (medium) */);                     // sub_1406a8490
    SKD_METHOD int OnActorCollision(char* msg /* src: GUESS (medium) */);     // sub_1406a8620
    SKD_METHOD int OnNewPath(MovementMessagePathEvent* pathEvent /* src: GUESS (medium) */);               // sub_1406a88b0
    SKD_METHOD long long OnPathFailed(MovementMessagePathEvent* evt /* src: GUESS (medium) */);                   // sub_1406a9240
    SKD_METHOD long long OnWarpActorMultiple(Struct_1406a97e0* list /* src: GUESS (low) */); // sub_1406a97e0
    SKD_METHOD long long OnPathCleared();               // sub_1406a9840
    SKD_METHOD bool IsOnMount();              // sub_1406abb10
    SKD_METHOD char IsMountedBy(Actor* expectedRef /* src: GUESS (medium) */); // sub_1406abb90
    SKD_METHOD bool InitiateDismountPackage();          // sub_1406ac260
    SKD_METHOD void MoveHorseToMarker(TESObjectREFR* refr /* src: GUESS (medium) */);     // sub_1406ac870
    SKD_METHOD bool IsUndead();                         // sub_1406aca60
    SKD_METHOD void CalculateMount();                   // sub_1406acd20
    SKD_METHOD void PreloadRaceData(char* refr /* src: GUESS (medium) */);    // sub_1406ad3f0
    SKD_METHOD void ReDressIfNeeded();                  // sub_1406ae1c0
    SKD_METHOD char SetWantCasting(char hand /* src: GUESS (medium) */, unsigned char val /* src: GUESS (medium) */);           // sub_1406aeca0
    SKD_METHOD char SetSneaking(char on /* src: GUESS (high) */); // sub_1406aee40
    SKD_METHOD void EquipObject(TESForm* item /* src: GUESS (medium) */, Struct_1406de920* params__p); // sub_1406b2570
    SKD_METHOD char UnequipObject(TESBoundObject* item /* src: GUESS (medium) */, char* equipData /* src: GUESS (medium) */); // sub_1406b2e50
    SKD_METHOD char RemoveActorWornItem(TESForm* target /* src: GUESS (medium) */, int n /* src: GUESS (medium) */, BaseExtraList* src /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */);  // sub_1406b3a20
    SKD_METHOD void GetBestDefaultHeadTrackTarget(char** outRef /* src: GUESS (medium) */); // sub_1406b4ec0
    SKD_METHOD void CancelTeleportPathFadeOut();        // sub_1406b6ed0
    SKD_METHOD unsigned int ForceMovementControllerActive(bool enable /* src: GUESS (low) */); // sub_1406b6f30
    SKD_METHOD __int64 Destruct_1406badd0();            // sub_1406badd0
    SKD_METHOD void UpdateActorValueRegen(int avIndex /* src: GUESS (medium) */, float scale /* src: GUESS (low) */); // sub_1406c48b0
    SKD_METHOD float GetRestoreActorValueRate(int actorValue /* src: GUESS (high) */); // sub_1406c4960
    SKD_METHOD bool UpdateRegenDelay(unsigned int valueId /* src: GUESS (low) */, float threshold /* src: GUESS (medium) */); // sub_1406c4c10
    SKD_METHOD void ModActorValue(int slot /* src: GUESS (high) */, int valueType /* src: GUESS (high) */, float delta /* src: GUESS (medium) */, long long source /* src: GUESS (low) */);     // sub_1406c5220
    SKD_METHOD void OnActorValueModified(int kind /* src: GUESS (medium) */, float value /* src: GUESS (low) */, float delta /* src: GUESS (low) */, Opaque_1406c54c0_extra* extra /* src: GUESS (low) */); // sub_1406c54c0
    SKD_METHOD void ClearCachedActorValues(char flag /* src: GUESS (low) */);   // sub_1406c57f0
    SKD_METHOD void ResetActorValueModifiers();         // sub_1406c5c40
    SKD_METHOD void UpdateActorValueDependents(int idx /* src: GUESS (medium) */); // sub_1406c6250
    SKD_METHOD void CheckActorValueDamaged(unsigned int kind /* src: GUESS (medium) */, float value /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */); // sub_1406c6590
    SKD_METHOD void Update_1406c6710(char id /* src: GUESS (medium) */, float elapsed /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */); // sub_1406c6710
    SKD_METHOD long long HealthModifiedCallback(unsigned flags /* src: GUESS (low) */, float timeStart /* src: GUESS (low) */, float timeStep /* src: GUESS (low) */, long long targetRef /* src: GUESS (low) */); // sub_1406c68a0
    SKD_METHOD void UpdateMagicCasters(unsigned int updateFlags /* src: GUESS (low) */, float deltaTime /* src: GUESS (low) */, float timeLeft /* src: GUESS (low) */); // sub_1406c6ae0
    SKD_METHOD void ParalysisModifiedCallback(void* av /* src: GUESS (low) */, float oldValue /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */); // sub_1406c6dd0
    SKD_METHOD void InvisibilityModifiedCallback(void* av /* src: GUESS (high) */, float oldValue /* src: GUESS (high) */, float delta /* src: GUESS (high) */); // sub_1406c6e30
    SKD_METHOD void OnActorValueChanged_1406c6e80(void* av /* src: GUESS (medium) */, float oldValue /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */); // sub_1406c6e80
    SKD_METHOD void SendDragonSoulsGainedEvent(Opaque_1406c6f50_arg2* arg2 /* src: GUESS (low) */, Opaque_1406c6f50_arg3* arg3 /* src: GUESS (low) */, float value /* src: GUESS (low) */); // sub_1406c6f50
    SKD_METHOD unsigned SelectWeightedAttackHand();     // sub_1406c8160
    SKD_METHOD long long GetCombatState();              // sub_1406c90b0
    SKD_METHOD __int64 CheckInCombat();                 // sub_1406ca4c0
    SKD_METHOD bool CanSpeakVoiceLine();                // sub_1406cbbf0
    SKD_METHOD int ClearKiller();                       // sub_1406cc840
    SKD_METHOD void AttackedBy(Actor* attacker, Effect* effect, unsigned int crimeValue);            // sub_1406ccc50
    SKD_METHOD unsigned* GetInteractionHandle(unsigned* out /* src: GUESS (medium) */, Opaque_1406d39c0_unusedParam3* unusedParam3 /* src: GUESS (low) */, Opaque_1406d39c0_unusedParam4* unusedParam4 /* src: GUESS (low) */); // sub_1406d39c0
    SKD_METHOD void ClearMagicCasters();                // sub_1406d4c80
    SKD_METHOD void AddCastPowerEntry(uint64_t key /* src: GUESS (medium) */, float val /* src: GUESS (medium) */); // sub_1406d4fa0
    SKD_METHOD __int64 LoadCastPowers(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */); // sub_1406d5480
    SKD_METHOD unsigned char CanCastWornEnchantments(Struct_1405d6400* formPair /* src: GUESS (low) */); // sub_1406d5c60
    SKD_METHOD unsigned char DualCastSpell(Actor* castContext /* src: GUESS (low) */);     // sub_1406d6930
    SKD_METHOD void SetDualCasting(unsigned char flag /* src: GUESS (low) */);               // sub_1406d6ad0
    SKD_METHOD char GetCanDualCast();                   // sub_1406d6b50
    SKD_METHOD void ApplySpell(TESForm* obj /* src: GUESS (medium) */);    // sub_1406d6c50
    SKD_METHOD void SetSelectedPower(long long* newPower /* src: GUESS (medium) */); // sub_1406d6e90
    SKD_METHOD float CalculateEquippedEnchantedItemCharge(InventoryEntryData* formPair /* src: GUESS (low) */, unsigned index /* src: GUESS (medium) */); // sub_1406d9d50
    SKD_METHOD long long DeleteCastPowers();            // sub_1406d9f20
    SKD_METHOD unsigned int UpdateCachedRefHandle(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_1406ea9e0
    SKD_METHOD bool IsValidCombatTarget(Actor* B);      // sub_14071d470
    SKD_METHOD void ClearWeaponAbilityFlags(char flags /* src: GUESS (low) */); // sub_140755620
    SKD_METHOD void Kill_140a0e5a0(Actor* killer /* src: GUESS (low) */, unsigned char killFlag /* src: GUESS (low) */, void* message__p, unsigned int msgFlags /* src: GUESS (low) */); // sub_140a0e5a0
    SKD_METHOD char ReserveFurniture(TESObjectREFR* refData /* src: GUESS (low) */); // sub_1406794c0
    SKD_METHOD void ExitFurniture();                    // sub_140679590
    SKD_METHOD float GetActorValuePercentage(uint32_t actorValue /* src: GUESS (high) */); // sub_140679a00
    SKD_METHOD float GetStaminaPercentage();            // sub_140679a70
    SKD_METHOD float GetHealthPercentage();             // sub_140679b50
    SKD_METHOD float GetVATSAreaFree(float unusedArg /* src: GUESS (low) */, float headingOffset /* src: GUESS (medium) */);                    // sub_1406a0470
    SKD_METHOD unsigned SetPathfindingGoalWithEvent(TESObjectREFR* goalTarget /* src: GUESS (medium) */, float scale /* src: GUESS (low) */); // sub_1406a9950
    SKD_METHOD unsigned char CanHeadTrack(TESObjectREFR* target /* src: GUESS (high) */, char checkCombat /* src: GUESS (medium) */); // sub_1406acdc0
    SKD_METHOD long long ConstructorInitialize(bool registerActor /* src: GUESS (medium) */); // sub_1406af650
    SKD_METHOD void StopAttack();                       // sub_1406c8830
    SKD_METHOD void DispelPermanentMagic(bool fromBase /* src: GUESS (high) */, bool fromAdded /* src: GUESS (high) */, bool extra /* src: GUESS (medium) */, bool refresh /* src: GUESS (medium) */);          // sub_1406d61e0
    SKD_METHOD int PruneInvalidHandles();               // sub_14077df10
    SKD_METHOD void HitMe(float* arData /* name src: FO4_PDB */); // sub_1406ca640
    SKD_METHOD void DecayVoiceRecoveryTime(float delta /* src: GUESS (high) */); // sub_1406c47a0
    SKD_METHOD void* UnregisterLocationDiscoveryListener(); // sub_14073e210
    SKD_METHOD unsigned char SendAnimationEvent_1407da9b0(int* eventId /* src: GUESS (medium) */, BSAnimationGraphManager* graphManager /* src: GUESS (low) */, unsigned int param4 /* src: GUESS (low) */, ProcessCallbackAdapter* param5 /* src: GUESS (low) */); // sub_1407da9b0
    SKD_METHOD bool PerformDefaultAction(int* id /* src: GUESS (medium) */, Opaque_1407db1c0_outEvent* outEvent /* src: GUESS (medium) */); // sub_1407db1c0
    SKD_METHOD void InitiateSummonCreatureDefendPackage(TESForm* form /* src: GUESS (high) */); // sub_14067ff40
    SKD_METHOD void InitiateImmediateWarningGuardPackage(unsigned* formId /* src: GUESS (medium) */, IAIWorldLocation* target /* src: GUESS (low) */, unsigned* handle /* src: GUESS (medium) */, float posX /* src: GUESS (low) */, float posY /* src: GUESS (low) */, float posZ /* src: GUESS (low) */, Struct_1404a5840* extra /* src: GUESS (low) */); // sub_1406804d0
    SKD_METHOD void InitiateBumpReactionPackage(TESObjectREFR* bumpTarget /* src: GUESS (medium) */, bool playIdle /* src: GUESS (medium) */, unsigned char skipGreet /* src: GUESS (medium) */); // sub_140680b40
    SKD_METHOD void InitiateLandingPackage(TESObjectREFR* target, bool setFlag800 /* src: GUESS (medium) */, bool setFlag1000 /* src: GUESS (medium) */); // sub_140680f20
    SKD_METHOD void VoiceSoundFunctionEx(int* soundHandle /* src: GUESS (medium) */, TESTopic* soundName /* src: GUESS (low) */, Actor* dialogueData /* src: GUESS (low) */, char* soundDesc /* src: GUESS (low) */, char skipNotify /* src: GUESS (low) */, int unusedArg /* src: GUESS (high) */, char allowFallback /* src: GUESS (low) */); // sub_14068ddc0
    SKD_METHOD char Shout(TESShout* entries /* src: GUESS (low) */, int index /* src: GUESS (medium) */, Actor* target /* src: GUESS (low) */);                   // sub_1406d8df0
    SKD_METHOD void UpdateShout(float deltaTime /* src: GUESS (medium) */); // sub_1406d8eb0
    SKD_METHOD void WerewolfAlarm(Actor* target /* src: GUESS (medium) */); // sub_140684100
    SKD_METHOD void* InitiateDeadReaction(Actor* target /* src: GUESS (medium) */); // sub_1406818a0
    SKD_METHOD bool EvaluateTargetCandidate(TESLevItem* levItem /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (medium) */, Opaque_140468e50_candidateData* candidateData /* src: GUESS (low) */, BGSPackageDataObjectList* outList /* src: GUESS (medium) */, unsigned char mode /* src: GUESS (low) */); // sub_140468e50
    SKD_METHOD float GetExtraMultiplier();              // sub_1401649b0
    SKD_METHOD float GetSpeedMultiplier();              // sub_1401649e0
    SKD_METHOD TESBoundObject* FindBestWeapon(TESNPC* query /* src: GUESS (low) */); // sub_1401e0de0
    SKD_METHOD bool RelayTargetAccepts();               // sub_1402e6a40
    SKD_METHOD int Add(int* handle /* src: GUESS (medium) */, long long altHandle /* src: GUESS (low) */); // sub_140304cf0
    SKD_METHOD void AddValue_8d330(int skipCheck /* src: GUESS (medium) */, unsigned char count /* src: GUESS (medium) */, float** values /* src: GUESS (medium) */, float* scale /* src: GUESS (medium) */); // sub_14038d330
    SKD_METHOD void MultiplyValue_8d3a0(int flag /* src: GUESS (low) */, unsigned char count /* src: GUESS (medium) */, float** entries /* src: GUESS (medium) */, float* scale /* src: GUESS (low) */); // sub_14038d3a0
    SKD_METHOD int CalculateWeaponDamageBonus(Actor* ctx /* src: GUESS (low) */, float baseValue /* src: GUESS (low) */, int scaleFlag /* src: GUESS (low) */, float threshold /* src: GUESS (low) */, int pct /* src: GUESS (low) */, int mult /* src: GUESS (low) */, char skipFalloff /* src: GUESS (low) */, int unk9 /* src: GUESS (low) */, int unk10 /* src: GUESS (low) */, int level /* src: GUESS (low) */, int count /* src: GUESS (low) */, char isHeavy /* src: GUESS (low) */); // sub_14041d230
    SKD_METHOD float ComputeClampedActorValueCurve(float x /* src: GUESS (medium) */); // sub_140420900
    SKD_METHOD unsigned char IsValidForAIProcessing();  // sub_1405606e0
    SKD_METHOD void RefreshPendingReevaluation();       // sub_140561b10
    SKD_METHOD bool HasLineOfSightToCombatTarget(long long unkArg /* src: GUESS (low) */); // sub_140562bb0
    SKD_METHOD unsigned int IsTargetWithinReach(Actor* target /* src: GUESS (low) */); // sub_140562d30
    SKD_METHOD void ReleaseCombatRefs();                // sub_140563770
    SKD_METHOD unsigned int BuildCapsuleShapeRecord(void* record__p); // sub_140566970
    SKD_METHOD unsigned int BuildCombatBoundsRecord(float* pos /* src: GUESS (medium) */, void* outRecord__p); // sub_140566b20
    SKD_METHOD void BuildCollisionCapsule(const float* point /* src: GUESS (medium) */, void* desc__p); // sub_140566ce0
    SKD_METHOD NiNode* GetNamedNodeOr3D();              // sub_1405d58e0
    SKD_METHOD void* CreateActiveEffect(MagicItem* context /* src: GUESS (low) */, Struct_1405baa30* sourceData /* src: GUESS (low) */); // sub_1405e5380
    SKD_METHOD unsigned long long SetLastSpeaker(TESObjectREFR* src /* src: GUESS (medium) */); // sub_1405f0a10
    SKD_METHOD char ResetStateAfterTeleport();          // sub_14066fe00
    SKD_METHOD BGSBodyPartData* GetBodyPartData();        // sub_140671af0
    SKD_METHOD void RagdollInstant(void* actionData__p);    // sub_140671dc0
    SKD_METHOD char* GetLocationOnActor();              // sub_140672610
    SKD_METHOD void OffsetLocationByWaterLevel(float* arLocation /* name src: FO4_PDB */); // sub_140672670
    SKD_METHOD BGSSoundDescriptorForm* GetPickUpSound(TESBoundObject* form /* src: GUESS (high) */, unsigned char variant /* src: GUESS (low) */, char useSpecialSlots /* src: GUESS (low) */);        // sub_140672a70
    SKD_METHOD unsigned char IsInDialoguewithPlayer();  // sub_140672e00
    SKD_METHOD void ForceGreetPlayer(TESTopicInfo* target /* src: GUESS (low) */);      // sub_140673550
    SKD_METHOD TESTopicInfo* GetForceGreetTopic();      // sub_1406735d0
    SKD_METHOD bool CanBeTargeted();                    // sub_140673720
    SKD_METHOD bool HasBlood();                         // sub_140673880
    SKD_METHOD bool IsActorValueNonZero();              // sub_1406739d0
    SKD_METHOD bool CanFlyHere();                       // sub_140673c50
    SKD_METHOD unsigned char GetInjured();              // sub_140673c80
    SKD_METHOD unsigned char GetRequiresIdleStop();     // sub_140673d00
    SKD_METHOD bool CheckActorStuckPathingWhileAnimationDriven(); // sub_140673d40
    SKD_METHOD char HasNoRumors();                      // sub_140673ea0
    SKD_METHOD void CalculateEssentialProtected();      // sub_140673f30
    SKD_METHOD void SetHeading(float* target /* src: GUESS (medium) */); // sub_1406741b0
    SKD_METHOD bool QDoubleGravity();                   // sub_140674250
    SKD_METHOD void AttackAlarm(Actor* target /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */);                // sub_140682e70
    SKD_METHOD void AttackAlarm(Actor* victim /* src: GUESS (low) */, char isMinorCrime /* src: GUESS (low) */, int crimeKind /* src: GUESS (medium) */);           // sub_140682ed0
    SKD_METHOD unsigned char IsPlayerResistingArrest();   // sub_140684450
    SKD_METHOD unsigned char IsArrestingActor();        // sub_140684520
    SKD_METHOD void WarpActorAndFollowers(void* position /* src: GUESS (low) */, float heading /* src: GUESS (low) */, float arg4 /* src: GUESS (low) */, TESObjectCELL* target1 /* src: GUESS (medium) */, TESWorldSpace* target2 /* src: GUESS (medium) */, unsigned char flag7 /* src: GUESS (low) */, unsigned char flag8 /* src: GUESS (low) */, unsigned char flag9 /* src: GUESS (low) */); // sub_1406845f0
    SKD_METHOD bool CollectFollowers(void* scrap__p);              // sub_140684f20
    SKD_METHOD float ComputeOffsetForFollowers();       // sub_1406851b0
    SKD_METHOD float ComputeOffsetForFollowers(void* itemList__p, float pad /* src: GUESS (medium) */); // sub_140685290
    SKD_METHOD float GetFlightRadius();                 // sub_140685930
    SKD_METHOD float GetHeight();                       // sub_140685a30
    SKD_METHOD float GetSneakHeight(bool flag);         // sub_140685b30
    SKD_METHOD bool CanSneak();                         // sub_140685bc0
    SKD_METHOD bool IsPointSubmergedMoreThan(void* src__p, TESObjectCELL* extra /* src: GUESS (low) */, float threshold /* src: GUESS (medium) */); // sub_140685c00
    SKD_METHOD float GetThresholdExcessRatio(float threshold /* src: GUESS (medium) */, TESObjectCELL* target /* src: GUESS (low) */); // sub_140685c30
    SKD_METHOD void CalculateMountPointClear();         // sub_140686260
    SKD_METHOD void SetMountDismount(char flag /* src: GUESS (medium) */);       // sub_140686420
    SKD_METHOD void SetAngryAtPlayer(unsigned char on /* src: GUESS (medium) */); // sub_1406864b0
    SKD_METHOD char GetHasBeenEaten();                  // sub_140686520
    SKD_METHOD bool ShouldTalkTo(TESObjectREFR* apRef /* name src: FO4_PDB */); // sub_140686660
    SKD_METHOD unsigned char CanTalk();                 // sub_140686770
    SKD_METHOD long long FinalizeInitPackageLocationsFromPathing(void* context /* src: GUESS (low) */, TESObjectCELL* ctxA /* src: GUESS (low) */, TESWorldSpace* ctxB /* src: GUESS (low) */); // sub_140686fa0
    SKD_METHOD unsigned char PathFindImmediate();             // sub_140687340
    SKD_METHOD void UpdateHeadTrackAngles();            // sub_140687590
    SKD_METHOD bool CanRotate();                        // sub_140687940
    SKD_METHOD bool CanUseOrCheckState();               // sub_140687a40
    SKD_METHOD void SetDontMove_87ba0(char forceStop /* src: GUESS (low) */); // sub_140687ba0
    SKD_METHOD void ProcessActivateRef(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_140687f70
    SKD_METHOD void UpdateCurrentPathTarget();          // sub_140688200
    SKD_METHOD bool CalculateIntimidateSuccess();       // sub_1406885e0
    SKD_METHOD float DifficultyLevelAdjustHealthModifier(float value /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */); // sub_1406892f0
    SKD_METHOD void PutItemInReference(TESBoundObject* item /* src: GUESS (medium) */, BaseExtraList* unused /* src: GUESS (low) */, TESObjectREFR* src /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int filter /* src: GUESS (low) */); // sub_14068a6c0
    SKD_METHOD void ProcessExtraDataList(Character* context /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */); // sub_14068a930
    SKD_METHOD char* GetExtraDataByIndex(int index /* src: GUESS (low) */); // sub_14068aae0
    SKD_METHOD unsigned int GetAmmoCount(TESAmmo* extra /* src: GUESS (low) */); // sub_14068ab20
    SKD_METHOD long long GetRelatedObjectValue(int value /* src: GUESS (low) */); // sub_14068ab50
    SKD_METHOD void* GetBestWeapon(int arg /* src: GUESS (low) */);   // sub_14068ab80
    SKD_METHOD long long GetExtraDataValue_14068ac40(); // sub_14068ac40
    SKD_METHOD void RemovePickedUpObjectFromWorld(char deferDestroy /* src: GUESS (low) */); // sub_14068b620
    SKD_METHOD void CombatStateActiveChange(char flag /* src: GUESS (high) */); // sub_14068bfe0
    SKD_METHOD void UpdateAIProcess(int value /* src: GUESS (low) */, void* data__p); // sub_14068cb60
    SKD_METHOD void LoadLipFile(void* obj, char useResourceName /* src: GUESS (medium) */);        // sub_14068ebb0
    SKD_METHOD char GetExtraDataFlag();                 // sub_14068ec60
    SKD_METHOD void HeavyBreath(unsigned extraFlags /* src: GUESS (low) */, char forceCall /* src: GUESS (low) */);             // sub_14068ec90
    SKD_METHOD void InitiateStealWarning();             // sub_140690780
    SKD_METHOD bool IsProcessingTresPassAlarm();        // sub_140690b20
    SKD_METHOD int* GetCollisionObjectFilter(int* outValue /* src: GUESS (high) */); // sub_140690c40
    SKD_METHOD long long CleanUpOtherMobileObjects();   // sub_140690cb0
    SKD_METHOD bool CalculateDarkEnoughForTorch();      // sub_140691050
    SKD_METHOD void InitiateFindWeaponorArrow(bool useAltFlag /* src: GUESS (low) */, unsigned int value /* src: GUESS (low) */); // sub_140691220
    SKD_METHOD float DoGetMovementRadius_1406b5b00();   // sub_1406b5b00
    SKD_METHOD float DoGetMovementWidth_1406b5b40();    // sub_1406b5b40
    SKD_METHOD float DoGetMovementLength_1406b5b80();   // sub_1406b5b80
    SKD_METHOD bool IsFollowing();                      // sub_140691cc0
    SKD_METHOD void RefreshControllerHandle(unsigned char flag /* src: GUESS (low) */);              // sub_140691fe0
    SKD_METHOD void HideShieldHelper(void* listRef__p, char enable /* src: GUESS (medium) */); // sub_140692100
    SKD_METHOD long long GetFireNode(TESObjectWEAP* weapon /* src: GUESS (low) */);             // sub_140692260
    SKD_METHOD float GetCachedMovementSpeed_140692340(); // sub_140692340
    SKD_METHOD float GetCachedMovementSpeed_140692460(); // sub_140692460
    SKD_METHOD float GetScale_140692740();              // sub_140692740
    SKD_METHOD float GetMovementSpeed_140692790();      // sub_140692790
    SKD_METHOD float GetMovementSpeed_140692800(char* lookupKey /* src: GUESS (low) */, int index /* src: GUESS (medium) */); // sub_140692800
    SKD_METHOD void AdjustSpeedForFollowing(TESObjectREFR* other /* src: GUESS (medium) */, float* outValue /* src: GUESS (medium) */, float windowMin /* src: GUESS (low) */, float windowMax /* src: GUESS (low) */, float windowMid /* src: GUESS (low) */);    // sub_140692920
    SKD_METHOD bool MoveToSafePoint(bool force /* src: GUESS (high) */);     // sub_140693c70
    SKD_METHOD void RemoveFleeTarget(TESObjectREFR* apRef /* name src: FO4_PDB */); // sub_140694720
    SKD_METHOD bool IsBelowMovementSpeedLimit(float threshold /* src: GUESS (high) */); // sub_140696970
    SKD_METHOD bool GetShowHealthBar();                 // sub_140696a60
    SKD_METHOD NiNode* GetClosestBone(float* startPos /* src: GUESS (medium) */, float* dirIn /* src: GUESS (medium) */);         // sub_140697030
    SKD_METHOD void CollectNodeSubtree(NiNode* node /* src: GUESS (medium) (vtbl +0x18 probe, children at +0x118) */, char isChild /* src: GUESS (medium) (0 = top-level call, resets table) */); // sub_140697450
    SKD_METHOD NiAVObject* ExplodeLimb(unsigned int index /* src: GUESS (low) */, void* src__p, void* xform__p, bool launch /* src: GUESS (low) */);         // sub_140697510
    SKD_METHOD long long IsSkinnedToLimb(unsigned int mode /* src: GUESS (low) */, NiNode* outList /* src: GUESS (low) */);         // sub_140697b20
    SKD_METHOD void DismemberHead(bool keepTransform /* src: GUESS (low) */);               // sub_140697d10
    SKD_METHOD void HideDecapitateParts(NiAVObject* obj /* src: GUESS (medium) */, char lowBand /* src: GUESS (low) */, char skipInBand /* src: GUESS (low) */);      // sub_140698490
    SKD_METHOD void UpdateDismemberedLimbVel();         // sub_140698650
    SKD_METHOD void CreateDismemberedLimbs();           // sub_140698ca0
    SKD_METHOD char RemoveDismemberedLimb(unsigned id /* src: GUESS (medium) */); // sub_140698fd0
    SKD_METHOD char RestoreDismemberedLimb(unsigned formId /* src: GUESS (low) */); // sub_140699050
    SKD_METHOD bool IsLocationSafe(const float* pos /* src: GUESS (high) */);     // sub_14069be70
    SKD_METHOD unsigned* GetCommandingActor(unsigned* out);            // sub_14069c120
    SKD_METHOD bool IsUsingWeapon();                    // sub_14069c160
    SKD_METHOD void AddFactionMinorCrime(unsigned a2 /* src: GUESS (low) (forwarded to sub_1403b4cd0) */); // sub_14069c810
    SKD_METHOD void AddFactionMajorCrime(unsigned eventArg /* src: GUESS (low) forwarded to each flagged form */);      // sub_14069c930
    SKD_METHOD void ClearCachedFactionFightReaction(TESForm* target /* src: GUESS (medium) */); // sub_14069d0d0
    SKD_METHOD long long UpdateCachedFactionData();     // sub_14069d120
    SKD_METHOD int GetActorAggression();                // sub_14069d160
    SKD_METHOD int GetActorConfidence();                // sub_14069d1c0
    SKD_METHOD void AddRemoveRelationsonOwnershipFactionsToPlayer(bool useFirstSink /* src: GUESS (low) */, int relationRank /* src: GUESS (low) */); // sub_14069d1f0
    SKD_METHOD void AddBackCrime(Struct_14069dbd0* item /* src: GUESS (medium) */);  // sub_14069dbd0
    SKD_METHOD void QueueEquipObject(TESBoundObject* node /* src: GUESS (medium) */, void* ctx__p); // sub_14069dce0
    SKD_METHOD void QueueUnequipObject(TESBoundObject* payload1 /* src: GUESS (low) */, ActorEquipCache* payload2 /* src: GUESS (low) */);  // sub_14069ddc0
    SKD_METHOD void ProcessDamageImpacts();             // sub_14069f7b0
    SKD_METHOD void BlockHit();                         // sub_14069fa60
    SKD_METHOD void Recoil(unsigned char slot /* src: GUESS (medium) */);                          // sub_14069fb20
    SKD_METHOD void SetRunOnceExtraPackage(TESPackage* extraArg /* src: GUESS (low) */, TESObjectCELL* extraArgs /* src: GUESS (low) */); // sub_14069fe70
    SKD_METHOD bool IsProcessBusyWithTarget();          // sub_1406a00c0
    SKD_METHOD void SetPlayerTeammate(char set26 /* src: GUESS (medium) */, char set80 /* src: GUESS (low) */); // sub_1406a01c0
    SKD_METHOD float GetVATSTargetVisible(TESObjectREFR* target /* src: GUESS (high) */, float angle /* src: GUESS (high) */); // sub_1406a07c0
    SKD_METHOD unsigned char ShouldReset(unsigned a, char flag);                    // sub_1406a0e40
    SKD_METHOD unsigned long long GetEquippedItemTypeFlags(); // sub_1406a0f50
    SKD_METHOD unsigned GetCurrentProcessEntryValue();  // sub_1406a1020
    SKD_METHOD bool IsInAir();                          // sub_1406a1470
    SKD_METHOD void RememberPackageStartLocation();     // sub_1406a2150
    SKD_METHOD void UpdatePackageStartLocation();       // sub_1406a2200
    SKD_METHOD void RemoveDetectionListener(Actor* target /* src: FO4_PDB */ /* src: GUESS (low) */, void* apListener__p); // sub_1406a23c0
    SKD_METHOD unsigned char RequestLOS(Actor* other /* src: GUESS (low) */, unsigned subKey /* src: GUESS (low) */); // sub_1406a2400
    SKD_METHOD unsigned char Request360LOS(Actor* target /* src: GUESS (low) (passed to knowledge lookup) */, unsigned index /* src: GUESS (low) (entry selector for second lookup) */);       // sub_1406a2460
    SKD_METHOD unsigned RequestLOSLocation(TESObjectREFR* ctx /* src: GUESS (low) */, unsigned index /* src: GUESS (low) */); // sub_1406a24c0
    SKD_METHOD void ForceDetectEvent(Actor* targetRef /* src: GUESS (low) */);     // sub_1406a2580
    SKD_METHOD bool CanDetectActor(Actor* key /* src: GUESS (medium) */);    // sub_1406a2670
    SKD_METHOD float CalculateViewDelta(float* pos /* src: GUESS (high) */);    // sub_1406a32c0
    SKD_METHOD float CalculateNormalizedLightLevel();   // sub_1406a4030
    SKD_METHOD float GetHeadTrackConeAngle();           // sub_1406a4150
    SKD_METHOD unsigned char HasRequestedFlight();      // sub_1406a4470
    SKD_METHOD void StartFlight(int mode /* src: GUESS (low) */); // sub_1406a4530
    SKD_METHOD long long StartFlightAction();           // sub_1406a4840
    SKD_METHOD void StartHover();                       // sub_1406a4c70
    SKD_METHOD bool IsHovering();                       // sub_1406a4f80
    SKD_METHOD long long SetFlying(bool flag /* src: GUESS (low) */);       // sub_1406a4fe0
    SKD_METHOD int GetFlightLandingRequestType();       // sub_1406a5040
    SKD_METHOD void TurnOffHeadtracking();              // sub_1406a54e0
    __declspec(noinline) ActorMover* GetCurrentActorMover();      // sub_1406a5540
    SKD_METHOD bool SetPathfindingGoal(void* holder__p);            // sub_1406a56b0
    SKD_METHOD unsigned char SetPathfindingFlee(void* rhs__p); // sub_1406a5b00
    SKD_METHOD unsigned char CheckMountRootRefs(void* refList__p); // sub_1406a5b30
    SKD_METHOD void PropagateToMount(void** data /* src: GUESS (low) */); // sub_1406a5b60
    SKD_METHOD void UpdateMountRoot(void** extra /* src: GUESS (low) */); // sub_1406a5b90
    SKD_METHOD void GetCurrentPathingRequest(void* b__p); // sub_1406a5bc0
    SKD_METHOD char RequestRotate(float rangeMin /* src: GUESS (low) */, float rangeMax /* src: GUESS (low) */);        // sub_1406a5cc0
    SKD_METHOD char RequestRotate(float fx /* src: GUESS (medium) */, float fy /* src: GUESS (medium) */, void* ctx__p);          // sub_1406a5e20
    SKD_METHOD char RotateActor(float heading /* src: GUESS (low) */, float turnSpeed /* src: GUESS (low) */);           // sub_1406a5ec0
    SKD_METHOD unsigned CalcRestrictions(float v /* src: GUESS (low) */);        // sub_1406a5f80
    __declspec(noinline) void ClearPath();                        // sub_1406a61f0
    SKD_METHOD bool IsMounted();                        // sub_1406a6920
    SKD_METHOD bool IsPathingComplete();                // sub_1406a6940
    SKD_METHOD unsigned char IsMountRootPackageActive(); // sub_1406a6960
    SKD_METHOD bool IsStopping();                       // sub_1406a69a0
    SKD_METHOD bool HasActivePath();                    // sub_1406a6a00
    SKD_METHOD unsigned int IsOnWaterTriangle();            // sub_1406a6a40
    SKD_METHOD void SetLookAtTarget(void* p__p, float a, float b, float e);     // sub_1406a6b20
    SKD_METHOD void ClearLookAtTarget();                // sub_1406a6c90
    SKD_METHOD int GetCurrentMovementType();            // sub_1406a6dd0
    SKD_METHOD __int64 ComputeDistanceFromPathAndGoal(Struct_1411b6f20* data /* src: GUESS (low) */, void* context__p); // sub_1406a6ea0
    SKD_METHOD uint8_t ComputeDistanceFromPathAndGoal(void* arg2 /* src: GUESS (low) */, void* arg3__p, void* arg4__p, void* arg5__p); // sub_1406a6f20
    SKD_METHOD unsigned char GetCurrentPathfindingGoal(void* arg__p);  // sub_1406a6ff0
    SKD_METHOD bool GetCurrentPathfindingGoal(long long data /* src: GUESS (low) */);    // sub_1406a7020
    SKD_METHOD float* GetNextNodeLocation(float* out /* src: GUESS (medium) */); // sub_1406a7050
    SKD_METHOD long long ClearMountRoot();              // sub_1406a70a0
    SKD_METHOD char ProcessMountRoot_1406a70c0();       // sub_1406a70c0
    SKD_METHOD long long ResetMountState();             // sub_1406a70e0
    SKD_METHOD bool IsRagdollDriven();                  // sub_1406a7530
    SKD_METHOD char ApplyScaleToNamedNodes(NiObjectNET* container /* src: GUESS (low) */); // sub_1406a7660
    __declspec(noinline) float CalculateCachedRadius() throw(...);           // sub_1406a7910
    __declspec(noinline) float ComputeScaledBoundExtent() throw(...);        // sub_1406a79d0
    __declspec(noinline) float UpdateHeight() throw(...);                    // sub_1406a7a80
    SKD_METHOD float CalculateCachedForwardLength();    // sub_1406a7b30
    __declspec(noinline) float CalculateCachedEyeLevel() throw(...);         // sub_1406a7bd0
    SKD_METHOD void* UpdateRootNodeHeight();            // sub_1406a7c90
    SKD_METHOD void* SyncProcessMovementSpeed();        // sub_1406a7ce0
    SKD_METHOD void* UpdateModelScale();                // sub_1406a7d30
    SKD_METHOD void* PrecacheData_a7dd0();        // sub_1406a7dd0
    SKD_METHOD long long OnWarpActor(MovementMessageWarpToLocation* warp /* src: GUESS (medium) */);                 // sub_1406a7fb0
    SKD_METHOD long long OnMovementBlocked();           // sub_1406a8460
    SKD_METHOD __int64 OnSetStaticPath(MovementMessageSetStaticPath* src /* src: GUESS (low) */);            // sub_1406a9570
    SKD_METHOD __int64 SyncMovementControllerState(MovementMessageMovementTypeChange* other /* src: GUESS (low) */); // sub_1406a95a0
    SKD_METHOD long long ProcessActionRequest(void* actionData__p); // sub_1406a9600
    SKD_METHOD unsigned int OnApproachDoor(void* source__p);             // sub_1406a9700
    SKD_METHOD long long HandleMovementMessage(MovementMessageMovementTypeChange* obj /* src: GUESS (low) */); // sub_1406a98a0
    SKD_METHOD void SendPlacementRequest(unsigned int* formId /* src: GUESS (low) */, float* pos /* src: GUESS (low) */, float* rot /* src: GUESS (low) */, float scaleX /* src: GUESS (low) */, float scaleY /* src: GUESS (low) */); // sub_1406a9c90
    SKD_METHOD void ClearKeepOffsetFromActor_a9dd0();          // sub_1406a9dd0
    SKD_METHOD char UsesHorseControls();      // sub_1406ab930
    SKD_METHOD bool QMountCanEnterCombat();             // sub_1406abaa0
    SKD_METHOD long long SetCart(int* id /* src: GUESS (medium) */); // sub_1406abc00
    SKD_METHOD char InitiateMountPackage(Actor* a2);    // sub_1406abe40
    SKD_METHOD unsigned char PlaceMountAtClosestMountMarker(Actor* actor /* src: GUESS (low) */); // sub_1406ac8e0
    SKD_METHOD void UpdateExtraArrows3D(bool flag /* src: GUESS (medium) */);     // sub_1406ac9c0
    SKD_METHOD void RemoveExtraArrows3D();              // sub_1406aca00
    SKD_METHOD bool CanUseMount();                      // sub_1406acc10
    SKD_METHOD void UnloadRaceData();                   // sub_1406ad910
    SKD_METHOD bool IsAimModifierActive();              // sub_1406adb90
    SKD_METHOD float GetAimHeading();                   // sub_1406add10
    SKD_METHOD float GetAimLooking();                   // sub_1406add70
    SKD_METHOD float GetMaximumAimHeadingAngle();       // sub_1406ade00
    SKD_METHOD float GetScaledFloatSetting();           // sub_1406ade50
    SKD_METHOD bool GetFreezeGraphLocomotionChannel();  // sub_1406adea0
    SKD_METHOD bool GetFreezeGraphLocomotionEvents();   // sub_1406adef0
    SKD_METHOD void ResetTweenerReferenceFrame();       // sub_1406adf40
    SKD_METHOD bool ShouldEscortPlayerToRef(TESObjectREFR* refKey /* src: GUESS (low) */); // sub_1406ae010
    SKD_METHOD void ForceUpdateCachedMovementType();    // sub_1406ae230
    SKD_METHOD bool ComputeMovementType(char* lookupKey /* src: GUESS (low) */, char* extra /* src: GUESS (low) */); // sub_1406ae380
    SKD_METHOD bool ComputeMovementSpeeds(BGSMovementType* src /* src: GUESS (low) */, unsigned int* outStruct /* src: GUESS (medium) */); // sub_1406ae3e0
    SKD_METHOD char SetSwimming(char enable /* src: GUESS (medium) */);     // sub_1406ae890
    SKD_METHOD bool GetWantSprinting();                 // sub_1406aec50
    SKD_METHOD bool GetTurning();                       // sub_1406aeff0
    SKD_METHOD char GetHadTimeToFindPathErrors();       // sub_1406af050
    SKD_METHOD unsigned char GetGraphSprinting();              // sub_1406af090
    SKD_METHOD char QueryMovementTargetPosition(TESIdleForm* srcRec /* src: GUESS (low) */, unsigned char forceFlag /* src: GUESS (low) */, void* outPosA__p, void* outPosB__p); // sub_1406af270
    SKD_METHOD unsigned FindMissedPackages(void* refs__p, void* scrap__p, int* cursor /* src: GUESS (medium) iterator state a4 */, int* bounds /* src: GUESS (medium) limits a5 */, int maxByte /* src: GUESS (low) compared with signed record byte */, TESObjectREFR* extra /* src: GUESS (low) passed to sub_14049e730 */);        // sub_1406af9d0
    SKD_METHOD void UpdateAnimGraphHandVariables();     // sub_1406afca0
    SKD_METHOD void* UpdateSceneGraph();                // sub_1406afef0
    SKD_METHOD void ApplyCriticalStage();               // sub_140693a00
    SKD_METHOD int GetDamageLocation(NiNode* candidate /* src: GUESS (medium) */);     // sub_1406972a0
    SKD_METHOD char IsSkinnedToLimb_97330(void* obj__p, NiNode* ctxC /* src: GUESS (low) */); // sub_140697330
    SKD_METHOD void TriggerPain(bool sendUpdate /* src: GUESS (low) */, bool checkSpecial /* src: GUESS (low) */);            // sub_14069bc90
    SKD_METHOD void* GetWeaponPosition_c9fa0(bool firstPerson /* src: GUESS (low) */);  // sub_1406c9fa0
    SKD_METHOD void DoWeaponKillForce(Actor* mode /* src: GUESS (low) */, float strength /* src: GUESS (low) */, float impulseScale /* src: GUESS (low) */, float* dir /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */, bool useWorldDir /* src: GUESS (low) */, Struct_1404048e0* ctx /* src: GUESS (low) */); // sub_1406cecb0
    SKD_METHOD unsigned int UpdateFlag0x2000();                 // sub_1406aff70
    SKD_METHOD bool CanPlayAnimationGraphAction();      // sub_1406b13d0
    SKD_METHOD void ReparentWeaponHelper(TESObjectWEAP* state /* src: GUESS (low) */, char clearFlag /* src: GUESS (medium) */, void* obj__p, char useAltPath /* src: GUESS (medium) */); // sub_1406b2330
    SKD_METHOD float GetUpdateTimeSinceLastUpdate();    // sub_1406b3c40
    SKD_METHOD double ComputeTargetDesirability(Actor* ref /* src: GUESS (medium) */);    // sub_1406b3d80
    SKD_METHOD bool ShouldRotateToTrack();              // sub_1406b4a30
    SKD_METHOD void UpdateMovementType(); // sub_1406b5240
    SKD_METHOD long long UpdateSprinting_1406b5520();       // sub_1406b5520
    SKD_METHOD void IntegrateFactionArrays(unsigned* arOutArray /* name src: FO4_PDB */); // sub_1406b5e60
    SKD_METHOD Actor* FindFirstActorInRangeOfPos(bool skipAux /* src: GUESS (medium) */); // sub_1406b5f30
    SKD_METHOD long long LookupAndDispatch(BGSKeyword* key /* src: GUESS (low) */, void* arg3__p, void* arg4__p); // sub_1406b6720
    SKD_METHOD unsigned int QueryMovementControllerHook(TESIdleForm* idleForm /* src: GUESS (low) */, void* a3__p, void* a4__p); // sub_1406b6790
    SKD_METHOD void SetupGraphTweener(void* pos__p, float* rot /* src: GUESS (medium) */);                // sub_1406b6920
    SKD_METHOD long long Repath();                      // sub_1406b6a90
    SKD_METHOD void StartFlightActionEntry();           // sub_1406b6cb0
    SKD_METHOD long long GetKillEventSinkResult(void* key__p); // sub_1406b7130
    static SKD_METHOD __int64 NotifyOfHorseTheft();        // sub_1406b7230
    SKD_METHOD void ProcessExtraDataList_1406b7260();   // sub_1406b7260
    SKD_METHOD void QueueWornItemModels();              // sub_1406b72c0
    SKD_METHOD void* dtor();          // sub_1406ba3b0
    SKD_METHOD long long ReleaseThreadState();          // sub_1406bae20
    SKD_METHOD unsigned char HasInteraction();    // sub_1406bdf20
    SKD_METHOD bool IsBeingRidden();                    // sub_1406be200
    SKD_METHOD bool IsActorValueDamaged(unsigned int index /* src: GUESS (low) */);   // sub_1406c44f0
    SKD_METHOD void ApplyActorValueDelta(int idx, float t); // sub_1406c47f0
    SKD_METHOD void RefreshActorValueFlags();           // sub_1406c5860
    SKD_METHOD float GetUncachedPermanentActorValue(unsigned int actorValue); // sub_1406c62e0
    SKD_METHOD float GetDamagedActorValueRegenDelay(int actionId /* src: GUESS (medium) */); // sub_1406c6380
    SKD_METHOD __int64 CheckActorValueDamaged(unsigned int value /* src: GUESS (low) */);         // sub_1406c6520
    SKD_METHOD void CarryWeightModifiedCallback(void* unused__p, float rangeMin /* src: GUESS (low) */, float rangeDelta /* src: GUESS (low) */); // sub_1406c67c0
    SKD_METHOD BGSSaveLoadGame* GetActiveProcessor(); // sub_1406c6860
    SKD_METHOD void UpdateConcentrationCast(unsigned unusedArg /* src: GUESS (low) */, float timeLeft /* src: GUESS (low) */, float delta /* src: GUESS (low) */); // sub_1406c6c40
    static SKD_METHOD long long SendDragonSoulsGainedEvent_1406c6fc0(); // sub_1406c6fc0
    SKD_METHOD void SetValueAndNotify(int kind /* src: GUESS (low) */, clib::BSTArray<void>* slotTable /* src: GUESS (low) */, void* eventArg__p); // sub_1406c6fe0
    SKD_METHOD void ApplyActorValueDelta_1406c7080(unsigned int kind /* src: GUESS (medium) */, clib::BSTArray<void>* ctx /* src: GUESS (low) */, void* extra__p); // sub_1406c7080
    SKD_METHOD void ProcessValueChange(unsigned int kind /* src: GUESS (medium) */, clib::BSTArray<void>* data /* src: GUESS (low) */, void* extra__p); // sub_1406c7160
    SKD_METHOD long long SetCombatStyle(long long apCombatStyle /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_1406c8060
    SKD_METHOD bool IsDeadState();                      // sub_1406c8a60
    SKD_METHOD unsigned char IsIgnoringCombat();        // sub_1406c98c0
    SKD_METHOD TESForm* GetEquippedWeaponEnchantment_ca170(void* param2__p); // sub_1406ca170
    SKD_METHOD TESObjectARMO* GetEquippedShieldObject(); // sub_1406ca230
    SKD_METHOD int GetPackedProcessState();             // sub_1406ca290
    SKD_METHOD __int64 LookupRaceKeyedData(int key /* src: GUESS (medium) */); // sub_1406ca2f0
    __declspec(noinline) void SetLastHitData(void* arg__p);                 // sub_1406cb840
    __declspec(noinline) void ClearLastHitData();                 // sub_1406cb8b0
    SKD_METHOD char CanUseFurniture();                  // sub_1406cba30
    SKD_METHOD void InitLightingPropertyPtr(BSFadeNode* node /* src: GUESS (medium) */);  // sub_140672750
    SKD_METHOD bool CanFly();                           // sub_140673bb0
    SKD_METHOD char IsHorse();                          // sub_1406ab8e0
    SKD_METHOD bool IsAttackReady();                      // sub_1406cbab0
    SKD_METHOD bool CanBash();                          // sub_1406cbb70
    SKD_METHOD char CanPerformVoiceAction(int mode /* src: GUESS (low) */); // sub_1406cbc60
    SKD_METHOD unsigned char GetFixedStringBoolFlag();  // sub_1406cbd70
    SKD_METHOD Character* FindMeleeTarget();            // sub_1406cc490
    SKD_METHOD void DoCombatSpellApply(SpellItem* actor /* src: GUESS (medium) */, TESForm* source /* src: GUESS (medium) */);  // sub_1406cc990
    SKD_METHOD unsigned char GetAnimationBoolVariable(); // sub_1406ccb10
    SKD_METHOD unsigned char QueryFixedStringFlag();    // sub_1406ccb50
    SKD_METHOD bool GetGraphVariableBool_1406ccb90();   // sub_1406ccb90
    SKD_METHOD unsigned char GetAnimGraphVariableBool(); // sub_1406ccc10
    SKD_METHOD float HandleBleedoutHealthModification(float elapsed /* src: GUESS (low) */, float window /* src: GUESS (low) */); // sub_1406cf330
    SKD_METHOD TESObjectREFR* PredictProjectileHit(TESObjectREFR* target /* src: GUESS (high) */, MagicItem* spell /* src: GUESS (high) */, bool isLeftHand /* src: GUESS (high) */); // sub_1406cf490
    SKD_METHOD void ProcessDeferredStateUpdate();       // sub_1406d1f40
    SKD_METHOD bool CanInteractionTeleport();           // sub_1406d2f90
    SKD_METHOD unsigned int* GetMountHandle(unsigned int* outValue /* src: GUESS (medium) */);              // sub_1406d3120
    SKD_METHOD unsigned* GetRiderHandle(unsigned* outValue /* src: GUESS (medium) */);   // sub_1406d31f0
    SKD_METHOD void HandleFailedInteractionPackage();   // sub_1406d3ad0
    SKD_METHOD char RemoveShout(void* form /* src: GUESS (low) */); // sub_1406d4260
    SKD_METHOD bool IsRefractive();                     // sub_1406d4620
    SKD_METHOD void Eat(char* alchemyItem /* src: GUESS (medium) */, ExtraDataList* extraData /* src: GUESS (medium) */); // sub_1406d5550
    SKD_METHOD long long PreloadPermanentMagic();       // sub_1406d63e0
    SKD_METHOD long long UnloadPermanentMagic();        // sub_1406d6520
    SKD_METHOD long long WhoIsCasting();                // sub_1406d6820
    SKD_METHOD bool HasCastableSpell(int aeWhichHand /* name src: FO4_PDB */); // sub_1406d6d00
    SKD_METHOD __int64 HandleMustStopTrigger();          // sub_1406d70b0
    SKD_METHOD bool WouldSpellKill(TESObjectREFR* tgt /* src: GUESS (medium) */, MagicItem* cont /* src: GUESS (high) */, char useScale /* src: GUESS (medium) */, float* out1 /* src: GUESS (high) */, float* out2 /* src: GUESS (high) */, char gate /* src: GUESS (medium) */);                // sub_1406d7160
    SKD_METHOD void ReAddCasterLights(ShadowSceneNode* arShadowSceneNode /* name src: FO4_PDB */); // sub_1406d7510
    SKD_METHOD char EvaluateCollisionProbe(void* probe__p); // sub_1406d8400
    SKD_METHOD void InitCommandedActor(Actor* apCommander /* name src: FO4_PDB */, ActiveEffect* apActiveEffect /* name src: FO4_PDB */); // sub_1406d87a0
    SKD_METHOD long long CleanupCommandedActor(ActiveEffect* apActiveEffect /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_1406d8ac0
    SKD_METHOD long long CheckSummonedActor(char flag); // sub_1406d8d00
    SKD_METHOD int GetSoul();               // sub_1406d9500
    SKD_METHOD void PostReanimate();                    // sub_1406d98f0
    SKD_METHOD void HandleKillBlowRecharge(Actor* record /* src: GUESS (medium) */, TESBoundObject* sourceObject /* src: GUESS (medium) */, MagicItem* resourceRecord /* src: GUESS (low) */, int resourceValue /* src: GUESS (low) */);           // sub_1406d9c70
    static SKD_METHOD void NotifyAndReleaseHandle();    // sub_1406e5320
    static SKD_METHOD long long RunDebugInterfaceAction(); // sub_1406e57d0
    SKD_METHOD char QueueForScrapList(clib::BSScrapArray<void>* list /* src: GUESS (medium) */); // sub_14071a570
    SKD_METHOD bool CanAcquireCombatTarget(Actor* B);   // sub_14071d540
    SKD_METHOD bool IsInteractionVetoedByCrime(PlayerCharacter* player /* src: GUESS (high) */); // sub_14071d610
    SKD_METHOD bool IsOutmatchedBy(Actor* other /* src: GUESS (medium) */); // sub_14071d790
    SKD_METHOD bool IsValidCombatTarget_14071d8c0(Actor* target /* src: GUESS (medium) */); // sub_14071d8c0
    SKD_METHOD char IsValidTargetFor(Actor* B);         // sub_14071d920
    SKD_METHOD bool IsValidCombatTarget_14071d9d0(Actor* target /* src: GUESS (medium) */); // sub_14071d9d0
    SKD_METHOD char CanTargetActor(Actor* B /* src: GUESS (low) */); // sub_14071db80
    SKD_METHOD void RetargetProcessHandle(Actor* actor /* src: GUESS (medium) */, unsigned* handle /* src: GUESS (medium) */); // sub_140720440
    SKD_METHOD long long AreCombatTargetsInCombatantFaction(); // sub_1406c8d50
    SKD_METHOD bhkNiCollisionObject* GetObjectByName(void* obj__p, const char* str /* src: GUESS (medium) */); // sub_140736190
    SKD_METHOD void sub_1407416b0();                    // sub_1407416b0
    SKD_METHOD void UpdateLookAtBlend();                // sub_14074a1a0
    SKD_METHOD unsigned ClampMovementModeForMount(unsigned mode /* src: GUESS (medium) */); // sub_14075e1b0
    static SKD_METHOD long long NotifyOfPoisonedWeapon();       // sub_1407624c0
    static SKD_METHOD long long UpdatePlayerMount();    // sub_140762a20
    static SKD_METHOD void CancelDragonLanding(); // sub_140762c30
    static SKD_METHOD char FlushDeferredUpdate();       // sub_140762ec0
    static SKD_METHOD long long UpdateMountState();     // sub_140762f00
    static SKD_METHOD unsigned long long CheckMountRestrictions(); // sub_140762fb0
    static SKD_METHOD char UpdateNotificationTimer();   // sub_1407630a0
    static SKD_METHOD __int64 Dismount_140763100();     // sub_140763100
    SKD_METHOD void MountHorse();                       // sub_140763170
    static SKD_METHOD void UpdateMountPackage();        // sub_1407633e0
    static SKD_METHOD bool CheckPlayerRangeAndAdvanceStage(); // sub_140763610
    SKD_METHOD bool IsValidTarget(void* expected__p);   // sub_140764340
    SKD_METHOD void ReleaseRefArrayAndDispatch(Actor* actor /* src: GUESS (medium) */, float f /* src: GUESS (low) */, void* refArray__p, char flag /* src: GUESS (low) */); // sub_140787b80
    SKD_METHOD bool ResolveHandleIntoRefPtr(void* out__p); // sub_14078c980
    static SKD_METHOD long long StopBlockingIfActive(); // sub_1407ae9f0
    SKD_METHOD void AddUniqueToFormArray(int* val /* src: GUESS (medium) */); // sub_1407baad0
    SKD_METHOD char SetProcessValue(unsigned* valueRef /* src: GUESS (low) */, char withHandle /* src: GUESS (low) */); // sub_1407cf580
    SKD_METHOD bool CanSendInteractionStopEvent(void* actionTarget__p, Struct_140547a50* dispatchArg /* src: GUESS (low) */); // sub_1407d9cd0
    SKD_METHOD unsigned GetActorsTargeting(Actor* key /* src: GUESS (medium) */, void* out__p); // sub_140852300
    SKD_METHOD float GetAmmoSpeedMultiplier(BGSProjectile* item /* src: GUESS (low) */); // sub_140867610
    SKD_METHOD unsigned int TraceProjectilePath(BGSProjectile* a2, float a3, float* a4, float* a5, float* a6, void* a7__p, float* a8); // sub_1408683c0
    SKD_METHOD bool HasLineOfSight_1408689e0(Actor* target /* src: GUESS (medium) */, float* startOffset /* src: GUESS (medium) */, float* endOffset /* src: GUESS (medium) */, int layerParam /* src: GUESS (medium) */); // sub_1408689e0
    SKD_METHOD float CombatNavmeshSearchT_CalcSquaredDistanceWithRadii(Actor* objB /* src: GUESS (medium) */, float t); // sub_14086a5f0
    SKD_METHOD char UpdateCombatController(Actor* ctx /* src: GUESS (low) */); // sub_1408ae790
    SKD_METHOD bool IsFlagFieldInAllowedState(); // sub_1408ae7d0
    SKD_METHOD float Combat_GetNormalizedValue();       // sub_1408f2340
    SKD_METHOD float GetSubObjectFloatScaled();         // sub_1408f2900
    SKD_METHOD float GetCombatControllerValue_1408f2d80(); // sub_1408f2d80
    SKD_METHOD void GetCombatMovementWeights(float* outFloat0 /* src: GUESS (low) */, float* outFloat1 /* src: GUESS (low) */); // sub_1408f3030
    SKD_METHOD float GetCombatScore();                  // sub_1408f3380
    SKD_METHOD void ReleaseEquippedHandle(unsigned int slot /* src: GUESS (low) */, long long* equippedHandle /* src: GUESS (medium) */); // sub_1402f63c0
    SKD_METHOD unsigned char MatchScrapName(TESIdleForm* source /* src: GUESS (medium) */, Struct_140547a50* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */); // sub_1403b98d0
    SKD_METHOD float GetScaledValue(float arg /* src: GUESS (low) */); // sub_140420a20
    SKD_METHOD unsigned char GetClipInfoFromEvent(void* ctx__p, unsigned id /* src: GUESS (low) id forwarded to callee */, Struct_140547a50* extra /* src: GUESS (low) passed through to callee */); // sub_140547910
    SKD_METHOD unsigned char VisitActiveEffects();      // sub_1405d18b0
    SKD_METHOD unsigned int FightsInWater();                        // sub_140673b60
    SKD_METHOD bool IsFightingOrAlarmed();              // sub_1406744d0
    SKD_METHOD bool IsAllowedToFall();                  // sub_140674640
    SKD_METHOD bool IsWaiting();                        // sub_1406746d0
    SKD_METHOD unsigned long long IsEating();           // sub_140674750
    SKD_METHOD bool IsFalling();                        // sub_140674890
    SKD_METHOD bool IsSurfacing();                      // sub_140674920
    SKD_METHOD bool CalculateIsFacingActor(TESObjectREFR* target /* src: GUESS (medium) */); // sub_140674dc0
    SKD_METHOD bool CanSkipActorUpdate();               // sub_140675840
    SKD_METHOD char UpdateSkyCellSkin();                // sub_140675e50
    SKD_METHOD void RemoveFarSkinObject();              // sub_140676030
    SKD_METHOD void HandleActorReset();                 // sub_140676210
    SKD_METHOD int HandleCorpseClear();                 // sub_140676530
    SKD_METHOD long long GetClassFullName();            // sub_140676710
    SKD_METHOD const char* GetRaceFullName();           // sub_140676760
    SKD_METHOD bool GetKillQueued();                    // sub_140677c40
    SKD_METHOD void DropAddOnObjects();                 // sub_140677c90
    SKD_METHOD char RecalcLeveledActor(unsigned int stateFlags /* src: GUESS (low) */); // sub_140678a50
    SKD_METHOD unsigned int InitializeChairBedQuickPosition(); // sub_1406790a0
    SKD_METHOD bool IsAIProcessActive();                // sub_140679300
    SKD_METHOD bool IsCurrentProcessTargetOfClass(int expectedClass /* src: GUESS (medium) */); // sub_140679330
    SKD_METHOD bool IsInSittingSleepingState(char force /* src: GUESS (medium) skip the veto check when set */); // sub_140679460
    SKD_METHOD void StartFurnitureScaleAnim(float magnitude /* src: GUESS (medium) */); // sub_140679670
    SKD_METHOD void RestoreFullHealthAndConditions();   // sub_140679bc0
    SKD_METHOD __int64 GetAggression();                 // sub_140679c20
    SKD_METHOD __int64 GetConfidence();                 // sub_140679c50
    SKD_METHOD unsigned int GetActorBaseEnergyLevel();  // sub_140679c80
    SKD_METHOD unsigned long long GetMood();            // sub_140679cd0
    SKD_METHOD float GetSpeedMult();                    // sub_140679d00
    SKD_METHOD char HandleSkyCellLoadedAreaChange();    // sub_14067c0d0
    SKD_METHOD int UpdateMovement_ResetBumpTimer();     // sub_14067d330
    SKD_METHOD char ShouldSaveAnimationData();          // sub_14067d8c0
    SKD_METHOD long long ClearAttackStates();           // sub_14067de90
    SKD_METHOD char UpdateQueuedScenegraph();           // sub_14067e300
    SKD_METHOD void StoreReplacedItemType(BGSEquipSlot* key /* src: GUESS (low) */);   // sub_14067e8d0
    SKD_METHOD TESFaction* GetCrimeTrackingFaction();   // sub_14067ea40
    SKD_METHOD long long AddPackage(TESFaction* obj /* src: GUESS (medium) */); // sub_14067eab0
    SKD_METHOD __int64 FindClosestLandingZones(unsigned* outId /* src: GUESS (low) */, void** outRefA /* src: GUESS (low) */, void** outRefB /* src: GUESS (low) */); // sub_14067f090
    SKD_METHOD void* GetCurrentPackageCoordinate(float* outPos /* src: GUESS (medium) */); // sub_14067f390
    SKD_METHOD void SetCurrentTarget(TESObjectREFR* form /* src: GUESS (medium) */);      // sub_14067f510
    SKD_METHOD long long CheckForCurrentAliasPackage(Actor* unusedArg /* src: GUESS (low) */);           // sub_14067f620
    SKD_METHOD void UnlockLockDoorsProcedure();         // sub_14067f6f0
    SKD_METHOD void InitiateAggroRadiusGuardPackage(unsigned* handle /* src: GUESS (medium) */); // sub_1406801d0
    SKD_METHOD unsigned char InitiateAvoidPackage(TESObjectREFR* ctx /* src: GUESS (low) */, float timeStep /* src: GUESS (low) */); // sub_1406809a0
    SKD_METHOD unsigned int InitiateLandingPackageAtLocation(PackageLocation* pkgData /* src: GUESS (low) */, bool setFlag800 /* src: GUESS (medium) */, bool setFlag1000 /* src: GUESS (medium) */); // sub_140681110
    SKD_METHOD void InitiateWaitForDialoguePackage();   // sub_1406812a0
    __declspec(noinline) void InitiateWarnToLeavePackage(TESObjectREFR* locData /* src: GUESS (low) */, BGSPackageDataLocation* locExtra /* src: GUESS (low) */) throw(...); // sub_140681420
    SKD_METHOD void WarpActorAndFollowers(TESObjectREFR* obj, unsigned char flag1 /* src: GUESS (low) */, unsigned char flag2 /* src: GUESS (low) */, unsigned char flag3 /* src: GUESS (low) */); // sub_1406846b0
    SKD_METHOD float GetActorWidthOrRefDiameter();       // sub_140685970
    SKD_METHOD bool CanMove();                             // sub_1406878c0
    SKD_METHOD unsigned GetDesiredProcessLevel();       // sub_140688e40
    SKD_METHOD void AlertAccompanyToPackageChange(void*, void*, void*); // sub_14068bf00
    SKD_METHOD float GetCachedDPS();      // sub_14068c020
    SKD_METHOD void** InitiatePickPocketWarning(TESObjectREFR* targetRef /* src: GUESS (low) */); // sub_140690940
    SKD_METHOD char CanActivate_140690b60();            // sub_140690b60
    SKD_METHOD long long SetProcessCachedFloat(float value /* src: GUESS (high) */); // sub_1406925f0
    SKD_METHOD long long RemoveEnemyFlagFromAllFactions(); // sub_14069d340
    SKD_METHOD unsigned SetInDialogueFlag(char on /* src: GUESS (medium) */); // sub_1406a02f0
    SKD_METHOD unsigned SetSpaceTransitionFlag(char on /* src: GUESS (medium) */); // sub_1406a0350
    SKD_METHOD void SetNotShowOnStealthMeter(bool set /* src: GUESS (high) */); // sub_1406a0380
    SKD_METHOD char IsImmobile();               // sub_1406a03b0
    SKD_METHOD bool CanChildUseObject(TESObjectREFR* refr /* src: GUESS (medium) */); // sub_1406a03d0
    SKD_METHOD bool IsInSpecialMovementState();         // sub_1406a1120
    SKD_METHOD bool IsinDialogue();                     // sub_1406a15e0
    SKD_METHOD DetectionState* GetDetectionState(Actor* target);    // sub_1406a22d0
    SKD_METHOD bool RequestRotate(float* pos /* src: GUESS (medium) */, float t /* src: GUESS (low) */);           // sub_1406a5bf0
    SKD_METHOD char MurderAlarm(TESForm* killer);       // sub_140683550
    SKD_METHOD unsigned char HasObjects(TESKey* key /* src: GUESS (low) */, unsigned reqCount /* src: GUESS (low) */, unsigned flagsB /* src: GUESS (low) */, unsigned slot /* src: GUESS (low) */, void* extra__p);                 // sub_14068be80
    SKD_METHOD void BuildRequest(void* a__p, void* b, TESForm* form /* src: GUESS (medium) */, float f, void* d__p);    // sub_1406a6490
    SKD_METHOD int FindClosestReachableLocation(void* pathData__p); // sub_1406a7100
    SKD_METHOD unsigned char IsValidCombatTarget_1406ab990(void* excludeRef /* src: GUESS (low) */); // sub_1406ab990
    SKD_METHOD void NotifyActorLoaded(Actor* apActor /* name src: FO4_PDB */); // sub_1406ad340
    SKD_METHOD void QueryMovementController();          // sub_1406adf80
    SKD_METHOD bool GetOverrideOrBaseData(void* out__p); // sub_1406ae740
    SKD_METHOD long long SetFlyState(unsigned newState /* src: GUESS (high) */, long long arg3 /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */); // sub_1406ae9c0
    SKD_METHOD void SetGraphVariableBool_1406aec10(bool set /* src: GUESS (medium) */); // sub_1406aec10
    SKD_METHOD float GetMiddleHighProcessAngle();       // sub_1406af1d0
    SKD_METHOD void ClearTweenerData();                 // sub_1406af440
    SKD_METHOD void ForwardIfMagnitudeAboveEpsilon(void* arg2__p, void* arg3__p, float magnitude /* src: GUESS (low) */); // sub_1406c6ec0
    SKD_METHOD void OnActorValueChangedFlag(void* av /* src: GUESS (low) */, float oldValue /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */); // sub_1406c6f80
    SKD_METHOD float CalculateCombatStrength(float value /* src: GUESS (low) */); // sub_1406c9130
    SKD_METHOD void HandleCombatProcessLevelChange(unsigned int value2 /* src: GUESS (low) */, unsigned int value3 /* src: GUESS (low) */); // sub_1406c9ec0
    SKD_METHOD bool IsInActiveState();                  // sub_1406cb940
    SKD_METHOD bool WouldKill(float x /* src: GUESS (low) */);     // sub_1406cc680
    SKD_METHOD void StartKillMove(TESObjectREFR* obj /* src: GUESS (medium) */); // sub_1406cc740
    SKD_METHOD void AddDeferredKill();                  // sub_1406cc930
    SKD_METHOD void UpdateBleedout(float x /* src: GUESS (low) */);   // sub_1406cf240
    SKD_METHOD void CheckCastWhenStrikesEnchantment(InventoryEntryData* handle /* src: GUESS (medium) */, unsigned char forceFlag /* src: GUESS (low) */, Actor* targetRef /* src: GUESS (low) */); // sub_1406d5ab0
    __declspec(noinline) char VisitMagicTargetEffects(TESObjectARMO* a, BaseExtraList* b); // sub_1406d5d50
    SKD_METHOD void HandleCastingAudioVisuals(int idx /* src: GUESS (medium) */, unsigned char equip /* src: GUESS (low) */, unsigned char withAVEffect /* src: GUESS (low) */); // sub_1406d7770
    SKD_METHOD bool RefreshChargeExtra(TESObjectWEAP* owner /* src: GUESS (low) */, BaseExtraList* extraList /* src: GUESS (medium) (passed to ExtraDataList::SetCurrentCharge) */);      // sub_1406d9400
    SKD_METHOD void SetPackageInterruptFlag(char on);   // sub_1406ea020
    SKD_METHOD void SetAIStateFlag(char on);            // sub_1406ea920
    SKD_METHOD void SetMovementSpeedOverride(float value /* src: GUESS (medium) */); // sub_1406f6f30
    SKD_METHOD float* GetProcessFloat3B0(float* out /* src: GUESS (medium) */); // sub_1406f71d0
    SKD_METHOD TESForm* FindActorFor3D();               // sub_140755c20
    SKD_METHOD char IsFleeing();                        // sub_140691aa0
    SKD_METHOD bool IsInActiveCombat();                 // sub_1406c9870
    SKD_METHOD void SetSelectedSpell(int aeWhichHand /* name src: FO4_PDB */, SpellItem* apSelectedSpell /* name src: FO4_PDB */); // sub_1406d6d40
    SKD_METHOD unsigned long long ProcessEntryIndices(unsigned idx); // sub_1406c7cb0
    SKD_METHOD bool ShouldAttackKillActor(TESObjectREFR* other /* src: GUESS (medium) */); // sub_1406c9200
    SKD_METHOD unsigned char Mount(Actor* second /* src: GUESS (medium) */, unsigned char immediate /* src: GUESS (low) */);               // sub_1406d34a0
    SKD_METHOD bool OutsideSkyCellRange();              // sub_140675c30
    SKD_METHOD void SetPlayerResistingArrest(char on /* src: GUESS (medium) */, TESFaction* obj /* src: GUESS (medium) */); // sub_1406844b0
    SKD_METHOD unsigned* GetActorHandle(unsigned* out); // sub_140687400
    SKD_METHOD unsigned char Dismount(unsigned n /* src: GUESS (low) */);           // sub_1406d3660
    SKD_METHOD void AddFollower(TESObjectREFR* ref /* src: GUESS (medium) */, float scale /* src: GUESS (low) */); // sub_14069fea0
    SKD_METHOD void SetLookAtTarget(float a, float b, float c, float d); // sub_1406a6b70
    SKD_METHOD __int64 GetMagicCaster_140491230(BGSEquipSlot* arg /* src: GUESS (medium) */); // sub_140491230
    SKD_METHOD bool GetEssential(bool alt /* src: GUESS (medium) */); // sub_140674000
    SKD_METHOD bool GetBribedbyPlayer();                // sub_140675040
    SKD_METHOD __int64 Jump();                          // sub_140675110
    SKD_METHOD void TryMoveToMiddleLow_140675b90();     // sub_140675b90
    SKD_METHOD void ForceEditorLocation_1406767b0(unsigned long long b); // sub_1406767b0
    SKD_METHOD void* GetEditorLocationInteriorCell();   // sub_1406767e0
    SKD_METHOD bool HasEditorLocation();                // sub_1406768c0
    SKD_METHOD void Resurrect_140678560(bool resetInventory /* src: GUESS (high) */); // sub_140678560
    SKD_METHOD void UpdateMovement_Primary(float dt);   // sub_14067c380
    SKD_METHOD void UpdateAnimation_14067d590(float deltaTime /* src: GUESS (medium) */); // sub_14067d590
    SKD_METHOD bool CheckRelationshipValueforCrime(int baseValue /* src: GUESS (low) */, Actor* target /* src: GUESS (medium) */); // sub_14067e250
    SKD_METHOD void SetCrimeGoldValue_14067e9b0(TESFaction* faction, long long violent /* src: GUESS (medium) */, int amount /* src: GUESS (medium) */); // sub_14067e9b0
    SKD_METHOD void RemoveCrimeGoldValue_14067ea00(TESFaction* faction, void* unused__p, int delta); // sub_14067ea00
    SKD_METHOD char GetAnimationMoveDelta(float* outVec /* src: GUESS (medium) */); // sub_14067f1d0
    SKD_METHOD unsigned* GetCurrentTarget(unsigned* outId /* src: GUESS (high) */); // sub_14067f470
    SKD_METHOD unsigned long long* InitiateUseWeaponPackage(char* editorId /* src: GUESS (low) */, TESObjectREFR* owner /* src: GUESS (low) */, TESObjectREFR* refObj /* src: GUESS (low) */, short timeWindow /* src: GUESS (low) */, TESObjectREFR* copySrc /* src: GUESS (low) */, char typeByte /* src: GUESS (low) */, char subType /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */); // sub_14067fd10
    __declspec(noinline) void InitiateMovementBlockedPackage();   // sub_140680db0
    SKD_METHOD void InitiateKeepAnEyeOnPackage(Actor* target /* src: GUESS (low) */, BGSPackageDataLocation* firstLocation /* src: GUESS (low) */, BGSPackageDataLocation* secondLocation /* src: GUESS (low) */); // sub_140681560
    SKD_METHOD TESPackage* InitiateEscortFollowerPackage(TESForm* targetForm /* src: GUESS (medium) */, BGSPackageDataLocation* extraData /* src: GUESS (low) */, TESPackage* sourcePackage /* src: GUESS (medium) */, float distA /* src: GUESS (low) */, float distB /* src: GUESS (low) */, unsigned char flagA /* src: GUESS (low) */, unsigned char flagB /* src: GUESS (low) */); // sub_1406816a0
    SKD_METHOD bool IsinSpectator();                    // sub_140681d20
    SKD_METHOD float GetEyeLevel();                     // sub_140687450
    SKD_METHOD bool Disarm(TESObjectCELL* cell /* src: GUESS (medium) */);          // sub_14068b750
    SKD_METHOD unsigned int UpdateInDialogue_14068cc00(DialogueResponse* response); // sub_14068cc00
    SKD_METHOD char* GetSequencer_140690e90();          // sub_140690e90
    SKD_METHOD void* GetStartingAngle_140692da0(void* out__p); // sub_140692da0
    SKD_METHOD unsigned int GetFactionReaction(void* actor2__p, int* outFlag /* src: GUESS (low) */, void* outBest1__p, void* outBest2__p); // sub_14069c330
    SKD_METHOD TESBoundObject* GetActorBase();          // sub_14069dcd0
    SKD_METHOD char IsRagdollAtRest();                  // sub_14069e080
    SKD_METHOD bool HasFollower(TESObjectREFR* ref);    // sub_14069ff10
    static SKD_METHOD void SayToCallBack_1406a1d70(void* apContext__p, char abSucceeded /* name src: FO4_PDB */); // sub_1406a1d70
    static SKD_METHOD void DialogueConversationCallBack(unsigned int formID /* src: GUESS (high) */, unsigned char flag /* src: GUESS (medium) */); // sub_1406a1e50
    static SKD_METHOD int SoundFileCallBack(unsigned formKey /* src: GUESS (medium) */, char setFlag /* src: GUESS (medium) */); // sub_1406a1ef0
    SKD_METHOD bool DidPathingFail();                   // sub_1406a69e0
    SKD_METHOD char CanLookAtTarget();                  // sub_1406a6be0
    static SKD_METHOD void MessageMapInitSDM();         // sub_1406a7f00
    static SKD_METHOD void* MessageMapKillSDM();        // sub_1406a7f30
    SKD_METHOD int OnFreezeDirection(MovementMessageFreezeDirection* arFreezeDirectionMessage /* name src: FO4_PDB */); // sub_1406a92a0
    SKD_METHOD bool IsNPC();                            // sub_1406acad0
    SKD_METHOD void FreezeGraphLocomotionChannel(char flag /* src: GUESS (medium) */); // sub_1406aded0
    SKD_METHOD float GetSpeedBaseFromMoveMode(unsigned char a, unsigned char b); // sub_1406b5eb0
    SKD_METHOD unsigned int ShouldSaveAnimationOnSaving_1406b6590(); // sub_1406b6590
    SKD_METHOD BGSDialogueBranch* GetExclusiveBranch_1406bde50(); // sub_1406bde50
    SKD_METHOD unsigned int GetEmotionType_1406bde70(); // sub_1406bde70
    SKD_METHOD void SetExclusiveBranch_1406c2b90(unsigned long long b); // sub_1406c2b90
    SKD_METHOD unsigned char HasBeenAttacked_1406ca480(); // sub_1406ca480
    SKD_METHOD void AnticipateHit(TESObjectREFR* target /* src: GUESS (medium) */); // sub_1406ca540
    SKD_METHOD bool IsAttacking_1406cb920();            // sub_1406cb920
    SKD_METHOD bool InKillMove();                       // sub_1406cc8f0
    SKD_METHOD void CombatHit(Actor* target /* src: GUESS (high) */, Projectile* projectile /* src: GUESS (high) */, bool withLeft /* src: GUESS (high) */); // sub_1406cd2f0
    SKD_METHOD bool RemoveSpell(MagicItem* spell /* src: GUESS (medium) */);         // sub_1406d3f70
    SKD_METHOD void FindASpellToUse(int spellKind /* src: GUESS (low) */, bool a3, unsigned* minCost /* src: GUESS (low) */); // sub_1406d4650
    SKD_METHOD MagicCaster* GetMagicCasterAt(int idx);  // sub_1406d4d20
    SKD_METHOD bool IsInCastPowerList(uint64_t key /* src: GUESS (high) */);     // sub_1406d5350
    SKD_METHOD void SaveCastPowers(BGSSaveGameBuffer* buf); // sub_1406d5380
    SKD_METHOD bool GetIsDualCasting();                 // sub_1406d6b30
    SKD_METHOD bool CheckWardPower(char* source /* src: GUESS (low) */, MagicItem* magicItem /* src: GUESS (high) */, float* outResidual /* src: GUESS (medium) */, char* effectArg /* src: GUESS (medium) */); // sub_1406d7f70
    SKD_METHOD float GetMaxWardPower();                 // sub_1406d8510
    SKD_METHOD void SetMaxWardPower(float value /* src: GUESS (low) */); // sub_1406d8530
    SKD_METHOD bool TrapSoul(Actor* target /* src: GUESS (medium) */); // sub_1406d95d0
    SKD_METHOD void* PlaySoundByEditorName(unsigned* soundHandle /* src: GUESS (medium) */, Struct_1401bb0c0* node /* src: GUESS (low) */, void* unused__p, unsigned flags /* src: GUESS (low) */); // sub_1406a1cb0
    SKD_METHOD bool CalculateBribeSuccess();            // sub_1406882e0
    SKD_METHOD int64_t CalculateBribeAmount();          // sub_140688470
    SKD_METHOD void Stagger(float mag, Character* src); // sub_14069fc00
    SKD_METHOD unsigned WarpTo(ptrdiff_t pos /* src: GUESS (medium) */, float heading /* src: GUESS (medium) */, float pitch /* src: GUESS (low) */, TESObjectCELL* destCell /* src: GUESS (medium) */, TESWorldSpace* destWorldspace /* src: GUESS (medium) */, char interruptPackages /* src: GUESS (low) */); // sub_140677370
    SKD_METHOD void StartGreetingPlayer(TESTopicInfo* form /* src: GUESS (low) */); // sub_14067ded0
    SKD_METHOD void UpdateNoAI_14067bab0();             // sub_14067bab0
    SKD_METHOD int GetProcessLevel_140675520();         // sub_140675520
    SKD_METHOD int GetSex();                            // sub_140675bc0
    SKD_METHOD float GetCachedScaledBoundExtent();      // sub_1406859f0
    SKD_METHOD void SetRestrained_140687b10(bool flag); // sub_140687b10
    SKD_METHOD void SetLifeStateByIndex(unsigned char idx); // sub_140687c00
    SKD_METHOD float GetAngleX();                       // sub_140692ea0
    SKD_METHOD void SetSoundCallBackSet(unsigned char b); // sub_1406a2000
    SKD_METHOD void FixupPositionAfter3DLoad();         // sub_1406d25c0
    SKD_METHOD bool IsHandleValid();                    // sub_1407361e0
    SKD_METHOD int OnPathFailed_1406a8d40(MovementMessagePathEvent* pathEvent /* src: GUESS (medium) */); // sub_1406a8d40
    SKD_METHOD unsigned int SnapToNavmeshAndUpdateController(float* startPos /* src: GUESS (medium) */, float* offset /* src: GUESS (medium) */, int snapMode /* src: GUESS (low) */); // sub_1406be2f0
    SKD_METHOD void StopFlight_14075db50(int flag /* src: GUESS (low) */); // sub_14075db50
    SKD_METHOD float GetRefPairScaleFactor(Actor* refB /* src: GUESS (low) */, bool useScale /* src: GUESS (medium) */); // sub_14041cd30
    SKD_METHOD unsigned long long FadeSkins(void* node /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */); // sub_140671ed0
    SKD_METHOD void InitRagdollShapes_140671fe0();      // sub_140671fe0
    SKD_METHOD BGSTextureSet* GetBloodDecalTexture(BGSImpactDataSet* key /* src: GUESS (high) */); // sub_1406738f0
    SKD_METHOD void SetCurrentProcessValue(float processValue /* src: GUESS (high) */);   // sub_140692620
    SKD_METHOD bool IsRunningRunOnce();                 // sub_140696a40
    SKD_METHOD void CallCurrentProcess(void* b);        // sub_140696ba0
    SKD_METHOD unsigned int SumCollectedElementCounts(); // sub_14069c5f0
    SKD_METHOD unsigned int GetTotalInventoryValue();   // sub_14069c700
    SKD_METHOD int GetActorAssistance();                // sub_14069d190
    SKD_METHOD void SetPendingCrimeFlag(bool set);      // sub_1406a0320
    static SKD_METHOD TESForm* DisplaySubTitleCallback(unsigned key /* src: GUESS (high) */); // sub_1406a1fc0
    SKD_METHOD uint8_t VisitActiveSlotLocked(void* visitorArg__p); // sub_1406a6cb0
    SKD_METHOD float GetProcessSpeedMult();             // sub_1406af190
    SKD_METHOD float GetLinkedObjectFloat();            // sub_1406af1f0
    SKD_METHOD float GetMiddleHighProcessFloat();       // sub_1406af210
    SKD_METHOD bool TestField27B();                     // sub_1406af630
    SKD_METHOD void AddTrackedRef(void* ref__p);        // sub_1406bcea0
    SKD_METHOD void RegisterHandle(unsigned long long newHandle /* src: GUESS (medium) */); // sub_1406c17f0
    SKD_METHOD char* FaceGen_GetKeyedSubBlock(int key); // sub_1406c55e0
    SKD_METHOD float GetKeyedSubobjectValueSum(unsigned int key); // sub_1406c61b0
    SKD_METHOD void ResetAIProcessState(void* arg2__p, void* arg3__p, float deltaTime /* src: GUESS (low) */); // sub_1406c6f20
    SKD_METHOD void AdjustArrowsInQuiver(char** root3D /* src: GUESS (medium) */, NiNode* quiver /* src: GUESS (high) */); // sub_1406c8690
    SKD_METHOD void* GetLastHitData();                  // sub_1406cb820
    SKD_METHOD float GetMiddleHighProcessFloat_1406cf3e0(); // sub_1406cf3e0
    SKD_METHOD unsigned int* GetBleedoutAttacker(unsigned int* out /* src: GUESS (medium) */); // sub_1406cf450
    SKD_METHOD void RemoveCastPower(uint64_t key /* src: GUESS (high) */); // sub_1406d4d40
    SKD_METHOD int GetWardState();                      // sub_1406d84d0
    SKD_METHOD float GetIndexedFloatGlobal(int shoutIndex /* src: GUESS (high) */);     // sub_1406d9310
    SKD_METHOD void SetFlag6AndReset3D(bool enable);    // sub_140741980
    SKD_METHOD void SetMountedFlag(bool flag);          // sub_140756c10
    SKD_METHOD void DecrementCounterAndNotify();        // sub_140757ed0
    SKD_METHOD void SetMountInjured(bool suppressCall /* src: GUESS (low) */); // sub_14075e0d0
    SKD_METHOD unsigned long long UpdateRagdollConstraints(); // sub_1407dc760
    SKD_METHOD bool IsAngryWithPlayer();                // sub_140690eb0
    SKD_METHOD unsigned char CalculateLOS_1409d19f0(TESObjectREFR* reference, bool* out /* src: GUESS (medium) */); // sub_1409d19f0
    SKD_METHOD unsigned char DoesSwim();                // sub_140673b00
    SKD_METHOD unsigned char DoesFly();                 // sub_140673b40
    SKD_METHOD unsigned char GetAlert();                // sub_140675560
    SKD_METHOD char* GetClass();                        // sub_140686640
    SKD_METHOD void FadeOut();                          // sub_140691a40
    SKD_METHOD unsigned char IsContinuingPackageforPC(); // sub_140694810
    SKD_METHOD float SetActionSoundValue(char* b);      // sub_14069fe50
};

static_assert(sizeof(Actor) == 0x2B8, "Actor layout");
static_assert(offsetof(Actor, sourceFiles) == 0x08, "Actor layout");
static_assert(offsetof(Actor, formFlags) == 0x10, "Actor layout");
static_assert(offsetof(Actor, formID) == 0x14, "Actor layout");
static_assert(offsetof(Actor, inGameFormFlags) == 0x18, "Actor layout");
static_assert(offsetof(Actor, formType) == 0x1A, "Actor layout");
static_assert(offsetof(Actor, pad1B) == 0x1B, "Actor layout");
static_assert(offsetof(Actor, pad1C) == 0x1C, "Actor layout");
// inherit.py: base BSHandleRefObject at 0x20 (was offsetof(Actor, __vftable_BSHandleRefObject_); `inherit.py verify` checks it)
static_assert(offsetof(Actor, _refCount) == 0x28, "Actor layout");
static_assert(offsetof(Actor, unk0C) == 0x2C, "Actor layout");
// inherit.py: base BSTEventSink<BSAnimationGraphEvent> at 0x30 (was offsetof(Actor, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base IAnimationGraphManagerHolder at 0x38 (was offsetof(Actor, __vftable_IAnimationGraphManagerHolder_); `inherit.py verify` checks it)
static_assert(offsetof(Actor, data) == 0x40, "Actor layout");
static_assert(offsetof(Actor, parentCell) == 0x60, "Actor layout");
static_assert(offsetof(Actor, loadedData) == 0x68, "Actor layout");
static_assert(offsetof(Actor, extraList) == 0x70, "Actor layout");
static_assert(offsetof(Actor, referenceLock) == 0x90, "Actor layout");
static_assert(offsetof(Actor, refScale) == 0x98, "Actor layout");
static_assert(offsetof(Actor, modelState) == 0x9A, "Actor layout");
static_assert(offsetof(Actor, preDestroyed) == 0x9B, "Actor layout");
static_assert(offsetof(Actor, pad9C) == 0x9C, "Actor layout");
// inherit.py: base MagicTarget at 0xA0 (was offsetof(Actor, __vftable_MagicTarget_); `inherit.py verify` checks it)
static_assert(offsetof(Actor, postUpdateDispelList) == 0xA8, "Actor layout");
static_assert(offsetof(Actor, flags) == 0xB0, "Actor layout");
static_assert(offsetof(Actor, pad11) == 0xB1, "Actor layout");
static_assert(offsetof(Actor, pad12) == 0xB2, "Actor layout");
static_assert(offsetof(Actor, pad14) == 0xB4, "Actor layout");
// inherit.py: base ActorValueOwner at 0xB8 (was offsetof(Actor, __vftable_ActorValueOwner_); `inherit.py verify` checks it)
// inherit.py: base ActorState at 0xC0 (was offsetof(Actor, __vftable_ActorState_); `inherit.py verify` checks it)
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor layout");
static_assert(offsetof(Actor, actorState2) == 0xCC, "Actor layout");
// inherit.py: base BSTEventSink<BSTransformDeltaEvent> at 0xD0 (was offsetof(Actor, __vftable_BSTEventSink__D0); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<bhkCharacterMoveFinishEvent> at 0xD8 (was offsetof(Actor, __vftable_BSTEventSink__D8); `inherit.py verify` checks it)
// inherit.py: base IPostAnimationChannelUpdateFunctor at 0xE0 (was offsetof(Actor, __vftable_IPostAnimationChannelUpdateFunctor_); `inherit.py verify` checks it)
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor layout");
static_assert(offsetof(Actor, updateTargetTimer) == 0xEC, "Actor layout");
static_assert(offsetof(Actor, criticalStage) == 0xF0, "Actor layout");
static_assert(offsetof(Actor, pad0F4) == 0xF4, "Actor layout");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor layout");
static_assert(offsetof(Actor, dialogueItemTarget) == 0x100, "Actor layout");
static_assert(offsetof(Actor, currentCombatTarget) == 0x104, "Actor layout");
static_assert(offsetof(Actor, myKiller) == 0x108, "Actor layout");
static_assert(offsetof(Actor, checkMyDeadBodyTimer) == 0x10C, "Actor layout");
static_assert(offsetof(Actor, voiceTimer) == 0x110, "Actor layout");
static_assert(offsetof(Actor, underWaterTimer) == 0x114, "Actor layout");
static_assert(offsetof(Actor, thiefCrimeStamp) == 0x118, "Actor layout");
static_assert(offsetof(Actor, actionValue) == 0x11C, "Actor layout");
static_assert(offsetof(Actor, timerOnAction) == 0x120, "Actor layout");
static_assert(offsetof(Actor, headTrackNewTargetTimer) == 0x124, "Actor layout");
static_assert(offsetof(Actor, editorLocCoord) == 0x128, "Actor layout");
static_assert(offsetof(Actor, editorLocRot) == 0x134, "Actor layout");
static_assert(offsetof(Actor, editorLocForm) == 0x138, "Actor layout");
static_assert(offsetof(Actor, editorLocation) == 0x140, "Actor layout");
static_assert(offsetof(Actor, actorMover) == 0x148, "Actor layout");
static_assert(offsetof(Actor, movementController) == 0x150, "Actor layout");
static_assert(offsetof(Actor, package) == 0x158, "Actor layout");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor layout");
static_assert(offsetof(Actor, vendorFaction) == 0x168, "Actor layout");
static_assert(offsetof(Actor, calculateVendorFactionTimer) == 0x170, "Actor layout");
static_assert(offsetof(Actor, emotionType) == 0x174, "Actor layout");
static_assert(offsetof(Actor, emotionValue) == 0x178, "Actor layout");
static_assert(offsetof(Actor, speakingEmotionValue) == 0x17C, "Actor layout");
static_assert(offsetof(Actor, emotionTimer) == 0x180, "Actor layout");
static_assert(offsetof(Actor, intimidateBribeDayStamp) == 0x184, "Actor layout");
static_assert(offsetof(Actor, castPowerItems) == 0x188, "Actor layout");
static_assert(offsetof(Actor, addedSpells) == 0x190, "Actor layout");
static_assert(offsetof(Actor, magicCasters) == 0x1A8, "Actor layout");
static_assert(offsetof(Actor, selectedSpells) == 0x1C8, "Actor layout");
static_assert(offsetof(Actor, selectedPower) == 0x1E8, "Actor layout");
static_assert(offsetof(Actor, cartHandle) == 0x1F0, "Actor layout");
static_assert(offsetof(Actor, pad1F4) == 0x1F4, "Actor layout");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor layout");
static_assert(offsetof(Actor, equippedWeight) == 0x200, "Actor layout");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor layout");
static_assert(offsetof(Actor, avStorage) == 0x208, "Actor layout");
static_assert(offsetof(Actor, exclusiveBranch) == 0x228, "Actor layout");
static_assert(offsetof(Actor, healthModifiers) == 0x230, "Actor layout");
static_assert(offsetof(Actor, magickaModifiers) == 0x23C, "Actor layout");
static_assert(offsetof(Actor, staminaModifiers) == 0x248, "Actor layout");
static_assert(offsetof(Actor, voicePointsModifiers) == 0x254, "Actor layout");
static_assert(offsetof(Actor, lastUpdate) == 0x260, "Actor layout");
static_assert(offsetof(Actor, lastSeenTime) == 0x264, "Actor layout");
static_assert(offsetof(Actor, biped) == 0x268, "Actor layout");
static_assert(offsetof(Actor, armorRating) == 0x270, "Actor layout");
static_assert(offsetof(Actor, armorBaseFactorSum) == 0x274, "Actor layout");
static_assert(offsetof(Actor, soundCallBackSet) == 0x278, "Actor layout");
static_assert(offsetof(Actor, unk279) == 0x279, "Actor layout");
static_assert(offsetof(Actor, hasRagDoll) == 0x27A, "Actor layout");
static_assert(offsetof(Actor, raceSwitchFlags) == 0x27B, "Actor layout");
static_assert(offsetof(Actor, visibilityFlags) == 0x27C, "Actor layout");
static_assert(offsetof(Actor, unk280) == 0x280, "Actor layout");
static_assert(offsetof(Actor, unk288) == 0x288, "Actor layout");
static_assert(offsetof(Actor, physicsLock) == 0x290, "Actor layout");
