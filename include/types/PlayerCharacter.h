// PlayerCharacter -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/actors/PlayerCharacter/PlayerCharacter.cpp, src/game/actors/PlayerCharacter/PlayerCharacter_p2.cpp, src/game/actors/PlayerCharacter/PlayerCharacter_p3.cpp, src/game/actors/PlayerCharacter/PlayerCharacter_p4.cpp, src/game/actors/PlayerCharacter/PlayerCharacter_p5.cpp, src/game/actors/PlayerCharacter/PlayerCharacter_p6.cpp, src/game/actors/PlayerCharacter/PlayerCharacter_p7.cpp, src/game/actors/PlayerCharacter/PlayerCharacter_p8.cpp, src/game/actors/PlayerCharacter/PlayerCharacter_p14.cpp, src/game/actors/PlayerCharacter/PlayerCharacter_p9.cpp, src/game/actors/PlayerCharacter/PlayerCharacter_p10.cpp, src/game/actors/PlayerCharacter/PlayerCharacter_p11.cpp;
// keep it in step with the class file.
// REAL BASES: Character at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at Character=0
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
#include "types/Character.h"

struct AIProcess;
struct Actor;
struct ActorMagicCaster;
struct ActorMover;
struct AlchemyItem;
struct BGSDialogueBranch;
struct BGSKeyword;
struct BGSLocation;
struct BGSNote;
struct BGSPerk;
struct BGSScene;
struct BGSTextureSet;
struct BSAnimNoteReceiver;
struct BSFaceGenAnimationData;
struct BSFaceGenNiNode;
struct BSLight;
struct BaseFormComponent;
struct BipedAnim;
struct CombatController;
struct CombatGroup;
struct Crime;
struct DialoguePackage;
struct Explosion;
struct ExtraDataList;
struct ImageSpaceModifierInstanceDOF;
struct InventoryEntryData;
struct LOADED_REF_DATA;
struct MagicItem;
struct MovementControllerNPC;
struct MovementMessageActorCollision;
struct NiAVObject;
struct NiNode;
struct PackageLocation;
struct PerkEntryVisitor;
struct PerkRankData;
struct Projectile;
struct Struct_14073b010;
struct Struct_14075d0a0;
struct TESActorBase;
struct TESAmmo;
struct TESBoundObject;
struct TESClass;
struct TESFaction;
struct TESFile;
struct TESForm;
struct TESImageSpaceModifier;
struct TESObjectCELL;
struct TESObjectREFR;
struct TESPackage;
struct TESQuestStageItem;
struct TESRace;
struct TESShout;
struct TESTopicInfo;
struct TESWorldSpace;
struct TargetEntry;
struct TeleportPath;
struct TintMask;
struct TrapEntry;
struct TrespassPackage;
struct bhkCharacterController;
struct PlayerCharacter;

struct Opaque_140746c30_arg3;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct TESActionData;  // classhdr: method type
struct BSAnimationUpdateData;  // classhdr: method type
struct ActiveEffect;  // classhdr: method type
struct TESObjectWEAP;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct MenuOpenCloseEvent;  // classhdr: method type
struct Opaque_1402fd4f0_nodes__p;  // classhdr: method type
struct BGSQuestObjective;  // classhdr: method type
struct Opaque_140749750_a3;  // classhdr: method type
struct Opaque_140749750_a4;  // classhdr: method type
struct bhkMouseSpringAction;  // classhdr: method type
struct ContainerItemEntry;  // classhdr: method type
struct Opaque_14075b510_data;  // classhdr: method type
struct TESNPC;  // classhdr: method type
struct TESQuest;  // classhdr: method type
struct TESObjectDOOR;  // classhdr: method type
struct PlayerCharacter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PlayerCharacter* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(PlayerCharacter* self);
    /* 002 */ void (*ClearDataComponent)(PlayerCharacter* self);
    /* 003 */ void (*CopyComponent)(PlayerCharacter* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(PlayerCharacter* self);
    /* 005 */ void (*ClearData)(PlayerCharacter* self);
    /* 006 */ bool (*Load)(PlayerCharacter* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(PlayerCharacter* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(PlayerCharacter* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(PlayerCharacter* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(PlayerCharacter* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(PlayerCharacter* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(PlayerCharacter* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(PlayerCharacter* self, void* buf);
    /* 00E */ void (*SaveGame)(PlayerCharacter* self, void* buf);
    /* 00F */ void (*LoadGame)(PlayerCharacter* self, void* buf);
    /* 010 */ void (*InitLoadGame)(PlayerCharacter* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(PlayerCharacter* self, void* buf);
    /* 012 */ void (*Revert)(PlayerCharacter* self, void* buf);
    /* 013 */ void (*InitItemImpl)(PlayerCharacter* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(PlayerCharacter* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(PlayerCharacter* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(PlayerCharacter* self);
    /* 018 */ bool (*GetRandomAnim)(PlayerCharacter* self);
    /* 019 */ bool (*GetPlayable)(PlayerCharacter* self);
    /* 01A */ bool (*IsHeadingMarker)(PlayerCharacter* self);
    /* 01B */ bool (*GetDangerous)(PlayerCharacter* self);
    /* 01C */ bool (*QHasCurrents)(PlayerCharacter* self);
    /* 01D */ bool (*GetObstacle)(PlayerCharacter* self);
    /* 01E */ bool (*QIsLODLandObject)(PlayerCharacter* self);
    /* 01F */ bool (*GetOnLocalMap)(PlayerCharacter* self);
    /* 020 */ bool (*GetMustUpdate)(PlayerCharacter* self);
    /* 021 */ void (*SetOnLocalMap)(PlayerCharacter* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(PlayerCharacter* self);
    /* 023 */ void (*SetDelete)(PlayerCharacter* self, bool set);
    /* 024 */ void (*SetAltered)(PlayerCharacter* self, bool set);
    /* 025 */ void (*SaveObjectBound)(PlayerCharacter* self);
    /* 026 */ void (*LoadObjectBound)(PlayerCharacter* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(PlayerCharacter* self);
    /* 028 */ bool (*IsObject)(PlayerCharacter* self);
    /* 029 */ bool (*IsMagicItem)(PlayerCharacter* self);
    /* 02A */ bool (*IsWater)(PlayerCharacter* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(PlayerCharacter* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(PlayerCharacter* self);
    /* 02D */ uint32_t (*GetRefCount)(PlayerCharacter* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(PlayerCharacter* self, void* tag);
    /* 02F */ void (*Copy)(PlayerCharacter* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(PlayerCharacter* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(PlayerCharacter* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(PlayerCharacter* self);
    /* 033 */ bool (*SetFormEditorID)(PlayerCharacter* self, const char* str);
    /* 034 */ bool (*IsParentForm)(PlayerCharacter* self);
    /* 035 */ bool (*IsParentFormTree)(PlayerCharacter* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(PlayerCharacter* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(PlayerCharacter* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(PlayerCharacter* self);
    /* 03A */ bool (*QAvailableInGame)(PlayerCharacter* self);
    /* 03B */ void (*Predestroy)(PlayerCharacter* self);
    /* 03C */ BGSLocation* (*GetEditorLocation1)(PlayerCharacter* self);
    /* 03D */ bool (*GetEditorLocation2)(PlayerCharacter* self, void* outPos, void* outRot, void* outWorldOrCell, TESObjectCELL* fallback);
    /* 03E */ void (*ForceEditorLocation)(PlayerCharacter* self, BGSLocation* location);
    /* 03F */ void (*Update3DPosition)(PlayerCharacter* self, bool warp);
    /* 040 */ void (*UpdateSoundCallBack)(PlayerCharacter* self, bool endSceneAction);
    /* 041 */ bool (*SetDialogueWithPlayer)(PlayerCharacter* self, bool flag, bool forceGreet, TESTopicInfo* topic);
    /* 042 */ void (*DamageObject)(PlayerCharacter* self, float objectHealth, bool arg3);
    /* 043 */ bool (*GetFullLODRef)(PlayerCharacter* self);
    /* 044 */ void (*SetFullLODRef)(PlayerCharacter* self, bool set);
    /* 045 */ void* (*GetSequencer)(PlayerCharacter* self);
    /* 046 */ bool (*QCanUpdateSync)(PlayerCharacter* self);
    /* 047 */ bool (*GetAllowPromoteToPersistent)(PlayerCharacter* self);
    /* 048 */ bool (*HasKeywordHelper)(PlayerCharacter* self, BGSKeyword* keyword);
    /* 049 */ TESPackage* (*CheckForCurrentAliasPackage)(PlayerCharacter* self);
    /* 04A */ BGSScene* (*GetCurrentScene)(PlayerCharacter* self);
    /* 04B */ void (*SetCurrentScene)(PlayerCharacter* self, BGSScene* scene);
    /* 04C */ bool (*UpdateInDialogue)(PlayerCharacter* self, void* response, bool unused);
    /* 04D */ BGSDialogueBranch* (*GetExclusiveBranch)(PlayerCharacter* self);
    /* 04E */ void (*SetExclusiveBranch)(PlayerCharacter* self, BGSDialogueBranch* branch);
    /* 04F */ void (*StopCurrentDialogue)(PlayerCharacter* self);
    /* 050 */ void (*SetActorCause)(PlayerCharacter* self, void* cause);
    /* 051 */ void* (*GetActorCause)(PlayerCharacter* self);
    /* 052 */ void* GetStartingAngle;
    /* 053 */ void* GetStartingLocation;
    /* 054 */ void (*SetStartingPosition)(PlayerCharacter* self, void* pos);
    /* 055 */ void (*UpdateRefLight)(PlayerCharacter* self);
    /* 056 */ void* RemoveItem;
    /* 057 */ bool (*AddWornItem)(PlayerCharacter* self, TESBoundObject* item, int32_t count, bool forceEquip, uint32_t arg4, uint32_t arg5);
    /* 058 */ void (*DoTrap1)(PlayerCharacter* self, void* data);
    /* 059 */ void (*DoTrap2)(PlayerCharacter* self, TrapEntry* trap, TargetEntry* target);
    /* 05A */ void (*AddObjectToContainer)(PlayerCharacter* self, TESBoundObject* object, ExtraDataList* extraList, int32_t count, TESObjectREFR* fromRefr);
    /* 05B */ void* GetLookingAtLocation;
    /* 05C */ void* GetMagicCaster;
    /* 05D */ void* (*GetMagicTarget)(PlayerCharacter* self);
    /* 05E */ bool (*IsChild)(PlayerCharacter* self);
    /* 05F */ TESActorBase* (*GetTemplateActorBase)(PlayerCharacter* self);
    /* 060 */ void (*SetTemplateActorBase)(PlayerCharacter* self, TESActorBase* template_);
    /* 061 */ BSFaceGenNiNode* (*GetFaceNodeSkinned)(PlayerCharacter* self);
    /* 062 */ BSFaceGenNiNode* (*GetFaceNode)(PlayerCharacter* self);
    /* 063 */ BSFaceGenAnimationData* (*GetFaceGenAnimationData)(PlayerCharacter* self);
    /* 064 */ bool (*ClampToGround)(PlayerCharacter* self);
    /* 065 */ bool (*DetachHavok)(PlayerCharacter* self, NiAVObject* obj3D);
    /* 066 */ void (*InitHavok)(PlayerCharacter* self);
    /* 067 */ void* InitRagdollShapes;  // src: GUESS (confidence: low)
    /* 068 */ void* UpdateRagdollShapes;  // src: GUESS (confidence: low)
    /* 069 */ void* RemoveRagdollShapes;  // src: GUESS (confidence: low)
    /* 06A */ NiAVObject* (*Load3D)(PlayerCharacter* self, bool backgroundLoading);
    /* 06B */ void (*Release3DRelatedData)(PlayerCharacter* self);
    /* 06C */ void (*Set3D)(PlayerCharacter* self, NiAVObject* object, bool queue3DTasks);
    /* 06D */ bool (*ShouldBackgroundClone)(PlayerCharacter* self);
    /* 06E */ void* IsReadyForAttach;  // src: FO4_PDB
    /* 06F */ NiAVObject* (*Get3D1)(PlayerCharacter* self, bool firstPerson);
    /* 070 */ NiAVObject* (*Get3D2)(PlayerCharacter* self);
    /* 071 */ bool (*Is3rdPersonVisible)(PlayerCharacter* self);
    /* 072 */ bool (*PopulateGraphProjectsToLoad)(PlayerCharacter* self);
    /* 073 */ void* GetBoundMin;
    /* 074 */ void* GetBoundMax;
    /* 075 */ void* GetCurrentWeaponAnimType;  // src: LE_MAP
    /* 076 */ bool (*InitNonNPCAnimation)(PlayerCharacter* self, NiNode* nodeForAnim);
    /* 077 */ bool (*CheckAndFixSkinAndBoneOrder)(PlayerCharacter* self, NiNode* nodeToTest);
    /* 078 */ void* InitKFAnimation;  // src: LE_MAP
    /* 079 */ void (*ModifyAnimationUpdateData)(PlayerCharacter* self, void* data);
    /* 07A */ bool (*ShouldSaveAnimationOnUnloading)(PlayerCharacter* self);
    /* 07B */ bool (*ShouldSaveAnimationOnSaving)(PlayerCharacter* self);
    /* 07C */ bool (*ShouldPerformRevert)(PlayerCharacter* self);
    /* 07D */ void (*UpdateAnimation)(PlayerCharacter* self, float delta);
    /* 07E */ void* (*GetBiped1)(PlayerCharacter* self, bool firstPerson);
    /* 07F */ void* (*GetBiped2)(PlayerCharacter* self);
    /* 080 */ void* (*GetCurrentBiped)(PlayerCharacter* self);
    /* 081 */ void (*SetBiped)(PlayerCharacter* self, void* biped);
    /* 082 */ void* RemoveWeapon;
    /* 083 */ void* Unk_83;
    /* 084 */ void (*SetObjectReference)(PlayerCharacter* self, TESBoundObject* object);
    /* 085 */ void (*MoveHavok)(PlayerCharacter* self, bool forceRec);
    /* 086 */ void (*GetLinearVelocity)(PlayerCharacter* self, void* velocity);
    /* 087 */ void (*SetActionComplete)(PlayerCharacter* self, bool set);
    /* 088 */ void (*SetMovementComplete)(PlayerCharacter* self, bool set);
    /* 089 */ void (*Disable)(PlayerCharacter* self);
    /* 08A */ void (*ResetInventory)(PlayerCharacter* self, bool leveledOnly);
    /* 08B */ NiNode* (*GetFireNode)(PlayerCharacter* self);
    /* 08C */ void (*SetFireNode)(PlayerCharacter* self, NiNode* fireNode);
    /* 08D */ NiAVObject* (*GetCurrent3D)(PlayerCharacter* self);
    /* 08E */ Explosion* (*AsExplosion)(PlayerCharacter* self);
    /* 08F */ Projectile* (*AsProjectile)(PlayerCharacter* self);
    /* 090 */ bool (*OnAddCellPerformQueueReference)(PlayerCharacter* self, TESObjectCELL* cell);
    /* 091 */ void (*DoMoveToHigh)(PlayerCharacter* self);
    /* 092 */ void (*TryMoveToMiddleLow)(PlayerCharacter* self);
    /* 093 */ bool (*TryChangeSkyCellActorsProcessLevel)(PlayerCharacter* self);
    /* 094 */ void* SetDisplayGeometry;  // src: FO4_PDB
    /* 095 */ void (*TryUpdateActorLastSeenTime)(PlayerCharacter* self);
    /* 096 */ void* SaveGameTest;  // src: LE_MAP
    /* 097 */ TESObjectCELL* (*GetSaveParentCell)(PlayerCharacter* self);
    /* 098 */ void (*SetParentCell)(PlayerCharacter* self, TESObjectCELL* cell);
    /* 099 */ bool (*IsDead)(PlayerCharacter* self, bool notEssential);
    /* 09A */ BSAnimNoteReceiver* (*CreateAnimNoteReceiver)(PlayerCharacter* self);
    /* 09B */ BSAnimNoteReceiver* (*GetAnimNoteReceiver)(PlayerCharacter* self);
    /* 09C */ bool (*ProcessInWater)(PlayerCharacter* self, void* collidable, float waterHeight, float deltaTime);
    /* 09D */ bool (*ApplyCurrent)(PlayerCharacter* self, float velocityTime, void* velocity);
    /* 09E */ TESAmmo* (*GetCurrentAmmo)(PlayerCharacter* self);
    /* 09F */ void* (*GetDecalGroup)(PlayerCharacter* self);
    /* 0A0 */ void* GetProjectileLaunchAngles;  // src: GUESS (confidence: medium)
    /* 0A1 */ void (*UnequipItem)(PlayerCharacter* self, uint64_t arg1, TESBoundObject* object);
    /* 0A2 */ void* ClearQueuedBipedObjects;  // src: GUESS (confidence: medium)
    /* 0A3 */ void (*PlayPickUpSound)(PlayerCharacter* self, TESBoundObject* object, bool pickup, bool use);
    /* 0A4 */ float (*GetHeading)(PlayerCharacter* self, bool ignoreRaceSettings);
    /* 0A5 */ void (*SetAvoidanceDisabled)(PlayerCharacter* self, bool set);
    /* 0A6 */ void (*DrawWeaponMagicHands)(PlayerCharacter* self, bool draw);
    /* 0A7 */ void (*DetachCharController)(PlayerCharacter* self);
    /* 0A8 */ void (*RemoveCharController)(PlayerCharacter* self);
    /* 0A9 */ void (*SetPosition)(PlayerCharacter* self, void* pos, bool updateCharController);
    /* 0AA */ void (*KillDying)(PlayerCharacter* self);
    /* 0AB */ void (*Resurrect)(PlayerCharacter* self, bool resetInventory, bool attach3D);
    /* 0AC */ bool (*PutActorOnMountQuick)(PlayerCharacter* self);
    /* 0AD */ void (*Update)(PlayerCharacter* self, float delta);
    /* 0AE */ void (*UpdateNoAI)(PlayerCharacter* self, float delta);
    /* 0AF */ void (*UpdateCharacterControllerSimulationSettings)(PlayerCharacter* self, bhkCharacterController* controller);
    /* 0B0 */ void (*PotentiallyFixRagdollState)(PlayerCharacter* self);
    /* 0B1 */ void (*UpdateNonRenderSafe)(PlayerCharacter* self, float delta);
    /* 0B2 */ void (*OnItemEquipped)(PlayerCharacter* self, bool playAnim);
    /* 0B3 */ void* ShouldHandleEquipNow;  // src: LE_MAP
    /* 0B4 */ void* ReparentWeapon;  // src: LE_MAP
    /* 0B5 */ void (*SetCrimeGoldValue)(PlayerCharacter* self, TESFaction* faction, bool violent, uint32_t amount);
    /* 0B6 */ void (*ModCrimeGoldValue)(PlayerCharacter* self, TESFaction* faction, bool violent, int32_t amount);
    /* 0B7 */ void (*RemoveCrimeGoldValue)(PlayerCharacter* self, TESFaction* faction, bool violent, int32_t amount);
    /* 0B8 */ uint32_t (*GetCrimeGoldValue)(PlayerCharacter* self, TESFaction* faction);
    /* 0B9 */ void (*GoToPrison)(PlayerCharacter* self, TESFaction* faction, bool removeInventory, bool realJail);
    /* 0BA */ void (*ServePrisonTime)(PlayerCharacter* self);
    /* 0BB */ void (*PayFine)(PlayerCharacter* self, TESFaction* faction, bool goToJail, bool removeStolenItems);
    /* 0BC */ bool (*GetCannibal)(PlayerCharacter* self);
    /* 0BD */ void (*SetCannibal)(PlayerCharacter* self, bool set);
    /* 0BE */ bool (*GetVampireFeed)(PlayerCharacter* self);
    /* 0BF */ void (*SetVampireFeed)(PlayerCharacter* self, bool set);
    /* 0C0 */ void (*InitiateVampireFeedPackage)(PlayerCharacter* self, Actor* target, TESObjectREFR* furniture);
    /* 0C1 */ void (*InitiateCannibalPackage)(PlayerCharacter* self, Actor* target);
    /* 0C2 */ void (*GetEyeVector)(PlayerCharacter* self, void* origin, void* direction, bool includeCameraOffset);
    /* 0C3 */ void (*SetRefraction)(PlayerCharacter* self, bool enable, float refraction);
    /* 0C4 */ void* SetRagDoll;  // src: LE_MAP
    /* 0C5 */ void* HasRagDoll;  // src: LE_MAP
    /* 0C6 */ void* GetActorType;  // src: LE_MAP
    /* 0C7 */ float (*GetAcrobatics)(PlayerCharacter* self);
    /* 0C8 */ bhkCharacterController* (*Move)(PlayerCharacter* self, float arg2, void* position);
    /* 0C9 */ void* RechargeAllEnchanted;  // src: LE_MAP
    /* 0CA */ void (*OnArmorActorValueChanged)(PlayerCharacter* self);
    /* 0CB */ void* DropObject;
    /* 0CC */ void (*PickUpObject)(PlayerCharacter* self, TESObjectREFR* object, int32_t count, bool arg3, bool playSound);
    /* 0CD */ void (*AttachArrow)(PlayerCharacter* self, void* biped);
    /* 0CE */ void (*DetachArrow)(PlayerCharacter* self, void* biped);
    /* 0CF */ bool (*AddShout)(PlayerCharacter* self, TESShout* shout);
    /* 0D0 */ void (*UnlockWord)(PlayerCharacter* self, void* power);
    /* 0D1 */ void* ReloadWeapon;  // src: FO4_PDB
    /* 0D2 */ uint32_t (*UseAmmo)(PlayerCharacter* self, uint32_t shotCount);
    /* 0D3 */ bool (*CalculateCachedOwnerIsInCombatantFaction)(PlayerCharacter* self);
    /* 0D4 */ void* (*GetCombatGroup)(PlayerCharacter* self);
    /* 0D5 */ void (*SetCombatGroup)(PlayerCharacter* self, void* group);
    /* 0D6 */ bool (*CheckValidTarget)(PlayerCharacter* self, TESObjectREFR* target);
    /* 0D7 */ bool (*InitiateTresPassPackage)(PlayerCharacter* self, TrespassPackage* trespassPackage);
    /* 0D8 */ void (*InitiateDialogue)(PlayerCharacter* self, Actor* target, PackageLocation* loc1, PackageLocation* loc2);
    /* 0D9 */ void (*SetSize)(PlayerCharacter* self, float size);
    /* 0DA */ void (*EndDialogue)(PlayerCharacter* self);
    /* 0DB */ Actor* (*SetUpTalkingActivatorActor)(PlayerCharacter* self, Actor* target, void* activator);
    /* 0DC */ void (*InitiateSpectator)(PlayerCharacter* self, Actor* target);
    /* 0DD */ void (*InitiateFlee)(PlayerCharacter* self, TESObjectREFR* fleeRef, bool runOnce, bool knows, bool combatMode, TESObjectCELL* cell, TESObjectREFR* ref, float fleeFromDist, float fleeToDist);
    /* 0DE */ void (*InitiateGetUpPackage)(PlayerCharacter* self);
    /* 0DF */ void (*PutCreatedPackage)(PlayerCharacter* self, TESPackage* package, bool tempPackage, bool createdPackage);
    /* 0E0 */ void (*UpdateAlpha)(PlayerCharacter* self);
    /* 0E1 */ void (*SetAlpha)(PlayerCharacter* self, float alpha);
    /* 0E2 */ float (*GetAlpha)(PlayerCharacter* self);
    /* 0E3 */ bool (*IsInCombat)(PlayerCharacter* self);
    /* 0E4 */ void (*UpdateCombat)(PlayerCharacter* self);
    /* 0E5 */ void (*StopCombat)(PlayerCharacter* self);
    /* 0E6 */ float (*CalcArmorRating)(PlayerCharacter* self);
    /* 0E7 */ float (*GetArmorBaseFactorSum)(PlayerCharacter* self);
    /* 0E8 */ float (*CalcUnarmedDamage)(PlayerCharacter* self);
    /* 0E9 */ void* Unk_E9;
    /* 0EA */ void* Unk_EA;
    /* 0EB */ float (*GetRunSpeed)(PlayerCharacter* self);
    /* 0EC */ float (*GetJogSpeed)(PlayerCharacter* self);
    /* 0ED */ float (*GetFastWalkSpeed)(PlayerCharacter* self);
    /* 0EE */ float (*GetWalkSpeed)(PlayerCharacter* self);
    /* 0EF */ void (*WeaponSwingCallBack)(PlayerCharacter* self);
    /* 0F0 */ void (*SetActorStartingPosition)(PlayerCharacter* self);
    /* 0F1 */ bool (*MoveToHigh)(PlayerCharacter* self);
    /* 0F2 */ bool (*MovetoLow)(PlayerCharacter* self);
    /* 0F3 */ bool (*MovetoMiddleLow)(PlayerCharacter* self);
    /* 0F4 */ bool (*MoveToMiddleHigh)(PlayerCharacter* self);
    /* 0F5 */ bool (*HasBeenAttacked)(PlayerCharacter* self);
    /* 0F6 */ void (*SetBeenAttacked)(PlayerCharacter* self, bool set);
    /* 0F7 */ void* UseSkill;
    /* 0F8 */ bool (*IsAtPoint)(PlayerCharacter* self, void* point, float radius, bool expandRadius, bool alwaysTestHeight);
    /* 0F9 */ bool (*IsInFaction)(PlayerCharacter* self, TESFaction* faction);
    /* 0FA */ void (*ForEachPerk)(PlayerCharacter* self, PerkEntryVisitor* visitor);
    /* 0FB */ void (*AddPerk)(PlayerCharacter* self, BGSPerk* perk, uint32_t rank);
    /* 0FC */ void (*RemovePerk)(PlayerCharacter* self, BGSPerk* perk);
    /* 0FD */ void (*ApplyTemporaryPerk)(PlayerCharacter* self, BGSPerk* perk);
    /* 0FE */ void (*RemoveTemporaryPerk)(PlayerCharacter* self, BGSPerk* perk);
    /* 0FF */ void* HasPerkEntries;
    /* 100 */ void* ForEachPerkEntry;
    /* 101 */ void (*ApplyPerksFromBase)(PlayerCharacter* self);
    /* 102 */ void (*StartPowerAttackCoolDown)(PlayerCharacter* self);
    /* 103 */ bool (*IsPowerAttackCoolingDown)(PlayerCharacter* self);
    /* 104 */ void (*HandleHealthDamage)(PlayerCharacter* self, Actor* attacker, float damage);
    /* 105 */ void* AddHitAmmoToInventory;  // src: GUESS (confidence: medium)
    /* 106 */ void* Unk_106;
    /* 107 */ bool (*QSpeakingDone)(PlayerCharacter* self);
    /* 108 */ void (*SetSpeakingDone)(PlayerCharacter* self, bool set);
    /* 109 */ void (*CreateMovementController)(PlayerCharacter* self);
    /* 10A */ void* GetEmotionType;
    /* 10B */ void* SetEmotionType;
    /* 10C */ uint32_t (*GetEmotionValue)(PlayerCharacter* self);
    /* 10D */ void (*SetEmotionValue)(PlayerCharacter* self, uint32_t emotionValue);
    /* 10E */ void (*KillImpl)(PlayerCharacter* self, Actor* attacker, float damage, bool sendEvent, bool ragdollInstant);
    /* 10F */ bool (*DrinkPotion)(PlayerCharacter* self, AlchemyItem* potion, ExtraDataList* extralist);
    /* 110 */ bool (*CheckCast)(PlayerCharacter* self, MagicItem* spell, bool dualCast, void* reason);
    /* 111 */ void (*CheckTempModifiers)(PlayerCharacter* self);
    /* 112 */ int32_t (*GetCurrentShoutLevel)(PlayerCharacter* self);
    /* 113 */ void* SetLastRiddenMount;
    /* 114 */ void* QLastRiddenMount;
    /* 115 */ bool (*CalculateCachedOwnerIsUndead)(PlayerCharacter* self);
    /* 116 */ bool (*CalculateCachedOwnerIsNPC)(PlayerCharacter* self);
    /* 117 */ void* AdjustLocationForFirstPerson;  // src: LE_MAP
    /* 118 */ void (*InitValues)(PlayerCharacter* self);
    /* 119 */ void* (*GetResponseString)(PlayerCharacter* self);
    /* 11A */ void (*ModifyMovementData)(PlayerCharacter* self, float delta, void* arg3, void* arg4);
    /* 11B */ void (*UpdateCombatControllerSettings)(PlayerCharacter* self);
    /* 11C */ void (*UpdateFadeSettings)(PlayerCharacter* self, bhkCharacterController* controller);
    /* 11D */ bool (*ComputeMotionFeedbackSpeedAndDirection)(PlayerCharacter* self, void* data, float delta, void* output);
    /* 11E */ bool (*UpdateFeedbackGraphSpeedAndDirection)(PlayerCharacter* self, void* output);
    /* 11F */ void (*UpdateActor3DPosition)(PlayerCharacter* self);
    /* 120 */ void (*PrecacheData)(PlayerCharacter* self);
    /* 121 */ void (*WornArmorChanged)(PlayerCharacter* self);
    /* 122 */ void (*ProcessTracking)(PlayerCharacter* self, float delta, NiAVObject* obj3D);
    /* 123 */ void* ProcessEmotions;  // src: FNV_XBOX_PDB
    /* 124 */ void (*CreateActorMover)(PlayerCharacter* self);
    /* 125 */ void (*DestroyActorMover)(PlayerCharacter* self);
    /* 126 */ bool (*ShouldRespondToActorCollision)(PlayerCharacter* self, MovementMessageActorCollision* msg, void* target);
    /* 127 */ float (*CheckClampDamageModifier)(PlayerCharacter* self, int av, float delta);
    /* 128 */ void* InitiateCannibal;  // src: LE_MAP
    /* 129 */ void* ShouldDoCharacterUpdate;  // src: LE_MAP
    /* 12A */ void* SavePlayerChunk;  // src: GUESS (confidence: low)
    /* 12B */ uint32_t (*GetViolentCrimeGoldValue)(PlayerCharacter* self, TESFaction* faction);
    /* 12C */ uint32_t (*GetNonViolentCrimeGoldValue)(PlayerCharacter* self, TESFaction* faction);
    /* 12D */ void (*ClearAllCrimeGold)(PlayerCharacter* self, TESFaction* faction);
    /* 12E */ void* GetAnimationCanBeInterpolated;  // src: FO4_PDB
};
static_assert(sizeof(PlayerCharacter_vtbl) == 0x978, "PlayerCharacter vtable");

struct BaseExtraList;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct PlayerCharacter : public Character {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PlayerCharacter();                  // slot 000
    virtual void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00E  retail: sub_14074cec0
    virtual void LoadGame(BGSLoadFormBuffer* a2__p) override; // slot 00F  retail: sub_14074e600
    virtual SKD_METHOD void InitLoadGame(BGSLoadFormBuffer* buf /* src: GUESS (medium) */) override; // slot 010  sub_140750340
    virtual SKD_METHOD void FinishLoadGame(BGSLoadFormBuffer* a2__p) override; // slot 011  sub_140750450
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) override; // slot 012  sub_1407508a0
    virtual bool QCanUpdateSync() override;             // slot 046  retail: sub_14076e8c0
    virtual bool GetAllowPromoteToPersistent() override; // slot 047  retail: sub_14075d4f0
    virtual __int64 UpdateRefLight() override;          // slot 055  retail: sub_140754de0
    virtual SKD_METHOD float* GetLookingAtLocation(float* a2) override; // slot 05B  sub_14075ad40
    virtual SKD_METHOD NiAVObject* Load3D(char abBackgroundLoading /* name src: FO4_PDB */) override; // slot 06A  sub_140747560
    virtual long long Set3D(NiAVObject* a2) override;   // slot 06C  retail: sub_140747b90
    virtual SKD_METHOD NiAVObject* Get3D1(bool a2) override; // slot 06F  sub_140747b70
    virtual SKD_METHOD NiAVObject* Get3D2() override;   // slot 070  sub_140747af0
    virtual SKD_METHOD bool Is3rdPersonVisible() override; // slot 071  sub_14076b0b0
    virtual SKD_METHOD char PopulateGraphProjectsToLoad(BSFadeNode* fadeNode /* src: GUESS (medium) */, char* graphData__p /* src: GUESS (low) */) override; // slot 072  sub_14074c180
    virtual SKD_METHOD void ModifyAnimationUpdateData(BSAnimationUpdateData* data /* src: GUESS (high) */) override; // slot 079  sub_140761440
    virtual SKD_METHOD char UpdateAnimation(float delta /* src: GUESS (low) */) override; // slot 07D  sub_14074bf70
    virtual SKD_METHOD void* GetBiped1(bool firstPerson /* src: GUESS (high) */) override; // slot 07E  sub_140748cd0
    virtual SKD_METHOD __int64* GetBiped2() override;   // slot 07F  sub_140748c50
    virtual SKD_METHOD void* GetCurrentBiped() override; // slot 080  sub_140748c90
    virtual SKD_METHOD long long RemoveWeapon(int equipIndex /* src: GUESS (high) */) override; // slot 082  sub_140748fe0
    virtual char GetLinearVelocity(void* velocity__p /* src: GUESS (high) */) override; // slot 086  retail: sub_140748750
    virtual SKD_METHOD NiAVObject* GetCurrent3D() override; // slot 08D  sub_140747b30
    virtual SKD_METHOD void SetParentCell(TESObjectCELL* a2) override; // slot 098  sub_140747d60
    virtual SKD_METHOD bool ProcessInWater(char* form /* src: GUESS (medium) */, float waterHeight /* src: GUESS (medium) */, float deltaTime /* src: GUESS (medium) */) override; // slot 09C  sub_1407427f0
    virtual long long GetProjectileLaunchAngles(NiNode* p2, void* a3, void* a4) override; // slot 0A0  retail: sub_140778e20
    virtual SKD_METHOD void ClearQueuedBipedObjects() override; // slot 0A2  sub_14075ea10
    virtual void PlayPickUpSound(TESBoundObject* object /* src: GUESS (high) */, bool a_pickup /* src: COMMONLIB */, bool a_use /* src: COMMONLIB */) override; // slot 0A3  retail: sub_140756b10
    virtual SKD_METHOD float GetHeading(bool raw) override; // slot 0A4  sub_14074c480
    virtual void DrawWeaponMagicHands(bool draw) override; // slot 0A6  retail: sub_1407766b0
    virtual SKD_METHOD void Resurrect(bool resetInventory, bool attach3D) override; // slot 0AB  sub_140749a70
    virtual SKD_METHOD void Update(float a2) override;  // slot 0AD  sub_140745200
    virtual void UpdateCharacterControllerSimulationSettings(bhkCharacterController* controller) override; // slot 0AF  retail: sub_140774ce0
    virtual long long PotentiallyFixRagdollState() override; // slot 0B0  retail: sub_14076e8b0
    virtual SKD_METHOD void OnItemEquipped(bool playAnim /* src: GUESS (low) */) override; // slot 0B2  sub_140749070
    virtual void ShouldHandleEquipNow() override;       // slot 0B3  retail: sub_1407731a0
    virtual void ReparentWeapon(TESObjectWEAP* ctx /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */, char arg4 /* src: GUESS (low) */) override; // slot 0B4  retail: sub_1407490c0
    virtual SKD_METHOD void SetCrimeGoldValue(TESFaction* faction /* src: GUESS (high) */, bool violent /* src: GUESS (high) */, uint32_t amount /* src: GUESS (medium) */) override; // slot 0B5  sub_140758e70
    virtual unsigned int ModCrimeGoldValue(TESFaction* faction, void* violent /* src: GUESS (low) */, unsigned int amount /* src: GUESS (medium) */) override; // slot 0B6  retail: sub_140758fb0
    virtual SKD_METHOD void RemoveCrimeGoldValue(TESFaction* faction /* src: GUESS (high) */, bool violent /* src: GUESS (high) */, int amount /* src: GUESS (high) */) override; // slot 0B7  sub_140759040
    virtual uint32_t GetCrimeGoldValue(TESFaction* faction) override; // slot 0B8  retail: sub_1407591a0
    virtual void GoToPrison(TESFaction* faction, bool removeInventory, bool realJail) override; // slot 0B9  retail: sub_140759e50
    virtual SKD_METHOD void ServePrisonTime() override; // slot 0BA  sub_14075a390
    virtual SKD_METHOD void PayFine(TESFaction* faction, bool goToJail /* src: GUESS (medium) */, bool removeStolenItems /* src: GUESS (medium) */) override; // slot 0BB  sub_14075a660
    virtual bool GetCannibal() override;                // slot 0BC  retail: sub_1407423b0
    virtual void SetCannibal(bool set) override;        // slot 0BD  retail: sub_140772b00
    virtual bool GetVampireFeed() override;             // slot 0BE  retail: sub_1407423e0
    virtual void SetVampireFeed(bool set) override;     // slot 0BF  retail: sub_1407730f0
    virtual SKD_METHOD void InitiateVampireFeedPackage(Actor* sourceActor /* src: GUESS (medium) */, TESObjectREFR* targetRef /* src: GUESS (medium) */) override; // slot 0C0  sub_140742410
    virtual SKD_METHOD void InitiateCannibalPackage(Actor* target /* src: GUESS (medium) */) override; // slot 0C1  sub_140742680
    virtual void GetEyeVector(float* pos /* src: GUESS (medium) */, float* outDir /* src: GUESS (medium) */) override; // slot 0C2  retail: sub_14074a530
    virtual SKD_METHOD void SetRefraction(bool enable /* src: GUESS (high) vtbl prototype a_enable */, float refraction /* src: GUESS (high) vtbl prototype a_refraction */) override; // slot 0C3  sub_1407481e0
    virtual void GetActorType() override;               // slot 0C6  retail: sub_14076ac00
    virtual unsigned long long RechargeAllEnchanted() override; // slot 0C9  retail: sub_140749170
    virtual unsigned int* DropObject(unsigned int* outHandle /* src: GUESS (high) */, TESForm* object /* src: GUESS (medium) */, char* extraList /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, long long a6, long long a7) override; // slot 0CB  retail: sub_140746e00
    virtual void PickUpObject(TESObjectREFR* a2, int a3, unsigned char a4, unsigned int a5) override; // slot 0CC  retail: sub_14074c560
    virtual SKD_METHOD void AttachArrow(void* /*biped*/) override; // slot 0CD  sub_140778bb0
    virtual SKD_METHOD void* DetachArrow(void* arrowName /* src: GUESS (medium) */) override; // slot 0CE  sub_140778c60
    virtual SKD_METHOD unsigned int AddShout(TESShout* shout /* src: GUESS (high) */) override; // slot 0CF  sub_1407583e0
    virtual SKD_METHOD void UnlockWord(void* power /* src: COMMONLIB (vtbl UnlockWord param) */) override; // slot 0D0  sub_140758450
    virtual void ReloadWeapon(void* a2) override;       // slot 0D1  retail: sub_140776c80
    virtual SKD_METHOD unsigned int UseAmmo(int a2) override; // slot 0D2  sub_140776c90
    virtual unsigned long long GetCombatGroup() override; // slot 0D4  retail: sub_14076acd0
    virtual void SetCombatGroup(void* group) override;  // slot 0D5  retail: sub_140772b10
    virtual char CheckValidTarget(TESObjectREFR* target) override; // slot 0D6  retail: sub_140776c10
    virtual unsigned int InitiateDialogue(Actor* target, PackageLocation* loc1, PackageLocation* loc2) override; // slot 0D8  retail: sub_14076aef0
    virtual void EndDialogue() override;                // slot 0DA  retail: sub_14076abf0
    virtual void InitiateSpectator(Actor* target /* src: GUESS (medium) */) override; // slot 0DC  retail: sub_14076af00
    virtual SKD_METHOD long long InitiateGetUpPackage() override; // slot 0DE  sub_140749990
    virtual SKD_METHOD long long UpdateAlpha() override; // slot 0E0  sub_140746dc0
    virtual SKD_METHOD bool IsInCombat() override;      // slot 0E3  sub_14076b0c0
    virtual int UpdateCombat() override;                // slot 0E4  retail: sub_140774cf0
    virtual void StopCombat() override;                 // slot 0E5  retail: sub_140773240
    virtual void WeaponSwingCallBack() override;        // slot 0EF  retail: sub_14075ac60
    virtual void SetActorStartingPosition() override; // slot 0F0  retail: sub_140743e40
    virtual bool HasBeenAttacked() override;            // slot 0F5  retail: sub_14074c520
    virtual void SetBeenAttacked(bool set) override;    // slot 0F6  retail: sub_14074c540
    virtual void UseSkill() override;                   // slot 0F7  retail: sub_1407499e0
    virtual SKD_METHOD char IsInFaction(TESFaction* faction /* src: GUESS (high) */) override; // slot 0F9  sub_14075ba60
    virtual void ForEachPerk(PerkEntryVisitor* visitor) override; // slot 0FA  retail: sub_14075bb00
    virtual void AddPerk(BGSPerk* perk, uint32_t rank) override; // slot 0FB  retail: sub_14075bb70
    virtual void RemovePerk(BGSPerk* perk) override;    // slot 0FC  retail: sub_14075bc20
    virtual SKD_METHOD void ApplyTemporaryPerk(BGSPerk* perk /* src: GUESS (high) (name from vtable prototype) */) override; // slot 0FD  sub_14075bc40
    virtual SKD_METHOD void RemoveTemporaryPerk(BGSPerk* perk) override; // slot 0FE  sub_14075bd50
    virtual void ApplyPerksFromBase() override;         // slot 101  retail: sub_14075bf70
    virtual void StartPowerAttackCoolDown() override;   // slot 102  retail: sub_14075d410
    virtual SKD_METHOD bool IsPowerAttackCoolingDown() override; // slot 103  sub_14075d430
    virtual SKD_METHOD long long AddHitAmmoToInventory(TESBoundObject* expected /* src: GUESS (medium) */) override; // slot 105  sub_140778d80
    virtual void CreateMovementController() override;   // slot 109  retail: sub_14075e410
    virtual void KillImpl(Actor* attacker, float damage, bool sendEvent, bool ragdollInstant) override; // slot 10E  retail: sub_14075e300
    virtual char DrinkPotion(AlchemyItem* potion, ExtraDataList* extralist) override; // slot 10F  retail: sub_14075c250
    virtual SKD_METHOD char CheckCast(MagicItem* spell /* src: GUESS (high) */, unsigned char dualCast /* src: GUESS (medium) */, void* reason /* src: GUESS (medium) */) override; // slot 110  sub_1407494c0
    virtual SKD_METHOD int32_t GetCurrentShoutLevel() override; // slot 112  sub_1407580c0
    virtual void SetLastRiddenMount() override;         // slot 113  retail: sub_140772b20
    virtual void* QLastRiddenMount(void* a2) override;  // slot 114  retail: sub_14076f6f0
    virtual SKD_METHOD void* AdjustLocationForFirstPerson(float* origin /* src: GUESS (high) */) override; // slot 117  sub_14075bff0
    virtual SKD_METHOD __int64 InitValues() override;   // slot 118  sub_140749a40
    virtual SKD_METHOD char* GetResponseString() override; // slot 119  sub_140761470
    virtual void ModifyMovementData(void* arg3 /* src: GUESS (low) */, float* out /* src: GUESS (medium) */) override; // slot 11A  retail: sub_140746c30
    virtual __int64 UpdateCombatControllerSettings() override; // slot 11B  retail: sub_140774d00
    virtual void UpdateFadeSettings(bhkCharacterController* controller) override; // slot 11C  retail: sub_140774d10
    virtual bool ComputeMotionFeedbackSpeedAndDirection(void* data, float delta, void* output) override; // slot 11D  retail: sub_140761660
    virtual long long UpdateActor3DPosition() override; // slot 11F  retail: sub_140760b50
    virtual void WornArmorChanged(TESObjectARMO* armor /* src: GUESS (low) */) override; // slot 121  retail: sub_14075d450
    virtual char ShouldRespondToActorCollision(MovementMessageActorCollision* msg /* src: COMMONLIB (vtable slot 0x126 parameter) */, char** targetHandle /* src: GUESS (low) */) override; // slot 126  retail: sub_1407731b0
    virtual SKD_METHOD float CheckClampDamageModifier(int actorValue /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */) override; // slot 127  sub_14075c0a0
    virtual void ShouldDoCharacterUpdate() override;    // slot 129  retail: sub_140773190
    virtual SKD_METHOD __int64 SavePlayerChunk(__int64 arg2 /* src: GUESS (low) */); // slot 12A  sub_14074e5c0
    virtual SKD_METHOD unsigned int GetViolentCrimeGoldValue(TESFaction* faction /* src: GUESS (high) */); // slot 12B  sub_140759270
    virtual SKD_METHOD unsigned int GetNonViolentCrimeGoldValue(TESFaction* faction /* src: GUESS (high) */); // slot 12C  sub_140759310
    virtual SKD_METHOD unsigned long long ClearAllCrimeGold(TESFaction* faction); // slot 12D  sub_140759aa0
    virtual void GetAnimationCanBeInterpolated();       // slot 12E  signature unknown

    // flat union member was: const PlayerCharacter_vtbl* vtbl;             // classhdr: vtable access

    void* __vftable_BSTEventSink__2B8;        // 2B8
    void* __vftable_BSTEventSink__2C0;        // 2C0
    void* __vftable_BSTEventSink__2C8;        // 2C8
    void* __vftable_BSTEventSink__2D0;        // 2D0
    void* __vftable_BSTEventSink__2D8;        // 2D8
    clib::BSTArray<void*> sinks;              // 2E0  BSTArray<Sink*>
    clib::BSTArray<void*> pendingRegisters;   // 2F8  BSTArray<Sink*>
    clib::BSTArray<void*> pendingUnregisters; // 310  BSTArray<Sink*>
    clib::BSSpinLock lock;                    // 328  mutable BSSpinLock
    bool notifying;                           // 330
    uint8_t pad51;                            // 331  std::uint8_t
    uint16_t pad52;                           // 332  std::uint16_t
    uint32_t pad54;                           // 334  std::uint32_t
    void* __vftable_BSTEventSource_;          // 338
    unsigned char _pad_340[0x38];
    uint8_t unk378[8];                        // 378  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk380[16];                       // 380  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* __vftable_BSTEventSource__390;      // 390
    unsigned char _pad_398[0x50];
    clib::BSSpinLock questTargetsLock;        // 3E8  mutable BSSpinLock
    clib::BSTScatterTable crimeGoldMap;       // 3F0  BSTHashMap<const TESFaction*, CrimeGoldStruct>
    clib::BSTScatterTable stolenItemValueMap; // 420  BSTHashMap<const TESFaction*, StolenItemValueStruct>
    uint32_t commandWaitMarker;               // 450  ObjectRefHandle
    uint32_t pad454;                          // 454  std::uint32_t
    clib::BSTScatterTable factionOwnerFriendsMap; // 458  BSTHashMap<const TESFaction*, FriendshipFactionsStruct>
    clib::NiPoint3 lastKnownGoodPosition;     // 488  NiPoint3
    clib::NiPoint3 bulletAutoAim;             // 494  NiPoint3
    clib::NiPoint3 cachedVelocity;            // 4A0  NiPoint3
    uint32_t pad4AC;                          // 4AC  std::uint32_t
    BGSNote* unusedNote;                      // 4B0
    BGSNote* unusedNote2;                     // 4B8
    clib::BSTArray<PerkRankData*> addedPerks; // 4C0  BSTArray<PerkRankData*>
    clib::BSTArray<BGSPerk*> perks;           // 4D8  BSTArray<BGSPerk*>
    clib::BSTArray<BGSPerk*> standingStonePerks; // 4F0  BSTArray<BGSPerk*>
    clib::BSTArray<uint32_t> currentMapMarkers; // 508  BSTArray<ObjectRefHandle>
    clib::BSTArray<void> velocityArray;       // 520  BSTArray<BSTTuple<NiPoint3, AITimeStamp>>
    clib::BSTArray<uint32_t> runesCast;       // 538  BSTArray<ProjectileHandle>
    clib::BSTArray<void*> imageSpaceModifierAnims1; // 550  BSTArray<void*>
    clib::BSTArray<void*> imageSpaceModifierAnims2; // 568  BSTArray<void*>
    clib::BSSimpleList<TESQuestStageItem*> questLog; // 580  BSSimpleList<TESQuestStageItem*>
    clib::BSTArray<clib::BGSInstancedQuestObjective> objectives; // 590  BSTArray<BGSInstancedQuestObjective>
    clib::BSTScatterTable questTargets;       // 5A8  BSTHashMap<TESQuest*, BSTArray<TESQuestTarget*>*>
    clib::BSTScatterTable currentSayOnceInfosMap; // 5D8  BSTHashMap<UnkKey, UnkValue>
    clib::BSSimpleList<uint32_t> droppedRefList; // 608  BSSimpleList<ObjectRefHandle>
    clib::BV_PlayerCharacter_randomDoorSpaceMap randomDoorSpaceMap; // 618  NiTMap<std::uint32_t, std::uint8_t> (view: our accesses)
    TESWorldSpace* cachedWorldSpace;          // 638
    clib::NiPoint3 exteriorPosition;          // 640  NiPoint3
    uint32_t pad64C;                          // 64C  std::uint32_t
    clib::PLAYER_TARGET_LOC queuedTargetLoc;  // 650  PLAYER_TARGET_LOC
    clib::BSSoundHandle unusedSound;          // 698  BSSoundHandle
    clib::BSSoundHandle magicFailureSound;    // 6A4  BSSoundHandle
    clib::BSSoundHandle shoutFailureSound;    // 6B0  BSSoundHandle
    uint32_t pad6BC;                          // 6BC  std::uint32_t
    DialoguePackage* closestConversation;     // 6C0
    uint32_t unk6C8;                          // 6C8  std::uint32_t
    uint32_t unk6CC;                          // 6CC  std::uint32_t
    DialoguePackage* aiConversationRunning;   // 6D0
    int32_t numberofStealWarnings;            // 6D8  std::int32_t
    float stealWarningTimer;                  // 6DC
    int32_t numberofPickpocketWarnings;       // 6E0  std::int32_t
    float pickPocketWarningTimer;             // 6E4
    clib::AITimeStamp warnToLeaveTimeStamp;   // 6E8  AITimeStamp
    uint32_t pad6EC;                          // 6EC  std::uint32_t
    ImageSpaceModifierInstanceDOF* ironsightsDOFInstance; // 6F0
    ImageSpaceModifierInstanceDOF* vatsDOFInstance; // 6F8
    ImageSpaceModifierInstanceDOF* dynamicDOFInstance; // 700
    float dynamicDOFFocusTime;                // 708
    bool dynamicDOFFocused;                   // 70C
    uint8_t unk70D;                           // 70D  std::uint8_t
    uint16_t unk70E;                          // 70E  std::uint16_t
    clib::NiPoint3 dynamicDOFLastAngle;       // 710  NiPoint3
    clib::NiPoint3 dynamicDOFLastPosition;    // 71C  NiPoint3
    TESFaction* currentPrisonFaction;         // 728
    int32_t jailSentence;                     // 730  std::int32_t
    uint32_t pad734;                          // 734  std::uint32_t
    void* cellAttachedModel;                  // 738  // src: GUESS (confidence: low) (player's own scene node hung under the model of the cell)
    clib::PlayerCharacter__QueuedWeapon queuedWeaponAttachs[10]; // 740  QueuedWeapon [WEAPON_TYPE::kTotal]
    int32_t vampireFeedDetection;             // 7E0  std::int32_t
    uint32_t mapMarkerIterator;               // 7E4  std::uint32_t
    uint32_t forceActivateRef;                // 7E8  RefHandle
    clib::PlayerActionObject playerActionObjects[15]; // 7EC  PlayerActionObject [15]
    uint32_t mostRecentAction;                // 8A0  PLAYER_ACTION
    uint32_t actorDoingPlayerCommand;         // 8A4  ActorHandle
    unsigned char grabSpring[0x28];                    // 8A8  BSTSmallArray<hkRefPtr<bhkMouseSpringAction>, 4>
    int32_t grabSpringsSize;                  // 8D0  std::int32_t  // src: FO4_PDB (confidence: high) PlayerCharacter::GrabSpringA.iSize (same test in CanRun and StartGrabObject)
    unsigned char _pad_8D4[0x4];
    uint32_t grabbedObject;                   // 8D8  ObjectRefHandle
    float grabObjectWeight;                   // 8DC
    float grabDistance;                       // 8E0
    float openCloseActivateTimer;             // 8E4  // src: GUESS (confidence: medium) (set to 5 s on activating an open/close object, counts down to clear its flag)
    uint64_t unk8E8;                          // 8E8  std::uint64_t
    uint32_t secondsToSleepPerUpdate;         // 8F0  std::uint32_t  // src: FO4_PDB +0x8F0
    uint32_t sleepSeconds;                    // 8F4  std::uint32_t
    BipedAnim* largeBiped;                    // 8F8  BSTSmartPointer<BipedAnim>
    BSFadeNode* firstPerson3D;                // 900  NiPointer<NiNode>
    float eyeHeight;                          // 908
    float greetTimer;                         // 90C
    float encumberedTimer;                    // 910
    float powerAttackTimer;                   // 914
    int32_t hoursToSleep;                     // 918  std::int32_t
    int32_t amountStolenSold;                 // 91C  std::int32_t
    uint32_t valueStolen;                     // 920  std::uint32_t
    uint32_t lastRiddenMount;                 // 924  ActorHandle
    uint32_t lightTarget;                     // 928  ActorHandle
    float sortActorDistanceTimer;             // 92C
    float sitHeadingDelta;                    // 930
    uint32_t playerMapMarker;                 // 934  ObjectRefHandle
    TeleportPath* playerMarkerPath;           // 938
    uint32_t skillTrainingsThisLevel;         // 940  std::uint32_t
    uint32_t unk944;                          // 944  std::uint32_t
    TESClass* defaultClass;                   // 948
    uint64_t classBasedOn;                    // 950  std::uint64_t  // src: FNV_XBOX_PDB
    uint32_t crimeCounts[7];                  // 958  std::uint32_t [PackageNS::CRIME_TYPES::kTotal]
    uint32_t unk974;                          // 974  std::uint32_t
    AlchemyItem* pendingPoison;               // 978
    int64_t lastPlayingTimeUpdate;            // 980  std::int64_t
    int64_t totalPlayingTime;                 // 988  std::int64_t
    int32_t characterSeed;                    // 990  std::int32_t
    uint32_t unk994;                          // 994  std::uint32_t
    TESForm* lastKnownGoodLocation;           // 998
    uint32_t cachedSoundID;                   // 9A0  std::uint32_t  // src: GUESS (confidence: medium) (sound id remembered so the same cached sound handle can be replayed)
    uint32_t unk9A4;                          // 9A4  std::uint32_t
    BSLight* firstPersonLight;                // 9A8  NiPointer<BSLight>
    BSLight* thirdPersonLight;                // 9B0  NiPointer<BSLight>
    float dropAngleMod;                       // 9B8
    float lastDropAngleMod;                   // 9BC
    Struct_14073b010* skills;                 // 9C0  PlayerSkills*  (retail code: Struct_14073b010)
    uint32_t autoAimActor;                    // 9C8  ActorHandle
    uint32_t lockedTargetHandle;              // 9CC  RefHandle  // src: GUESS (confidence: high) (target while the dragon ride target lock is on; camera copies it as lock handle)
    uint64_t targetCycleDirection;            // 9D0  std::uint64_t  // src: GUESS (confidence: medium) (set to +1 or -1; the update steps the locked target index that way and clears it)
    NiAVObject* targeted3D;                   // 9D8  NiPointer<NiAVObject>
    CombatGroup* combatGroup;                 // 9E0
    clib::BSTArray<uint32_t> actorsToDisplayOnTheHUDArray; // 9E8  BSTArray<ActorHandle>
    TESForm* advanceObject;                   // A00
    TESBoundObject* lastOneHandItems[2];      // A08
    uint32_t teammateCount;                   // A18  std::uint32_t
    float combatTimer;                        // A1C
    float yieldTimer;                         // A20
    float chaseTimer;                         // A24
    float drawSheatheSafetyTimer;             // A28
    uint32_t unkA2C;                          // A2C  std::uint32_t
    uint8_t unkA30[160];                      // A30  std::uint8_t [0xA0]
    uint32_t attackingCombatantCount;         // AD0  std::uint32_t  // src: GUESS (confidence: medium) (counts enemies targeting the player, recently seeing and in attack range)
    uint32_t activeCombatantCount;            // AD4  std::uint32_t  // src: FO4_PDB +0xAD4
    BGSLocation* currentLocation;             // AD8
    clib::AITimeStamp cachedVelocityTimeStamp; // AE0  AITimeStamp
    float telekinesisDistance;                // AE4
    float commandTimer;                       // AE8
    float sunGazeTimer;                       // AEC
    TESImageSpaceModifier* sunGazeImageSpaceModifier; // AF0
    uint32_t advanceSkill;                    // AF8  ActorValue
    uint32_t advanceAction;                   // AFC  std::uint32_t
    int32_t animationObjectAction;            // B00  REX::TEnumSet<DEFAULT_OBJECT, std::int32_t>
    uint32_t grabType;                        // B04  REX::TEnumSet<GrabbingType, std::uint32_t>
    int32_t difficulty;                       // B08  std::int32_t
    uint32_t assumedIdentity;                 // B0C  ActorHandle
    int8_t murder;                            // B10  std::int8_t
    uint8_t perkCount;                        // B11  std::uint8_t
    uint8_t byCharGenFlag;                    // B12  REX::TEnumSet<ByCharGenFlag, std::uint8_t>
    uint8_t padB13;                           // B13  std::uint8_t
    uint32_t unkB14;                          // B14  std::uint32_t
    Crime* resistArrestCrime;                 // B18
    clib::BSTArray<TintMask*> tintMasks;      // B20  BSTArray<TintMask*>
    clib::BSTArray<TintMask*>* overlayTintMasks; // B38  BSTArray<TintMask*>*
    BGSTextureSet* complexion;                // B40
    TESRace* charGenRace;                     // B48
    TESRace* race2;                           // B50
    int32_t unkB58;                           // B58  std::int32_t
    uint32_t padB5C;                          // B5C  std::uint32_t
    clib::BSTArray<uint64_t> unkB60;          // B60  BSTArray<std::uint64_t>
    uint64_t unkB78;                          // B78  std::uint64_t
    uint64_t unkB80;                          // B80  std::uint64_t
    uint64_t unkB88;                          // B88  std::uint64_t
    uint64_t savedRace;                       // B90  std::uint64_t  // src: GUESS (confidence: medium) (written into the player's actor base race field when game data is loaded)
    int32_t savedSex;                         // B98  std::int32_t  // src: GUESS (confidence: medium) (value 1 sets flag 1 of the player's actor base on load)
    uint32_t padB9C;                          // B9C  std::uint32_t
    uint64_t currentAlchemyEffect;            // BA0  std::uint64_t  // src: FO4_PDB (confidence: high) PlayerCharacter::pCurrentAlchemyEffect (cleared just before the tempering item in both constructors)
    InventoryEntryData* temperingItem;        // BA8
    clib::BSTSmallArray<32> bowDrawTimers;    // BB0  BSTSmallArray<void*, 4>  // src: GUESS (confidence: medium) (per-shot records of draw time and tick stamp, filled only for bows)
    Struct_14075d0a0* preTransformationData;  // BE0  PreTransformationData*  (retail code: Struct_14075d0a0)
    clib::PlayerCharacter__PlayerFlags playerFlags; // BE8  PlayerFlags

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* GetItemCount(TESBoundObject* itemFilter /* src: GUESS (low) */); // sub_1402e8630
    SKD_METHOD float GetArmorValue(InventoryEntryData* entry /* src: GUESS (medium) */); // sub_140739610
    SKD_METHOD float GetEquippedWeaponsDamage();        // sub_1407397e0
    SKD_METHOD float GetDamage(void** operands /* src: GUESS (low) */); // sub_140739980
    SKD_METHOD char* Construct();                       // sub_14073f670
    SKD_METHOD long long ClearCellsIfTargetNotLoaded(TESObjectCELL* target /* src: GUESS (low) */); // sub_1407450b0
    SKD_METHOD void UpdateFreeCamera(float frameDelta /* src: GUESS (low) */, bool skipLocalUpdate /* src: GUESS (low) */); // sub_140746a10
    SKD_METHOD void ModifyMovementData(float delta /* src: GUESS (medium) */, Opaque_140746c30_arg3* arg3 /* src: GUESS (low) */, unsigned* out /* src: GUESS (medium) */);           // sub_140746c30
    SKD_METHOD long long AddPlayerAddItemEvent(char* eventSource /* src: GUESS (low) */, TESFaction* targetRef /* src: GUESS (medium) */, TESObjectREFR* extraData /* src: GUESS (low) */, int itemCount /* src: GUESS (low) */); // sub_140747350
    SKD_METHOD void* Set3D(NiAVObject* object /* src: COMMONLIB (vtable slot 0x6c) */, bool queue3DTasks /* src: COMMONLIB (vtable slot 0x6c) */);           // sub_140747b90
    SKD_METHOD void ReturnToLastKnownGoodPosition(bool defer); // sub_1407482b0
    SKD_METHOD void CheckPoisonWeapon(long long poison); // sub_140749190
    SKD_METHOD char CheckCast(MagicItem* spell /* src: GUESS (medium) */, Actor* castArg /* src: GUESS (low) */, int* outValue /* src: GUESS (medium) */);           // sub_140749510
    SKD_METHOD long long UseSkill(int skillIndex /* src: GUESS (medium) */, float amount /* src: GUESS (medium) */, TESForm* advanceObject, int a5);           // sub_1407499e0
    SKD_METHOD char IsInvulnerable_14074a500();         // sub_14074a500
    SKD_METHOD void UpdateInstancedQuestObjective(char* objective /* src: GUESS (medium) */, unsigned int state /* src: GUESS (medium) */); // sub_14074a8a0
    SKD_METHOD void PickUpObject_14074c560(TESObjectREFR* ref, int count, bool a4, bool playSound);           // sub_14074c560
    SKD_METHOD char ActivatePickRef();                  // sub_140751580
    SKD_METHOD void StartGrabObject();                  // sub_140751870
    SKD_METHOD unsigned DestroyMouseSprings();          // sub_140754110
    SKD_METHOD void SetDifficultyLevel(int index /* src: GUESS (medium) */); // sub_140754640
    SKD_METHOD void PlayMagicFailureSound(unsigned kind /* src: GUESS (medium) */); // sub_140754790
    SKD_METHOD void EnableTorchLight();                 // sub_140754bb0
    SKD_METHOD void UpdateRefLight_140754de0();         // sub_140754de0
    SKD_METHOD char OnPlayerAction(int opcode /* src: GUESS (low) */, TESActionData* actionData /* src: GUESS (medium) */);      // sub_140755200
    SKD_METHOD void SetAIDriven(unsigned char flag /* src: GUESS (medium) */); // sub_1407559f0
    SKD_METHOD bool PlayPickUpSound_140756b10(TESBoundObject* object /* src: GUESS (medium) */, unsigned char pickup /* src: GUESS (medium) */, char use /* src: GUESS (medium) */);           // sub_140756b10
    SKD_METHOD unsigned UpdateCrosshairs();             // sub_140757a70
    SKD_METHOD int ModCrimeGoldValue(TESFaction* faction /* src: GUESS (high) */, unsigned char violent /* src: GUESS (high) */, int amount /* src: GUESS (high) */);           // sub_140758fb0
    SKD_METHOD void SetEscaping(unsigned char escapingFlag /* src: GUESS (medium) */, char payNow /* src: GUESS (medium) */); // sub_14075a890
    SKD_METHOD long long WeaponSwingCallBack_14075ac60(); // sub_14075ac60
    SKD_METHOD int ForEachPerk(char* visitor /* src: GUESS (high) */);           // sub_14075bb00
    SKD_METHOD unsigned int DrinkPotion_14075c250(AlchemyItem* potion /* src: GUESS (high) */, ExtraDataList* extralist /* src: GUESS (high) */); // sub_14075c250
    SKD_METHOD void* GetTintMask(int key /* src: GUESS (high) */, int idx /* src: GUESS (high) */); // sub_14075ceb0
    SKD_METHOD bool GetCanTravelToDestByFlyingMount(unsigned* refHandle /* src: GUESS (low) */); // sub_14075d7a0
    SKD_METHOD long long KillImpl(Actor* attacker, float damage /* src: GUESS (high) */, char sendEvent /* src: GUESS (medium) */, char ragdollInstant /* src: GUESS (medium) */);           // sub_14075e300
    SKD_METHOD void* CreateMovementController_14075e410(); // sub_14075e410
    SKD_METHOD char DoSetSitSleepState(unsigned int sitSleepState /* src: GUESS (high) */);           // sub_14075e4a0
    SKD_METHOD long long ProcessEvent(int* flagsPtr /* src: GUESS (medium) */);     // sub_14075ea90
    SKD_METHOD long long ProcessEvent(char* src /* src: GUESS (low) */);         // sub_14075ecd0
    SKD_METHOD void PositionPlayer(float* pos /* src: GUESS (medium) */, float* rot /* src: GUESS (medium) */, TESObjectCELL* newCell /* src: GUESS (medium) */, unsigned char updateSky /* src: GUESS (low) */);         // sub_14075ed50
    SKD_METHOD void UpdateWhenAIControlledOrDead(float dt /* src: GUESS (high) */); // sub_1407600f0
    SKD_METHOD void UpdateActor3DPosition_140760b50();  // sub_140760b50
    SKD_METHOD long long SetWeaponMagicDrawn(unsigned char flag /* src: GUESS (medium) */);           // sub_140760e00
    SKD_METHOD bool ConstructAnimationGraph(void** outGraph /* src: GUESS (high) */);           // sub_140760e90
    SKD_METHOD bool InitializeAnimationGraphVariables(char** graphHandle /* src: GUESS (medium) */);           // sub_140761170
    SKD_METHOD void EffectAdded_140761690(ActiveEffect* effect /* src: COMMONLIB (a_effect) */); // sub_140761690
    SKD_METHOD PlayerCharacter* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140769500
    SKD_METHOD char DrawWeaponMagicHands(char direction /* src: GUESS (high) */);           // sub_1407766b0
    SKD_METHOD unsigned int CheckValidTarget_140776c10(TESObjectREFR* target); // sub_140776c10
    SKD_METHOD long long UpdateAutoAimActor(float maxRange /* src: GUESS (medium) */, bool wideRange /* src: GUESS (medium) */); // sub_140776fc0
    SKD_METHOD __int64 RemoveWornItemHelper(char* node /* src: GUESS (low) */, float* angleX /* src: GUESS (medium) */, float* angleZ /* src: GUESS (medium) */, __int64 extra /* src: GUESS (low) */);                // sub_140778e20
    SKD_METHOD bool CenterOnCell(char* form /* src: GUESS (medium) */, char* target__p /* src: GUESS (medium) */);      // sub_140742df0
    SKD_METHOD void ReparentWeapon(TESObjectWEAP* targetData /* src: GUESS (low) */, bool updateFlag /* src: GUESS (low) */, bool notifyFlag /* src: GUESS (low) */);           // sub_1407490c0
    SKD_METHOD void GetEyeVector(float* origin /* src: GUESS (low) */, float* direction /* src: GUESS (low) */, bool includeCameraOffset /* src: GUESS (low) */);           // sub_14074a530
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */);           // sub_14074cec0
    SKD_METHOD unsigned long long GetNumberOfFollowers(); // sub_1407553e0
    SKD_METHOD unsigned AddPerk(BGSPerk* perk /* src: GUESS (high) */, unsigned long long rank /* src: GUESS (low) */);           // sub_14075bb70
    SKD_METHOD long long ProcessEvent(MenuOpenCloseEvent* state /* src: GUESS (medium) */);      // sub_14075eb40
    SKD_METHOD void PostCreateAnimationGraphManager(long long* animGraphMgr /* src: GUESS (high) */);           // sub_140760f50
    SKD_METHOD char PopulateGraphNodesToTarget(Opaque_1402fd4f0_nodes__p* arNodeToAnimateA /* name src: FO4_PDB */);           // sub_140761050
    SKD_METHOD void ApplyAutoAimActor(Projectile* projectile /* src: GUESS (low) */, NiNode* refr /* src: GUESS (medium) */, float* outYaw /* src: GUESS (medium) */, float* outPitch /* src: GUESS (medium) */, float* originPos /* src: GUESS (medium) */, float yawOffset /* src: GUESS (low) */, float pitchOffset /* src: GUESS (low) */); // sub_140777c00
    SKD_METHOD void GetLinearVelocity(float* out);           // sub_140748750
    SKD_METHOD bool ComputeCurrentMovementType(unsigned* outValue /* src: GUESS (low) */); // sub_1406ae5c0
    SKD_METHOD void OnActorValueChanged_1406c6ef0(void* av /* src: GUESS (low) */, float oldValue /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */); // sub_1406c6ef0
    static SKD_METHOD long long UpdatePickTarget_Job(); // sub_1406e53d0
    SKD_METHOD void Sleep_140741370(int hour /* src: GUESS (medium) */);           // sub_140741370
    SKD_METHOD char Wait(int hoursPassed /* src: GUESS (low) */);      // sub_1407414c0
    SKD_METHOD __int64 WakeUp(char allowFastPath /* src: GUESS (low) */);                // sub_1407415a0
    SKD_METHOD void ClearCurrentSlotFlag();             // sub_140741820
    SKD_METHOD void StartDialogueRotation();            // sub_140749ed0
    SKD_METHOD char AddQuestStageItem(BGSQuestObjective* item /* src: GUESS (medium) */);      // sub_14074a750
    SKD_METHOD void CheckForQuestTargetUpdate(void* target /* src: GUESS (high) */); // sub_14074ad20
    SKD_METHOD void CheckBorderRegion();                // sub_1407544e0
    SKD_METHOD void SetStolenItemValueCrime(unsigned long long lookupKey /* src: GUESS (medium) */, int amount /* src: GUESS (medium) */); // sub_1407598e0
    SKD_METHOD int* GetMountAwareDataPtr();             // sub_14075dd90
    SKD_METHOD long long UpdateControllerSprint();      // sub_140761490
    static SKD_METHOD long long ResetFlyingMountState();  // sub_140763f20
    SKD_METHOD PlayerCharacter* CheckForClosestConversation(float* posA /* src: GUESS (low) */, float* posB /* src: GUESS (low) */, DialoguePackage* newTarget /* src: GUESS (medium) */); // sub_1407429c0
    SKD_METHOD bool CanFastTravel(bool quiet /* src: GUESS (medium) */); // sub_140744320
    SKD_METHOD void UpdateISM(unsigned short slotIndex /* src: GUESS (medium) */, float animValue /* src: GUESS (medium) */);                    // sub_140746cb0
    SKD_METHOD void Show1stPerson(unsigned char open /* src: GUESS (medium) */); // sub_140748d10
    SKD_METHOD long long PlayerSleep();                 // sub_140749560
    SKD_METHOD char InitiateSitSleepPackage(TESObjectREFR* targetArg /* src: GUESS (medium) */, Opaque_140749750_a3* a3, Opaque_140749750_a4* a4); // sub_140749750
    SKD_METHOD unsigned long long PlaceTemporaryRef(unsigned* pos /* src: GUESS (medium) */, TESForm* form /* src: GUESS (medium) */); // sub_14074cc30
    SKD_METHOD unsigned int CheckOverEncumbered(bool forceNotify /* src: GUESS (medium) */);          // sub_14074ce20
    SKD_METHOD long long AllocateStateSlot();           // sub_1407513d0
    SKD_METHOD void* SetZeroTaggedSlotValues(float fillValue /* src: GUESS (medium) */); // sub_140751460
    SKD_METHOD void RecordBowUseTimestamp();            // sub_1407514f0
    SKD_METHOD bool GetDropPoint(const int16_t* boundObject /* src: GUESS (medium) */, float* dropPoint /* src: GUESS (medium) */, bool hasRotations /* src: GUESS (medium) */, bool isSweeping /* src: GUESS (medium) */);      // sub_140751a50
    SKD_METHOD bhkMouseSpringAction* CreateMouseSpring(char* ref /* src: GUESS (medium) */, int grabType /* src: GUESS (high) */, float distance /* src: GUESS (high) */, bool forceGrab /* src: GUESS (medium) */); // sub_140752630
    SKD_METHOD void HavokActivateDroppedReference();    // sub_1407549e0
    SKD_METHOD void RemovePlayerAction(int aeAction /* name src: FO4_PDB */, long long apActObject /* name src: FO4_PDB */);  // sub_140756e50
    SKD_METHOD void RemoveAllActionsForObject(TESObjectREFR* target /* src: GUESS (medium) */); // sub_140756f90
    SKD_METHOD void UpdateIdleDOF();                    // sub_140757090
    SKD_METHOD void RemoveNote(__int64 key);            // sub_1407575a0
    SKD_METHOD void UpdatePickRef();                    // sub_140757700
    SKD_METHOD bool TryActivateShout(TESForm* shout /* src: GUESS (medium) */); // sub_140758200
    SKD_METHOD bool CheckFlaggedEntryFilter(char* candidate /* src: GUESS (low) */); // sub_140758480
    SKD_METHOD unsigned long long CalculateRelationshipShouldIgnoreCrime(TESForm* checkArg /* src: GUESS (low) */, unsigned int scaleStep /* src: GUESS (medium) */); // sub_140758680
    SKD_METHOD unsigned int* UpdatePlacementTarget(unsigned int* outRef /* src: GUESS (medium) */); // sub_1407588d0
    SKD_METHOD unsigned int GetTotalAccumulatedCrimeGold(unsigned long long key /* src: GUESS (high) */); // sub_1407593c0
    SKD_METHOD unsigned int GetNonViolentAccumulatedCrimeGoldValue(unsigned long long apFaction /* name src: FO4_PDB */); // sub_140759540
    SKD_METHOD void AddStolenItemValue(unsigned long long key /* src: GUESS (high) */, int addend /* src: GUESS (low) */); // sub_1407597d0
    SKD_METHOD void AdjustStolenItemValue(unsigned long long key /* src: GUESS (medium) */, int delta /* src: GUESS (medium) */); // sub_140759990
    SKD_METHOD bool AttemptPickpocket(TESObjectREFR* targetRef /* src: GUESS (high) */, ContainerItemEntry* entry /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */); // sub_140759b90
    SKD_METHOD void GoToOutsidePrisonMarker(char flag /* src: GUESS (low) */); // sub_14075aa50
    SKD_METHOD unsigned GetOwnerFactionFriendshipValue(TESFaction* key); // sub_14075b060
    SKD_METHOD unsigned long RefreshMapMarkerArray();   // sub_14075b2a0
    SKD_METHOD unsigned long ClearMapMarkerArray_5b3f0();     // sub_14075b3f0
    SKD_METHOD unsigned long ExecuteUnderRecursiveLock(Opaque_14075b510_data* data /* src: GUESS (low) */); // sub_14075b510
    SKD_METHOD char ClearAssumedIdentity(char* expectedRef /* src: GUESS (low) */); // sub_14075b8a0
    SKD_METHOD long long GetAssumedIdentity();          // sub_14075b960
    SKD_METHOD void DoRemovePerk(BGSPerk* form /* src: GUESS (medium) */, char remove /* src: GUESS (high) */);           // sub_14075bd70
    SKD_METHOD void RecordFormChanged(TESForm* form /* src: GUESS (high) */); // sub_14075c2c0
    SKD_METHOD void RemoveDroppedRef(TESForm* form /* src: GUESS (medium) */); // sub_14075c430
    SKD_METHOD void PurgeExpiredDroppedRefs();          // sub_14075c770
    SKD_METHOD void CreateTintingTextureArrayFromRace(); // sub_14075cae0
    SKD_METHOD void FillTintingTextureArrayFromNPC(TESNPC* lookupSource /* src: GUESS (low) */); // sub_14075cdb0
    SKD_METHOD void TeardownSubObject0xBE0();           // sub_14075d1d0
    SKD_METHOD void ClearPrison();                      // sub_14075d480
    SKD_METHOD void UpdatePositionHistory();            // sub_14075e4f0
    SKD_METHOD void SwitchBehaviorGraph();              // sub_14075e770
    SKD_METHOD void UpdateTimers(float a2);               // sub_14075fa50
    SKD_METHOD char AIControlledActivate(char* unusedArg /* src: GUESS (low) */);        // sub_140760600
    SKD_METHOD void UpdateNearbyMapMarkers();           // sub_1407607f0
    SKD_METHOD char AddPerkImpl(BGSPerk* perk /* src: GUESS (medium) */, bool exactRank /* src: GUESS (low) */);  // sub_140761800
    SKD_METHOD void AddActorToPlayerCombatList(TESObjectREFR* arg /* src: GUESS (low) */); // sub_1407768b0
    SKD_METHOD char UpdatePlayerCombat(float delta /* src: GUESS (medium) */); // sub_140776910
    SKD_METHOD void StopPlayerCombat();                 // sub_140776a40
    SKD_METHOD void CollectMatchingRefFormIDs();        // sub_140776a80
    SKD_METHOD void SetLastOneHandItem(int idx /* src: GUESS (medium) */, TESBoundObject* obj /* src: GUESS (medium) */); // sub_140778cd0
    SKD_METHOD void ClearHeldPointerPair();             // sub_1408fa570
    SKD_METHOD void UpdateMouseSprings();               // sub_140753580
    SKD_METHOD void ResetMagicCastSound();              // sub_140754980
    SKD_METHOD unsigned* GetRecentActionObject(unsigned* result); // sub_140756cb0
    SKD_METHOD void AddPlayerAction(int aeAction /* name src: FO4_PDB */, TESObjectREFR* apActObject /* name src: FO4_PDB */); // sub_140756d20
    SKD_METHOD Actor* GetActorDoingPlayerCommand();     // sub_14075adf0
    SKD_METHOD unsigned long long HasDroppedRefForForm(TESForm* form /* src: GUESS (high) */); // sub_14075c610
    SKD_METHOD void ShowInsufficientChargeMessage(char on /* src: GUESS (medium) */); // sub_140755640
    SKD_METHOD void SetCurrentCommandTarget(TESObjectREFR* obj /* src: GUESS (medium) reference being cached */); // sub_14075ae60
    SKD_METHOD void RefreshCachedState();               // sub_14075d0a0
    SKD_METHOD void AddItemAddedNotification(char* obj /* src: GUESS (medium) */); // sub_140757470
    SKD_METHOD void GetAutoAimActor(void** out /* src: GUESS (medium) */);  // sub_140777b20
    SKD_METHOD bool IsFriendAnOwner(TESFaction* form /* src: GUESS (high) */, int minCount /* src: GUESS (high) */); // sub_14075b130
    SKD_METHOD long long YieldRequest(char abYield /* name src: FO4_PDB */);                   // sub_1407568c0
    SKD_METHOD int SetGrabbedObjectRef(void** refSlot /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */); // sub_140772a90
    SKD_METHOD void UpdateMagnetism(float delta /* src: GUESS (medium) */, void* a3, float* output /* src: GUESS (medium) */);           // sub_140776290
    SKD_METHOD void SetValue(int flag /* src: GUESS (medium) zero means active */, unsigned char key /* src: GUESS (medium) compared to DAT_14209a1f0 */, unsigned int** slots /* src: GUESS (medium) null-terminated array of pointers */, clib::BSTArray<void>* obj /* src: GUESS (medium) virtual-call target */); // sub_14038d2c0
    static SKD_METHOD bool StopRevertSound();           // sub_1405e9ca0
    static SKD_METHOD void SyncItemCounterToInventory(); // sub_14066f5f0
    static SKD_METHOD long long RefreshAfterCellChange(); // sub_1406e5db0
    SKD_METHOD void GetInventoryEncumbrance(float* encumbrance /* src: GUESS (medium) */, float* maxCarryWeight /* src: GUESS (medium) */); // sub_140742970
    SKD_METHOD char ReleaseHeldObjects();               // sub_140743c10
    SKD_METHOD unsigned char CanPassTime(TESObjectREFR* partner /* src: GUESS (medium) */); // sub_140743ef0
    SKD_METHOD void FastTravel(TESObjectREFR* apRef /* name src: FO4_PDB */, bool playFx /* src: GUESS (low) */); // sub_140744600
    SKD_METHOD void UpdateHeadingBlend();               // sub_1407466e0
    static SKD_METHOD void UpdateCamera();              // sub_1407468b0
    SKD_METHOD unsigned AddPlayerRemoveItemEvent(void* pObject__p, TESObjectREFR* apRef /* name src: FO4_PDB */, TESObjectREFR* apOwner /* name src: FO4_PDB */, int aeType /* name src: FO4_PDB */); // sub_1407472e0
    SKD_METHOD unsigned long long CheckedAddRelationshipRankChangeEvent(TESObjectREFR* apActor /* name src: FO4_PDB */, unsigned int aiOldLevel /* name src: FO4_PDB */); // sub_140747490
    SKD_METHOD PlayerCharacter* PoisonWeapon();         // sub_140749300
    SKD_METHOD bool IsActorFollowingPlayer(Actor* apActor /* name src: FO4_PDB */); // sub_140749de0
    SKD_METHOD __int64 RemoveQuestObjectives(__int64 key /* src: GUESS (medium) */);    // sub_14074aeb0
    SKD_METHOD unsigned RefreshQuestTargets();          // sub_14074afa0
    SKD_METHOD unsigned long RemoveQuestTargets(TESQuest* keyValue /* src: GUESS (medium) */);        // sub_14074b6a0
    SKD_METHOD void** Update3DModel();                  // sub_14074c080
    SKD_METHOD bool GetCanForceGreet();                 // sub_14074c380
    SKD_METHOD unsigned* QPlayerMarkerTrackingRef(unsigned* outValue /* src: GUESS (high) */); // sub_14074cbb0
    SKD_METHOD void RemovePlayerMapMarker();            // sub_14074cd90
    SKD_METHOD void SetTelekinesis(float distance /* src: GUESS (high) */);           // sub_140751810
    SKD_METHOD void PlayImpactBasedHitShader(float* refB /* src: GUESS (low) */);          // sub_140754870
    SKD_METHOD bool IsPlayerFollower(TESObjectREFR* form /* src: GUESS (medium) */);     // sub_140755560
    SKD_METHOD char GetLastSpaceForDoor(TESObjectDOOR* key /* src: GUESS (medium) */);         // sub_1407557c0
    SKD_METHOD void Actor_InsertOrSetFlagInHashTable(TESObjectDOOR* item /* src: GUESS (low) */, unsigned char flag /* src: GUESS (medium) */); // sub_140755860
    SKD_METHOD unsigned int AttemptYield(bool fromGuardDialogue /* src: GUESS (medium) */);     // sub_140755cb0
    SKD_METHOD __int64 StealthMeterChanged(char abHidden /* name src: FO4_PDB */); // sub_140756ab0
    SKD_METHOD unsigned long long GetRelationshipValue(TESObjectREFR* obj /* src: GUESS (medium) reference being checked */); // sub_140758610
    static SKD_METHOD float GetCachedFloatSetting();    // sub_140758740
    SKD_METHOD unsigned short GetHeadingAdjustedValue(float heading /* src: GUESS (low) */, int packedKey /* src: GUESS (medium) */, short baseValue /* src: GUESS (low) */); // sub_140758770
    SKD_METHOD unsigned* SetLightTarget(TESObjectREFR* apTarget /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_140758e40
    SKD_METHOD unsigned GetViolentAccumulatedCrimeGoldValue(unsigned long long apFaction /* name src: FO4_PDB */); // sub_140759490
    SKD_METHOD unsigned int GetStolenItemValueNoCrime(unsigned long long key); // sub_1407595e0
    SKD_METHOD unsigned long long GetStolenItemValueCrime(unsigned long long key /* src: GUESS (high) */); // sub_140759680
    SKD_METHOD void SetStolenItemValueNoCrime(unsigned long long key /* src: GUESS (medium) */, int lowDword /* src: GUESS (low) */); // sub_140759720
    SKD_METHOD char GoToInteriorPrison();               // sub_14075a180
    SKD_METHOD int CalculateDaysInJail(TESFaction* faction);               // sub_14075ac10
    SKD_METHOD void IncrementKeyedCounter(TESFaction* key /* src: GUESS (medium) */, int counterIndex /* src: GUESS (low) */); // sub_14075aec0
    SKD_METHOD void DecrementFormCount(void* key__p, int slot /* src: GUESS (low) */); // sub_14075af80
    SKD_METHOD void TrackRune(TESObjectREFR* ref /* src: GUESS (medium) */);           // sub_14075b630
    SKD_METHOD unsigned* SetAssumedIdentity(TESObjectREFR* apAssumedIdentity /* name src: FO4_PDB */); // sub_14075b820
    SKD_METHOD long long UpdateEquippedItemState();     // sub_14075b9d0
    SKD_METHOD bool CanSaveOnPause();                   // sub_14075d3c0
    SKD_METHOD void PositionPlayerExterior(float* inPos /* src: GUESS (low) */, float* inRot /* src: GUESS (low) */, TESWorldSpace* worldSpace /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */);   // sub_14075f510
    SKD_METHOD void RemoveItemsInJail(char skipAttach /* src: GUESS (low) */); // sub_14075f920
    SKD_METHOD void RemovePerk_1407619f0(BGSPerk* perk /* src: GUESS (high) */); // sub_1407619f0
    SKD_METHOD void SaveTimedRecords(BGSSaveGameBuffer* outBuf /* src: GUESS (medium) */, void* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */); // sub_1407620c0
    SKD_METHOD long long DispatchIndexedValueEvent(int index /* src: GUESS (low) */, int value /* src: GUESS (low) */); // sub_140762370
    static SKD_METHOD long long NotifyOfJailing();    // sub_1407623d0
    static SKD_METHOD void NotifyOfJailEscape();       // sub_140762400
    SKD_METHOD long long SendEvent(int formKey /* src: GUESS (low) */, int eventArg /* src: GUESS (low) */); // sub_140762430
    SKD_METHOD void SetPlayerRefPosition();             // sub_140762ac0
    SKD_METHOD long long SetFlyingMountPatrolLocation(char flag /* src: GUESS (low) */); // sub_140762b20
    static SKD_METHOD void* GetEventSource();   // sub_14076f420
    __declspec(noinline) void AutoAmmo() throw(...);                         // sub_140776d10
    SKD_METHOD void ReleaseIronsightsDOFInstance();     // sub_140778b30
    SKD_METHOD void ReleaseCachedRef();                 // sub_140778b70
    SKD_METHOD void UpdateMovementHeading();            // sub_1407b07f0
    SKD_METHOD bool HandlePositionPlayerRequest();      // sub_140743090
    SKD_METHOD void HandleAttributeDamaged(int kind /* src: GUESS (high) */, float amount /* src: GUESS (high) */); // sub_14075c140
    SKD_METHOD float GetDialogueViewingOffsetAngle();   // sub_14074a350
    SKD_METHOD TESObjectCELL* GetWaterCell(float radius /* src: GUESS (high) */); // sub_140742b90
    static SKD_METHOD bool AllowHitEffects(ActiveEffect* self); // sub_14074a6f0
    SKD_METHOD bool IsActorFollowingEscortingPlayer(Actor* actor /* src: GUESS (medium) */); // sub_140749bd0
    SKD_METHOD bool IsConflictingObject(void* probeRef__p); // sub_140741a10
    SKD_METHOD bool IsSleepingorResting();              // sub_140741350
    SKD_METHOD void SetBusyActivatingTeleportDoor();    // sub_1407559d0
    SKD_METHOD bool UpdateLowHealthIMod(float healthRatio /* src: GUESS (medium) */);      // sub_1407573c0
    SKD_METHOD void* GetChallengeTestInfo();            // sub_14075d370
    SKD_METHOD CombatGroup* GetCombatGroup_14076acd0(); // sub_14076acd0
    SKD_METHOD void SetCombatGroup_140772b10(unsigned long long b); // sub_140772b10
    SKD_METHOD uint32_t GetNumberActorsInCombat();      // sub_140776fa0
    SKD_METHOD void** Destruct_140740690();             // sub_140740690
    SKD_METHOD void* CopyToInventoryActor(void* other__p); // sub_140743d40
    SKD_METHOD void SetLastKnownGoodPosition();         // sub_140748650
    SKD_METHOD void BuildPathToTarget(Actor* obj /* src: GUESS (medium) */, void* list__p, unsigned char flag /* src: GUESS (low) */); // sub_14074b720
    SKD_METHOD unsigned int LoadGame_14074e600(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */); // sub_14074e600
    SKD_METHOD void SetPlayerStartSpells();             // sub_1407543b0
    SKD_METHOD void SetLightPointer(void* ptr__p, bool flag); // sub_140755000
    SKD_METHOD bool IsStandingOnFurniture();            // sub_140755a60
    SKD_METHOD int GetCrimeGoldValue_1407591a0(TESFaction* faction); // sub_1407591a0
    SKD_METHOD void GoToPrison_140759e50(TESFaction* faction, char removeStolenItems /* src: GUESS (medium) */, char realJail /* src: GUESS (medium) */); // sub_140759e50
    SKD_METHOD unsigned int GetNumTints(int tintType /* src: GUESS (medium) */);        // sub_14075d060
    SKD_METHOD bool HasLOSToTarget(TESObjectREFR* target /* src: GUESS (medium) */, char* isInFrustum /* src: GUESS (medium) */); // sub_14074bbe0
    SKD_METHOD void ShowStealthMeter(float scale /* src: GUESS (medium) */); // sub_140756950
    SKD_METHOD __int64 InterruptSleep_41580();                // sub_140741580
    SKD_METHOD unsigned char SetBit7ReturnPrevious(unsigned char bit /* src: GUESS (low) */); // sub_1407419c0
    SKD_METHOD void SetIsAMurderer_4c500(); // sub_14074c500
    static SKD_METHOD void DeathMenu(unsigned char button /* src: GUESS (medium) */); // sub_1407544b0
    SKD_METHOD void ResetMagicCastSound_140754690(int soundId /* src: GUESS (low) */); // sub_140754690
    SKD_METHOD void IncrementCounterAndInitTimer();     // sub_140755950
    SKD_METHOD void fk03_IncrementCounterInitSentinel(); // sub_140755980
    SKD_METHOD bool QWarnToLeave_559b0();                   // sub_1407559b0
    SKD_METHOD bool IsImportantConversationRunning();   // sub_140756930
    SKD_METHOD bool TestAiControlledFromPos();          // sub_140756b80
    SKD_METHOD void SetFlagBit1AndNotify(bool isEnabled /* src: GUESS (medium) */);      // sub_140756ba0
    SKD_METHOD bool TestAiControlledFromPos_140756bf0(); // sub_140756bf0
    SKD_METHOD bool PlayerCharacter_ListContains(const void* target);   // sub_1407576d0
    SKD_METHOD char ComputeProjectedDirection(void* outVec__p, TESObjectREFR* target /* src: GUESS (low) */, bool useNodeBounds /* src: GUESS (low) */, bool zeroZ /* src: GUESS (medium) */); // sub_140757ef0
    SKD_METHOD bool TestDragonRideTargetLocked();       // sub_14075a640
    SKD_METHOD void ResetSkeletonShaderState();         // sub_14075cf20
    SKD_METHOD void RequestDragonRideTargetLock(uint8_t positive /* src: GUESS (medium) */); // sub_14075d500
    SKD_METHOD void SetSignFromFlag(uint8_t direction /* src: GUESS (medium) */);        // sub_14075d520
    SKD_METHOD void Reset();                            // sub_14075e030
    SKD_METHOD void ResetFKDefaults();                  // sub_14075e250
    SKD_METHOD char UpdateSunGlare(float deltaTime /* src: GUESS (medium) */); // sub_140761b60
    SKD_METHOD void sub_1407688c0();                    // sub_1407688c0
    SKD_METHOD void* UpdateDOFModifier(int arg2 /* src: GUESS (low) */, __int64 arg3 /* src: GUESS (low) */, int arg4 /* src: GUESS (low) */); // sub_140778930
    SKD_METHOD void* UpdateDOFFocus();                  // sub_140778a10
    SKD_METHOD unsigned int RequestPositionPlayer(char* b); // sub_140743e50
    SKD_METHOD bool IsAMurderer();                      // sub_14074c4e0
    SKD_METHOD unsigned long long CalculateClassCharGen(); // sub_1407517a0
    SKD_METHOD unsigned int GetRecentAction();          // sub_140756c90
};

static_assert(sizeof(PlayerCharacter) == 0xBF0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, sourceFiles) == 0x08, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, formFlags) == 0x10, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, formID) == 0x14, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, inGameFormFlags) == 0x18, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, formType) == 0x1A, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pad1B) == 0x1B, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pad1C) == 0x1C, "PlayerCharacter layout");
// inherit.py: base BSHandleRefObject at 0x20 (was offsetof(PlayerCharacter, __vftable_BSHandleRefObject_); `inherit.py verify` checks it)
static_assert(offsetof(PlayerCharacter, _refCount) == 0x28, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unk0C) == 0x2C, "PlayerCharacter layout");
// inherit.py: base BSTEventSink<BSAnimationGraphEvent> at 0x30 (was offsetof(PlayerCharacter, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base IAnimationGraphManagerHolder at 0x38 (was offsetof(PlayerCharacter, __vftable_IAnimationGraphManagerHolder_); `inherit.py verify` checks it)
static_assert(offsetof(PlayerCharacter, data) == 0x40, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, parentCell) == 0x60, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, loadedData) == 0x68, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, extraList) == 0x70, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, referenceLock) == 0x90, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, refScale) == 0x98, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, modelState) == 0x9A, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, preDestroyed) == 0x9B, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pad9C) == 0x9C, "PlayerCharacter layout");
// inherit.py: base MagicTarget at 0xA0 (was offsetof(PlayerCharacter, __vftable_MagicTarget_); `inherit.py verify` checks it)
static_assert(offsetof(PlayerCharacter, postUpdateDispelList) == 0xA8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, flags) == 0xB0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pad11) == 0xB1, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pad12) == 0xB2, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pad14) == 0xB4, "PlayerCharacter layout");
// inherit.py: base ActorValueOwner at 0xB8 (was offsetof(PlayerCharacter, __vftable_ActorValueOwner_); `inherit.py verify` checks it)
// inherit.py: base ActorState at 0xC0 (was offsetof(PlayerCharacter, __vftable_ActorState_); `inherit.py verify` checks it)
static_assert(offsetof(PlayerCharacter, actorState1) == 0xC8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, actorState2) == 0xCC, "PlayerCharacter layout");
// inherit.py: base BSTEventSink<BSTransformDeltaEvent> at 0xD0 (was offsetof(PlayerCharacter, __vftable_BSTEventSink__D0); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<bhkCharacterMoveFinishEvent> at 0xD8 (was offsetof(PlayerCharacter, __vftable_BSTEventSink__D8); `inherit.py verify` checks it)
// inherit.py: base IPostAnimationChannelUpdateFunctor at 0xE0 (was offsetof(PlayerCharacter, __vftable_IPostAnimationChannelUpdateFunctor_); `inherit.py verify` checks it)
static_assert(offsetof(PlayerCharacter, boolBits) == 0xE8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, updateTargetTimer) == 0xEC, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, criticalStage) == 0xF0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pad0F4) == 0xF4, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, currentProcess) == 0xF8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, dialogueItemTarget) == 0x100, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, currentCombatTarget) == 0x104, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, myKiller) == 0x108, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, checkMyDeadBodyTimer) == 0x10C, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, voiceTimer) == 0x110, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, underWaterTimer) == 0x114, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, thiefCrimeStamp) == 0x118, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, actionValue) == 0x11C, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, timerOnAction) == 0x120, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, headTrackNewTargetTimer) == 0x124, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, editorLocCoord) == 0x128, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, editorLocRot) == 0x134, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, editorLocForm) == 0x138, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, editorLocation) == 0x140, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, actorMover) == 0x148, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, movementController) == 0x150, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, package) == 0x158, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, combatController) == 0x160, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, vendorFaction) == 0x168, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, calculateVendorFactionTimer) == 0x170, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, emotionType) == 0x174, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, emotionValue) == 0x178, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, speakingEmotionValue) == 0x17C, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, emotionTimer) == 0x180, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, intimidateBribeDayStamp) == 0x184, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, castPowerItems) == 0x188, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, addedSpells) == 0x190, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, magicCasters) == 0x1A8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, selectedSpells) == 0x1C8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, selectedPower) == 0x1E8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, cartHandle) == 0x1F0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pad1F4) == 0x1F4, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, race) == 0x1F8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, equippedWeight) == 0x200, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, boolFlags) == 0x204, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, avStorage) == 0x208, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, exclusiveBranch) == 0x228, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, healthModifiers) == 0x230, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, magickaModifiers) == 0x23C, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, staminaModifiers) == 0x248, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, voicePointsModifiers) == 0x254, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, lastUpdate) == 0x260, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, lastSeenTime) == 0x264, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, biped) == 0x268, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, armorRating) == 0x270, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, armorBaseFactorSum) == 0x274, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, soundCallBackSet) == 0x278, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unk279) == 0x279, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, hasRagDoll) == 0x27A, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, raceSwitchFlags) == 0x27B, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, visibilityFlags) == 0x27C, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unk280) == 0x280, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unk288) == 0x288, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, physicsLock) == 0x290, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, __vftable_BSTEventSink__2B8) == 0x2B8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, __vftable_BSTEventSink__2C0) == 0x2C0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, __vftable_BSTEventSink__2C8) == 0x2C8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, __vftable_BSTEventSink__2D0) == 0x2D0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, __vftable_BSTEventSink__2D8) == 0x2D8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, sinks) == 0x2E0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pendingRegisters) == 0x2F8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pendingUnregisters) == 0x310, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, lock) == 0x328, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, notifying) == 0x330, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pad51) == 0x331, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pad52) == 0x332, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pad54) == 0x334, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, __vftable_BSTEventSource_) == 0x338, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unk378) == 0x378, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unk380) == 0x380, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, __vftable_BSTEventSource__390) == 0x390, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, questTargetsLock) == 0x3E8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, crimeGoldMap) == 0x3F0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, stolenItemValueMap) == 0x420, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, commandWaitMarker) == 0x450, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pad454) == 0x454, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, factionOwnerFriendsMap) == 0x458, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, lastKnownGoodPosition) == 0x488, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, bulletAutoAim) == 0x494, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, cachedVelocity) == 0x4A0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pad4AC) == 0x4AC, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unusedNote) == 0x4B0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unusedNote2) == 0x4B8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, addedPerks) == 0x4C0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, perks) == 0x4D8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, standingStonePerks) == 0x4F0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, currentMapMarkers) == 0x508, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, velocityArray) == 0x520, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, runesCast) == 0x538, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, imageSpaceModifierAnims1) == 0x550, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, imageSpaceModifierAnims2) == 0x568, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, questLog) == 0x580, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, objectives) == 0x590, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, questTargets) == 0x5A8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, currentSayOnceInfosMap) == 0x5D8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, droppedRefList) == 0x608, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, randomDoorSpaceMap) == 0x618, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, cachedWorldSpace) == 0x638, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, exteriorPosition) == 0x640, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pad64C) == 0x64C, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, queuedTargetLoc) == 0x650, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unusedSound) == 0x698, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, magicFailureSound) == 0x6A4, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, shoutFailureSound) == 0x6B0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pad6BC) == 0x6BC, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, closestConversation) == 0x6C0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unk6C8) == 0x6C8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unk6CC) == 0x6CC, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, aiConversationRunning) == 0x6D0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, numberofStealWarnings) == 0x6D8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, stealWarningTimer) == 0x6DC, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, numberofPickpocketWarnings) == 0x6E0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pickPocketWarningTimer) == 0x6E4, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, warnToLeaveTimeStamp) == 0x6E8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pad6EC) == 0x6EC, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, ironsightsDOFInstance) == 0x6F0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, vatsDOFInstance) == 0x6F8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, dynamicDOFInstance) == 0x700, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, dynamicDOFFocusTime) == 0x708, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, dynamicDOFFocused) == 0x70C, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unk70D) == 0x70D, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unk70E) == 0x70E, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, dynamicDOFLastAngle) == 0x710, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, dynamicDOFLastPosition) == 0x71C, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, currentPrisonFaction) == 0x728, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, jailSentence) == 0x730, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pad734) == 0x734, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, cellAttachedModel) == 0x738, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, queuedWeaponAttachs) == 0x740, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, vampireFeedDetection) == 0x7E0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, mapMarkerIterator) == 0x7E4, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, forceActivateRef) == 0x7E8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, playerActionObjects) == 0x7EC, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, mostRecentAction) == 0x8A0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, actorDoingPlayerCommand) == 0x8A4, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, grabSpring) == 0x8A8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, grabSpringsSize) == 0x8D0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, grabbedObject) == 0x8D8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, grabObjectWeight) == 0x8DC, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, grabDistance) == 0x8E0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, openCloseActivateTimer) == 0x8E4, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unk8E8) == 0x8E8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, secondsToSleepPerUpdate) == 0x8F0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, sleepSeconds) == 0x8F4, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, largeBiped) == 0x8F8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, firstPerson3D) == 0x900, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, eyeHeight) == 0x908, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, greetTimer) == 0x90C, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, encumberedTimer) == 0x910, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, powerAttackTimer) == 0x914, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, hoursToSleep) == 0x918, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, amountStolenSold) == 0x91C, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, valueStolen) == 0x920, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, lastRiddenMount) == 0x924, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, lightTarget) == 0x928, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, sortActorDistanceTimer) == 0x92C, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, sitHeadingDelta) == 0x930, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, playerMapMarker) == 0x934, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, playerMarkerPath) == 0x938, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, skillTrainingsThisLevel) == 0x940, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unk944) == 0x944, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, defaultClass) == 0x948, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, classBasedOn) == 0x950, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, crimeCounts) == 0x958, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unk974) == 0x974, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, pendingPoison) == 0x978, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, lastPlayingTimeUpdate) == 0x980, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, totalPlayingTime) == 0x988, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, characterSeed) == 0x990, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unk994) == 0x994, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, lastKnownGoodLocation) == 0x998, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, cachedSoundID) == 0x9A0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unk9A4) == 0x9A4, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, firstPersonLight) == 0x9A8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, thirdPersonLight) == 0x9B0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, dropAngleMod) == 0x9B8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, lastDropAngleMod) == 0x9BC, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, skills) == 0x9C0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, autoAimActor) == 0x9C8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, lockedTargetHandle) == 0x9CC, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, targetCycleDirection) == 0x9D0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, targeted3D) == 0x9D8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, combatGroup) == 0x9E0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, actorsToDisplayOnTheHUDArray) == 0x9E8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, advanceObject) == 0xA00, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, lastOneHandItems) == 0xA08, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, teammateCount) == 0xA18, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, combatTimer) == 0xA1C, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, yieldTimer) == 0xA20, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, chaseTimer) == 0xA24, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, drawSheatheSafetyTimer) == 0xA28, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unkA2C) == 0xA2C, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unkA30) == 0xA30, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, attackingCombatantCount) == 0xAD0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, activeCombatantCount) == 0xAD4, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, currentLocation) == 0xAD8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, cachedVelocityTimeStamp) == 0xAE0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, telekinesisDistance) == 0xAE4, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, commandTimer) == 0xAE8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, sunGazeTimer) == 0xAEC, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, sunGazeImageSpaceModifier) == 0xAF0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, advanceSkill) == 0xAF8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, advanceAction) == 0xAFC, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, animationObjectAction) == 0xB00, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, grabType) == 0xB04, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, difficulty) == 0xB08, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, assumedIdentity) == 0xB0C, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, murder) == 0xB10, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, perkCount) == 0xB11, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, byCharGenFlag) == 0xB12, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, padB13) == 0xB13, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unkB14) == 0xB14, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, resistArrestCrime) == 0xB18, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, tintMasks) == 0xB20, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, overlayTintMasks) == 0xB38, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, complexion) == 0xB40, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, charGenRace) == 0xB48, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, race2) == 0xB50, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unkB58) == 0xB58, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, padB5C) == 0xB5C, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unkB60) == 0xB60, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unkB78) == 0xB78, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unkB80) == 0xB80, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, unkB88) == 0xB88, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, savedRace) == 0xB90, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, savedSex) == 0xB98, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, padB9C) == 0xB9C, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, currentAlchemyEffect) == 0xBA0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, temperingItem) == 0xBA8, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, bowDrawTimers) == 0xBB0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, preTransformationData) == 0xBE0, "PlayerCharacter layout");
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "PlayerCharacter layout");
