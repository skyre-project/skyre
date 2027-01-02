// Character -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/actors/Character/Character.cpp, src/game/actors/Character/Character_p2.cpp;
// keep it in step with the class file.
// REAL BASES: Actor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at Actor=0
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
#include "types/Actor.h"

struct AIProcess;
struct Actor;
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
struct Character;

struct BGSLoadFormBuffer;  // classhdr: method type
struct Character_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Character* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(Character* self);
    /* 002 */ void (*ClearDataComponent)(Character* self);
    /* 003 */ void (*CopyComponent)(Character* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(Character* self);
    /* 005 */ void (*ClearData)(Character* self);
    /* 006 */ bool (*Load)(Character* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(Character* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(Character* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(Character* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(Character* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(Character* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(Character* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(Character* self, void* buf);
    /* 00E */ void (*SaveGame)(Character* self, void* buf);
    /* 00F */ void (*LoadGame)(Character* self, void* buf);
    /* 010 */ void (*InitLoadGame)(Character* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(Character* self, void* buf);
    /* 012 */ void (*Revert)(Character* self, void* buf);
    /* 013 */ void (*InitItemImpl)(Character* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(Character* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(Character* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(Character* self);
    /* 018 */ bool (*GetRandomAnim)(Character* self);
    /* 019 */ bool (*GetPlayable)(Character* self);
    /* 01A */ bool (*IsHeadingMarker)(Character* self);
    /* 01B */ bool (*GetDangerous)(Character* self);
    /* 01C */ bool (*QHasCurrents)(Character* self);
    /* 01D */ bool (*GetObstacle)(Character* self);
    /* 01E */ bool (*QIsLODLandObject)(Character* self);
    /* 01F */ bool (*GetOnLocalMap)(Character* self);
    /* 020 */ bool (*GetMustUpdate)(Character* self);
    /* 021 */ void (*SetOnLocalMap)(Character* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(Character* self);
    /* 023 */ void (*SetDelete)(Character* self, bool set);
    /* 024 */ void (*SetAltered)(Character* self, bool set);
    /* 025 */ void (*SaveObjectBound)(Character* self);
    /* 026 */ void (*LoadObjectBound)(Character* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(Character* self);
    /* 028 */ bool (*IsObject)(Character* self);
    /* 029 */ bool (*IsMagicItem)(Character* self);
    /* 02A */ bool (*IsWater)(Character* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(Character* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(Character* self);
    /* 02D */ uint32_t (*GetRefCount)(Character* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(Character* self, void* tag);
    /* 02F */ void (*Copy)(Character* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(Character* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(Character* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(Character* self);
    /* 033 */ bool (*SetFormEditorID)(Character* self, const char* str);
    /* 034 */ bool (*IsParentForm)(Character* self);
    /* 035 */ bool (*IsParentFormTree)(Character* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(Character* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(Character* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(Character* self);
    /* 03A */ bool (*QAvailableInGame)(Character* self);
    /* 03B */ void (*Predestroy)(Character* self);
    /* 03C */ BGSLocation* (*GetEditorLocation1)(Character* self);
    /* 03D */ bool (*GetEditorLocation2)(Character* self, void* outPos, void* outRot, void* outWorldOrCell, TESObjectCELL* fallback);
    /* 03E */ void (*ForceEditorLocation)(Character* self, BGSLocation* location);
    /* 03F */ void (*Update3DPosition)(Character* self, bool warp);
    /* 040 */ void (*UpdateSoundCallBack)(Character* self, bool endSceneAction);
    /* 041 */ bool (*SetDialogueWithPlayer)(Character* self, bool flag, bool forceGreet, TESTopicInfo* topic);
    /* 042 */ void (*DamageObject)(Character* self, float objectHealth, bool arg3);
    /* 043 */ bool (*GetFullLODRef)(Character* self);
    /* 044 */ void (*SetFullLODRef)(Character* self, bool set);
    /* 045 */ void* (*GetSequencer)(Character* self);
    /* 046 */ bool (*QCanUpdateSync)(Character* self);
    /* 047 */ bool (*GetAllowPromoteToPersistent)(Character* self);
    /* 048 */ bool (*HasKeywordHelper)(Character* self, BGSKeyword* keyword);
    /* 049 */ TESPackage* (*CheckForCurrentAliasPackage)(Character* self);
    /* 04A */ BGSScene* (*GetCurrentScene)(Character* self);
    /* 04B */ void (*SetCurrentScene)(Character* self, BGSScene* scene);
    /* 04C */ bool (*UpdateInDialogue)(Character* self, void* response, bool unused);
    /* 04D */ BGSDialogueBranch* (*GetExclusiveBranch)(Character* self);
    /* 04E */ void (*SetExclusiveBranch)(Character* self, BGSDialogueBranch* branch);
    /* 04F */ void (*StopCurrentDialogue)(Character* self);
    /* 050 */ void (*SetActorCause)(Character* self, void* cause);
    /* 051 */ void* (*GetActorCause)(Character* self);
    /* 052 */ void* GetStartingAngle;
    /* 053 */ void* GetStartingLocation;
    /* 054 */ void (*SetStartingPosition)(Character* self, void* pos);
    /* 055 */ void (*UpdateRefLight)(Character* self);
    /* 056 */ void* RemoveItem;
    /* 057 */ bool (*AddWornItem)(Character* self, TESBoundObject* item, int32_t count, bool forceEquip, uint32_t arg4, uint32_t arg5);
    /* 058 */ void (*DoTrap1)(Character* self, void* data);
    /* 059 */ void (*DoTrap2)(Character* self, TrapEntry* trap, TargetEntry* target);
    /* 05A */ void (*AddObjectToContainer)(Character* self, TESBoundObject* object, ExtraDataList* extraList, int32_t count, TESObjectREFR* fromRefr);
    /* 05B */ void* GetLookingAtLocation;
    /* 05C */ void* GetMagicCaster;
    /* 05D */ void* (*GetMagicTarget)(Character* self);
    /* 05E */ bool (*IsChild)(Character* self);
    /* 05F */ TESActorBase* (*GetTemplateActorBase)(Character* self);
    /* 060 */ void (*SetTemplateActorBase)(Character* self, TESActorBase* template_);
    /* 061 */ BSFaceGenNiNode* (*GetFaceNodeSkinned)(Character* self);
    /* 062 */ BSFaceGenNiNode* (*GetFaceNode)(Character* self);
    /* 063 */ BSFaceGenAnimationData* (*GetFaceGenAnimationData)(Character* self);
    /* 064 */ bool (*ClampToGround)(Character* self);
    /* 065 */ bool (*DetachHavok)(Character* self, NiAVObject* obj3D);
    /* 066 */ void (*InitHavok)(Character* self);
    /* 067 */ void* InitRagdollShapes;  // src: GUESS (confidence: low)
    /* 068 */ void* UpdateRagdollShapes;  // src: GUESS (confidence: low)
    /* 069 */ void* RemoveRagdollShapes;  // src: GUESS (confidence: low)
    /* 06A */ NiAVObject* (*Load3D)(Character* self, bool backgroundLoading);
    /* 06B */ void (*Release3DRelatedData)(Character* self);
    /* 06C */ void (*Set3D)(Character* self, NiAVObject* object, bool queue3DTasks);
    /* 06D */ bool (*ShouldBackgroundClone)(Character* self);
    /* 06E */ void* IsReadyForAttach;  // src: FO4_PDB
    /* 06F */ NiAVObject* (*Get3D1)(Character* self, bool firstPerson);
    /* 070 */ NiAVObject* (*Get3D2)(Character* self);
    /* 071 */ bool (*Is3rdPersonVisible)(Character* self);
    /* 072 */ bool (*PopulateGraphProjectsToLoad)(Character* self);
    /* 073 */ void* GetBoundMin;
    /* 074 */ void* GetBoundMax;
    /* 075 */ void* GetCurrentWeaponAnimType;  // src: LE_MAP
    /* 076 */ bool (*InitNonNPCAnimation)(Character* self, NiNode* nodeForAnim);
    /* 077 */ bool (*CheckAndFixSkinAndBoneOrder)(Character* self, NiNode* nodeToTest);
    /* 078 */ void* InitKFAnimation;  // src: LE_MAP
    /* 079 */ void (*ModifyAnimationUpdateData)(Character* self, void* data);
    /* 07A */ bool (*ShouldSaveAnimationOnUnloading)(Character* self);
    /* 07B */ bool (*ShouldSaveAnimationOnSaving)(Character* self);
    /* 07C */ bool (*ShouldPerformRevert)(Character* self);
    /* 07D */ void (*UpdateAnimation)(Character* self, float delta);
    /* 07E */ void* (*GetBiped1)(Character* self, bool firstPerson);
    /* 07F */ void* (*GetBiped2)(Character* self);
    /* 080 */ void* (*GetCurrentBiped)(Character* self);
    /* 081 */ void (*SetBiped)(Character* self, void* biped);
    /* 082 */ void* RemoveWeapon;
    /* 083 */ void* Unk_83;
    /* 084 */ void (*SetObjectReference)(Character* self, TESBoundObject* object);
    /* 085 */ void (*MoveHavok)(Character* self, bool forceRec);
    /* 086 */ void (*GetLinearVelocity)(Character* self, void* velocity);
    /* 087 */ void (*SetActionComplete)(Character* self, bool set);
    /* 088 */ void (*SetMovementComplete)(Character* self, bool set);
    /* 089 */ void (*Disable)(Character* self);
    /* 08A */ void (*ResetInventory)(Character* self, bool leveledOnly);
    /* 08B */ NiNode* (*GetFireNode)(Character* self);
    /* 08C */ void (*SetFireNode)(Character* self, NiNode* fireNode);
    /* 08D */ NiAVObject* (*GetCurrent3D)(Character* self);
    /* 08E */ Explosion* (*AsExplosion)(Character* self);
    /* 08F */ Projectile* (*AsProjectile)(Character* self);
    /* 090 */ bool (*OnAddCellPerformQueueReference)(Character* self, TESObjectCELL* cell);
    /* 091 */ void (*DoMoveToHigh)(Character* self);
    /* 092 */ void (*TryMoveToMiddleLow)(Character* self);
    /* 093 */ bool (*TryChangeSkyCellActorsProcessLevel)(Character* self);
    /* 094 */ void* SetDisplayGeometry;  // src: FO4_PDB
    /* 095 */ void (*TryUpdateActorLastSeenTime)(Character* self);
    /* 096 */ void* SaveGameTest;  // src: LE_MAP
    /* 097 */ TESObjectCELL* (*GetSaveParentCell)(Character* self);
    /* 098 */ void (*SetParentCell)(Character* self, TESObjectCELL* cell);
    /* 099 */ bool (*IsDead)(Character* self, bool notEssential);
    /* 09A */ BSAnimNoteReceiver* (*CreateAnimNoteReceiver)(Character* self);
    /* 09B */ BSAnimNoteReceiver* (*GetAnimNoteReceiver)(Character* self);
    /* 09C */ bool (*ProcessInWater)(Character* self, void* collidable, float waterHeight, float deltaTime);
    /* 09D */ bool (*ApplyCurrent)(Character* self, float velocityTime, void* velocity);
    /* 09E */ TESAmmo* (*GetCurrentAmmo)(Character* self);
    /* 09F */ void* (*GetDecalGroup)(Character* self);
    /* 0A0 */ void* GetProjectileLaunchAngles;  // src: GUESS (confidence: medium)
    /* 0A1 */ void (*UnequipItem)(Character* self, uint64_t arg1, TESBoundObject* object);
    /* 0A2 */ void* ClearQueuedBipedObjects;  // src: GUESS (confidence: medium)
    /* 0A3 */ void (*PlayPickUpSound)(Character* self, TESBoundObject* object, bool pickup, bool use);
    /* 0A4 */ float (*GetHeading)(Character* self, bool ignoreRaceSettings);
    /* 0A5 */ void (*SetAvoidanceDisabled)(Character* self, bool set);
    /* 0A6 */ void (*DrawWeaponMagicHands)(Character* self, bool draw);
    /* 0A7 */ void (*DetachCharController)(Character* self);
    /* 0A8 */ void (*RemoveCharController)(Character* self);
    /* 0A9 */ void (*SetPosition)(Character* self, void* pos, bool updateCharController);
    /* 0AA */ void (*KillDying)(Character* self);
    /* 0AB */ void (*Resurrect)(Character* self, bool resetInventory, bool attach3D);
    /* 0AC */ bool (*PutActorOnMountQuick)(Character* self);
    /* 0AD */ void (*Update)(Character* self, float delta);
    /* 0AE */ void (*UpdateNoAI)(Character* self, float delta);
    /* 0AF */ void (*UpdateCharacterControllerSimulationSettings)(Character* self, bhkCharacterController* controller);
    /* 0B0 */ void (*PotentiallyFixRagdollState)(Character* self);
    /* 0B1 */ void (*UpdateNonRenderSafe)(Character* self, float delta);
    /* 0B2 */ void (*OnItemEquipped)(Character* self, bool playAnim);
    /* 0B3 */ void* ShouldHandleEquipNow;  // src: LE_MAP
    /* 0B4 */ void* ReparentWeapon;  // src: LE_MAP
    /* 0B5 */ void (*SetCrimeGoldValue)(Character* self, TESFaction* faction, bool violent, uint32_t amount);
    /* 0B6 */ void (*ModCrimeGoldValue)(Character* self, TESFaction* faction, bool violent, int32_t amount);
    /* 0B7 */ void (*RemoveCrimeGoldValue)(Character* self, TESFaction* faction, bool violent, int32_t amount);
    /* 0B8 */ uint32_t (*GetCrimeGoldValue)(Character* self, TESFaction* faction);
    /* 0B9 */ void (*GoToPrison)(Character* self, TESFaction* faction, bool removeInventory, bool realJail);
    /* 0BA */ void (*ServePrisonTime)(Character* self);
    /* 0BB */ void (*PayFine)(Character* self, TESFaction* faction, bool goToJail, bool removeStolenItems);
    /* 0BC */ bool (*GetCannibal)(Character* self);
    /* 0BD */ void (*SetCannibal)(Character* self, bool set);
    /* 0BE */ bool (*GetVampireFeed)(Character* self);
    /* 0BF */ void (*SetVampireFeed)(Character* self, bool set);
    /* 0C0 */ void (*InitiateVampireFeedPackage)(Character* self, Actor* target, TESObjectREFR* furniture);
    /* 0C1 */ void (*InitiateCannibalPackage)(Character* self, Actor* target);
    /* 0C2 */ void (*GetEyeVector)(Character* self, void* origin, void* direction, bool includeCameraOffset);
    /* 0C3 */ void (*SetRefraction)(Character* self, bool enable, float refraction);
    /* 0C4 */ void* SetRagDoll;  // src: LE_MAP
    /* 0C5 */ void* HasRagDoll;  // src: LE_MAP
    /* 0C6 */ void* GetActorType;  // src: LE_MAP
    /* 0C7 */ float (*GetAcrobatics)(Character* self);
    /* 0C8 */ bhkCharacterController* (*Move)(Character* self, float arg2, void* position);
    /* 0C9 */ void* RechargeAllEnchanted;  // src: LE_MAP
    /* 0CA */ void (*OnArmorActorValueChanged)(Character* self);
    /* 0CB */ void* DropObject;
    /* 0CC */ void (*PickUpObject)(Character* self, TESObjectREFR* object, int32_t count, bool arg3, bool playSound);
    /* 0CD */ void (*AttachArrow)(Character* self, void* biped);
    /* 0CE */ void (*DetachArrow)(Character* self, void* biped);
    /* 0CF */ bool (*AddShout)(Character* self, TESShout* shout);
    /* 0D0 */ void (*UnlockWord)(Character* self, void* power);
    /* 0D1 */ void* ReloadWeapon;  // src: FO4_PDB
    /* 0D2 */ uint32_t (*UseAmmo)(Character* self, uint32_t shotCount);
    /* 0D3 */ bool (*CalculateCachedOwnerIsInCombatantFaction)(Character* self);
    /* 0D4 */ void* (*GetCombatGroup)(Character* self);
    /* 0D5 */ void (*SetCombatGroup)(Character* self, void* group);
    /* 0D6 */ bool (*CheckValidTarget)(Character* self, TESObjectREFR* target);
    /* 0D7 */ bool (*InitiateTresPassPackage)(Character* self, TrespassPackage* trespassPackage);
    /* 0D8 */ void (*InitiateDialogue)(Character* self, Actor* target, PackageLocation* loc1, PackageLocation* loc2);
    /* 0D9 */ void (*SetSize)(Character* self, float size);
    /* 0DA */ void (*EndDialogue)(Character* self);
    /* 0DB */ Actor* (*SetUpTalkingActivatorActor)(Character* self, Actor* target, void* activator);
    /* 0DC */ void (*InitiateSpectator)(Character* self, Actor* target);
    /* 0DD */ void (*InitiateFlee)(Character* self, TESObjectREFR* fleeRef, bool runOnce, bool knows, bool combatMode, TESObjectCELL* cell, TESObjectREFR* ref, float fleeFromDist, float fleeToDist);
    /* 0DE */ void (*InitiateGetUpPackage)(Character* self);
    /* 0DF */ void (*PutCreatedPackage)(Character* self, TESPackage* package, bool tempPackage, bool createdPackage);
    /* 0E0 */ void (*UpdateAlpha)(Character* self);
    /* 0E1 */ void (*SetAlpha)(Character* self, float alpha);
    /* 0E2 */ float (*GetAlpha)(Character* self);
    /* 0E3 */ bool (*IsInCombat)(Character* self);
    /* 0E4 */ void (*UpdateCombat)(Character* self);
    /* 0E5 */ void (*StopCombat)(Character* self);
    /* 0E6 */ float (*CalcArmorRating)(Character* self);
    /* 0E7 */ float (*GetArmorBaseFactorSum)(Character* self);
    /* 0E8 */ float (*CalcUnarmedDamage)(Character* self);
    /* 0E9 */ void* Unk_E9;
    /* 0EA */ void* Unk_EA;
    /* 0EB */ float (*GetRunSpeed)(Character* self);
    /* 0EC */ float (*GetJogSpeed)(Character* self);
    /* 0ED */ float (*GetFastWalkSpeed)(Character* self);
    /* 0EE */ float (*GetWalkSpeed)(Character* self);
    /* 0EF */ void (*WeaponSwingCallBack)(Character* self);
    /* 0F0 */ void (*SetActorStartingPosition)(Character* self);
    /* 0F1 */ bool (*MoveToHigh)(Character* self);
    /* 0F2 */ bool (*MovetoLow)(Character* self);
    /* 0F3 */ bool (*MovetoMiddleLow)(Character* self);
    /* 0F4 */ bool (*MoveToMiddleHigh)(Character* self);
    /* 0F5 */ bool (*HasBeenAttacked)(Character* self);
    /* 0F6 */ void (*SetBeenAttacked)(Character* self, bool set);
    /* 0F7 */ void* UseSkill;
    /* 0F8 */ bool (*IsAtPoint)(Character* self, void* point, float radius, bool expandRadius, bool alwaysTestHeight);
    /* 0F9 */ bool (*IsInFaction)(Character* self, TESFaction* faction);
    /* 0FA */ void (*ForEachPerk)(Character* self, PerkEntryVisitor* visitor);
    /* 0FB */ void (*AddPerk)(Character* self, BGSPerk* perk, uint32_t rank);
    /* 0FC */ void (*RemovePerk)(Character* self, BGSPerk* perk);
    /* 0FD */ void (*ApplyTemporaryPerk)(Character* self, BGSPerk* perk);
    /* 0FE */ void (*RemoveTemporaryPerk)(Character* self, BGSPerk* perk);
    /* 0FF */ void* HasPerkEntries;
    /* 100 */ void* ForEachPerkEntry;
    /* 101 */ void (*ApplyPerksFromBase)(Character* self);
    /* 102 */ void (*StartPowerAttackCoolDown)(Character* self);
    /* 103 */ bool (*IsPowerAttackCoolingDown)(Character* self);
    /* 104 */ void (*HandleHealthDamage)(Character* self, Actor* attacker, float damage);
    /* 105 */ void* AddHitAmmoToInventory;  // src: GUESS (confidence: medium)
    /* 106 */ void* Unk_106;
    /* 107 */ bool (*QSpeakingDone)(Character* self);
    /* 108 */ void (*SetSpeakingDone)(Character* self, bool set);
    /* 109 */ void (*CreateMovementController)(Character* self);
    /* 10A */ void* GetEmotionType;
    /* 10B */ void* SetEmotionType;
    /* 10C */ uint32_t (*GetEmotionValue)(Character* self);
    /* 10D */ void (*SetEmotionValue)(Character* self, uint32_t emotionValue);
    /* 10E */ void (*KillImpl)(Character* self, Actor* attacker, float damage, bool sendEvent, bool ragdollInstant);
    /* 10F */ bool (*DrinkPotion)(Character* self, AlchemyItem* potion, ExtraDataList* extralist);
    /* 110 */ bool (*CheckCast)(Character* self, MagicItem* spell, bool dualCast, void* reason);
    /* 111 */ void (*CheckTempModifiers)(Character* self);
    /* 112 */ int32_t (*GetCurrentShoutLevel)(Character* self);
    /* 113 */ void* SetLastRiddenMount;
    /* 114 */ void* QLastRiddenMount;
    /* 115 */ bool (*CalculateCachedOwnerIsUndead)(Character* self);
    /* 116 */ bool (*CalculateCachedOwnerIsNPC)(Character* self);
    /* 117 */ void* AdjustLocationForFirstPerson;  // src: LE_MAP
    /* 118 */ void (*InitValues)(Character* self);
    /* 119 */ void* (*GetResponseString)(Character* self);
    /* 11A */ void (*ModifyMovementData)(Character* self, float delta, void* arg3, void* arg4);
    /* 11B */ void (*UpdateCombatControllerSettings)(Character* self);
    /* 11C */ void (*UpdateFadeSettings)(Character* self, bhkCharacterController* controller);
    /* 11D */ bool (*ComputeMotionFeedbackSpeedAndDirection)(Character* self, void* data, float delta, void* output);
    /* 11E */ bool (*UpdateFeedbackGraphSpeedAndDirection)(Character* self, void* output);
    /* 11F */ void (*UpdateActor3DPosition)(Character* self);
    /* 120 */ void (*PrecacheData)(Character* self);
    /* 121 */ void (*WornArmorChanged)(Character* self);
    /* 122 */ void (*ProcessTracking)(Character* self, float delta, NiAVObject* obj3D);
    /* 123 */ void* ProcessEmotions;  // src: FNV_XBOX_PDB
    /* 124 */ void (*CreateActorMover)(Character* self);
    /* 125 */ void (*DestroyActorMover)(Character* self);
    /* 126 */ bool (*ShouldRespondToActorCollision)(Character* self, MovementMessageActorCollision* msg, void* target);
    /* 127 */ float (*CheckClampDamageModifier)(Character* self, int av, float delta);
    /* 128 */ void* InitiateCannibal;  // src: LE_MAP
    /* 129 */ void* ShouldDoCharacterUpdate;  // src: LE_MAP
};
static_assert(sizeof(Character_vtbl) == 0x950, "Character vtable");

struct Character : public Actor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Character();                        // slot 000
    virtual void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00E  retail: sub_14073a870
    virtual void LoadGame(BGSLoadFormBuffer* a2__p) override; // slot 00F  retail: sub_14073a880
    virtual void InitLoadGame(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) override; // slot 010  retail: sub_14073a890
    virtual void FinishLoadGame(BGSLoadFormBuffer* a2__p) override; // slot 011  retail: sub_14073a8a0
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* buf /* src: GUESS (medium) */) override; // slot 012  sub_14073a8b0
    virtual void Predestroy() override;                 // slot 03B  retail: sub_140739380
    virtual bool IsChild() override;                    // slot 05E  retail: sub_14073a9d0
    virtual SKD_METHOD BSFaceGenNiNode* GetFaceNodeSkinned() override; // slot 061  sub_14073a250
    virtual SKD_METHOD BSFaceGenAnimationData* GetFaceGenAnimationData() override; // slot 063  sub_14073a2f0
    virtual __int64* GetBiped2() override;              // slot 07F  retail: sub_14073a760
    virtual void SetBiped(void* biped) override;        // slot 081  retail: sub_14073a770
    virtual void InitiateVampireFeedPackage(Actor* target, TESObjectREFR* furniture) override; // slot 0C0  retail: sub_14073a320
    virtual void SetRagDoll() override;                 // slot 0C4  retail: sub_14073ad70
    virtual void HasRagDoll() override;                 // slot 0C5  retail: sub_14073acf0
    virtual void GetActorType() override;               // slot 0C6  retail: sub_14073ac30
    virtual void OnArmorActorValueChanged() override;   // slot 0CA  retail: sub_140739a10
    virtual SKD_METHOD bool InitiateTresPassPackage(TrespassPackage* trespassPackage) override; // slot 0D7  sub_140739f70
    virtual SKD_METHOD void InitiateSpectator(Actor* target /* src: GUESS (medium) */) override; // slot 0DC  sub_140739c10
    virtual SKD_METHOD float CalcArmorRating() override; // slot 0E6  sub_140739470
    virtual SKD_METHOD float GetArmorBaseFactorSum() override; // slot 0E7  sub_140739750
    virtual float CalcUnarmedDamage() override;         // slot 0E8  retail: sub_1407397a0
    virtual SKD_METHOD void PrecacheData() override;    // slot 120  sub_14073a9f0
    virtual SKD_METHOD void* InitiateCannibal(Actor* actor /* src: GUESS (medium) (passed to Actor::InitiateDoNothingPackage) */); // slot 128  sub_14073a560
    virtual void ShouldDoCharacterUpdate();             // slot 129  signature unknown

    // flat union member was: const Character_vtbl* vtbl;                   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) Character* Construct();                  // sub_140739180
    SKD_METHOD long Predestroy_140739380();             // sub_140739380
    SKD_METHOD unsigned int CalcUnarmedDamage_1407397a0(); // sub_1407397a0
    SKD_METHOD void* InitiateVampireFeedPackage_14073a320(Actor* actor /* src: GUESS (medium) */, TESObjectREFR* sourceRef /* src: GUESS (low) */); // sub_14073a320
    SKD_METHOD __int64 SetBiped(__int64* biped /* src: GUESS (high) */);           // sub_14073a770
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14073abc0
    SKD_METHOD void TESObject_RegisterIfVirtualTrue();  // sub_1402e6740
    SKD_METHOD float GetClothingValue();                // sub_14073a7f0
    SKD_METHOD char FindRagDoll(NiAVObject* node /* src: GUESS (medium) */);                 // sub_14073a8f0
    SKD_METHOD float Unattributed_GetScaledFloatValue(); // sub_1408f2930
    SKD_METHOD unsigned int IsChild_14073a9d0();        // sub_14073a9d0
    SKD_METHOD void SetFaceGenData(void* form /* src: GUESS (high) */, BSFaceGenNiNode* ext /* src: GUESS (medium) */); // sub_14073a160
    SKD_METHOD unsigned int HasRagDoll_14073acf0();     // sub_14073acf0
    SKD_METHOD void SetRagDoll_14073ad70(unsigned char b); // sub_14073ad70
};

static_assert(sizeof(Character) == 0x2B8, "Character layout");
static_assert(offsetof(Character, sourceFiles) == 0x08, "Character layout");
static_assert(offsetof(Character, formFlags) == 0x10, "Character layout");
static_assert(offsetof(Character, formID) == 0x14, "Character layout");
static_assert(offsetof(Character, inGameFormFlags) == 0x18, "Character layout");
static_assert(offsetof(Character, formType) == 0x1A, "Character layout");
static_assert(offsetof(Character, pad1B) == 0x1B, "Character layout");
static_assert(offsetof(Character, pad1C) == 0x1C, "Character layout");
// inherit.py: base BSHandleRefObject at 0x20 (was offsetof(Character, __vftable_BSHandleRefObject_); `inherit.py verify` checks it)
static_assert(offsetof(Character, _refCount) == 0x28, "Character layout");
static_assert(offsetof(Character, unk0C) == 0x2C, "Character layout");
// inherit.py: base BSTEventSink<BSAnimationGraphEvent> at 0x30 (was offsetof(Character, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base IAnimationGraphManagerHolder at 0x38 (was offsetof(Character, __vftable_IAnimationGraphManagerHolder_); `inherit.py verify` checks it)
static_assert(offsetof(Character, data) == 0x40, "Character layout");
static_assert(offsetof(Character, parentCell) == 0x60, "Character layout");
static_assert(offsetof(Character, loadedData) == 0x68, "Character layout");
static_assert(offsetof(Character, extraList) == 0x70, "Character layout");
static_assert(offsetof(Character, referenceLock) == 0x90, "Character layout");
static_assert(offsetof(Character, refScale) == 0x98, "Character layout");
static_assert(offsetof(Character, modelState) == 0x9A, "Character layout");
static_assert(offsetof(Character, preDestroyed) == 0x9B, "Character layout");
static_assert(offsetof(Character, pad9C) == 0x9C, "Character layout");
// inherit.py: base MagicTarget at 0xA0 (was offsetof(Character, __vftable_MagicTarget_); `inherit.py verify` checks it)
static_assert(offsetof(Character, postUpdateDispelList) == 0xA8, "Character layout");
static_assert(offsetof(Character, flags) == 0xB0, "Character layout");
static_assert(offsetof(Character, pad11) == 0xB1, "Character layout");
static_assert(offsetof(Character, pad12) == 0xB2, "Character layout");
static_assert(offsetof(Character, pad14) == 0xB4, "Character layout");
// inherit.py: base ActorValueOwner at 0xB8 (was offsetof(Character, __vftable_ActorValueOwner_); `inherit.py verify` checks it)
// inherit.py: base ActorState at 0xC0 (was offsetof(Character, __vftable_ActorState_); `inherit.py verify` checks it)
static_assert(offsetof(Character, actorState1) == 0xC8, "Character layout");
static_assert(offsetof(Character, actorState2) == 0xCC, "Character layout");
// inherit.py: base BSTEventSink<BSTransformDeltaEvent> at 0xD0 (was offsetof(Character, __vftable_BSTEventSink__D0); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<bhkCharacterMoveFinishEvent> at 0xD8 (was offsetof(Character, __vftable_BSTEventSink__D8); `inherit.py verify` checks it)
// inherit.py: base IPostAnimationChannelUpdateFunctor at 0xE0 (was offsetof(Character, __vftable_IPostAnimationChannelUpdateFunctor_); `inherit.py verify` checks it)
static_assert(offsetof(Character, boolBits) == 0xE8, "Character layout");
static_assert(offsetof(Character, updateTargetTimer) == 0xEC, "Character layout");
static_assert(offsetof(Character, criticalStage) == 0xF0, "Character layout");
static_assert(offsetof(Character, pad0F4) == 0xF4, "Character layout");
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character layout");
static_assert(offsetof(Character, dialogueItemTarget) == 0x100, "Character layout");
static_assert(offsetof(Character, currentCombatTarget) == 0x104, "Character layout");
static_assert(offsetof(Character, myKiller) == 0x108, "Character layout");
static_assert(offsetof(Character, checkMyDeadBodyTimer) == 0x10C, "Character layout");
static_assert(offsetof(Character, voiceTimer) == 0x110, "Character layout");
static_assert(offsetof(Character, underWaterTimer) == 0x114, "Character layout");
static_assert(offsetof(Character, thiefCrimeStamp) == 0x118, "Character layout");
static_assert(offsetof(Character, actionValue) == 0x11C, "Character layout");
static_assert(offsetof(Character, timerOnAction) == 0x120, "Character layout");
static_assert(offsetof(Character, headTrackNewTargetTimer) == 0x124, "Character layout");
static_assert(offsetof(Character, editorLocCoord) == 0x128, "Character layout");
static_assert(offsetof(Character, editorLocRot) == 0x134, "Character layout");
static_assert(offsetof(Character, editorLocForm) == 0x138, "Character layout");
static_assert(offsetof(Character, editorLocation) == 0x140, "Character layout");
static_assert(offsetof(Character, actorMover) == 0x148, "Character layout");
static_assert(offsetof(Character, movementController) == 0x150, "Character layout");
static_assert(offsetof(Character, package) == 0x158, "Character layout");
static_assert(offsetof(Character, combatController) == 0x160, "Character layout");
static_assert(offsetof(Character, vendorFaction) == 0x168, "Character layout");
static_assert(offsetof(Character, calculateVendorFactionTimer) == 0x170, "Character layout");
static_assert(offsetof(Character, emotionType) == 0x174, "Character layout");
static_assert(offsetof(Character, emotionValue) == 0x178, "Character layout");
static_assert(offsetof(Character, speakingEmotionValue) == 0x17C, "Character layout");
static_assert(offsetof(Character, emotionTimer) == 0x180, "Character layout");
static_assert(offsetof(Character, intimidateBribeDayStamp) == 0x184, "Character layout");
static_assert(offsetof(Character, castPowerItems) == 0x188, "Character layout");
static_assert(offsetof(Character, addedSpells) == 0x190, "Character layout");
static_assert(offsetof(Character, magicCasters) == 0x1A8, "Character layout");
static_assert(offsetof(Character, selectedSpells) == 0x1C8, "Character layout");
static_assert(offsetof(Character, selectedPower) == 0x1E8, "Character layout");
static_assert(offsetof(Character, cartHandle) == 0x1F0, "Character layout");
static_assert(offsetof(Character, pad1F4) == 0x1F4, "Character layout");
static_assert(offsetof(Character, race) == 0x1F8, "Character layout");
static_assert(offsetof(Character, equippedWeight) == 0x200, "Character layout");
static_assert(offsetof(Character, boolFlags) == 0x204, "Character layout");
static_assert(offsetof(Character, avStorage) == 0x208, "Character layout");
static_assert(offsetof(Character, exclusiveBranch) == 0x228, "Character layout");
static_assert(offsetof(Character, healthModifiers) == 0x230, "Character layout");
static_assert(offsetof(Character, magickaModifiers) == 0x23C, "Character layout");
static_assert(offsetof(Character, staminaModifiers) == 0x248, "Character layout");
static_assert(offsetof(Character, voicePointsModifiers) == 0x254, "Character layout");
static_assert(offsetof(Character, lastUpdate) == 0x260, "Character layout");
static_assert(offsetof(Character, lastSeenTime) == 0x264, "Character layout");
static_assert(offsetof(Character, biped) == 0x268, "Character layout");
static_assert(offsetof(Character, armorRating) == 0x270, "Character layout");
static_assert(offsetof(Character, armorBaseFactorSum) == 0x274, "Character layout");
static_assert(offsetof(Character, soundCallBackSet) == 0x278, "Character layout");
static_assert(offsetof(Character, unk279) == 0x279, "Character layout");
static_assert(offsetof(Character, hasRagDoll) == 0x27A, "Character layout");
static_assert(offsetof(Character, raceSwitchFlags) == 0x27B, "Character layout");
static_assert(offsetof(Character, visibilityFlags) == 0x27C, "Character layout");
static_assert(offsetof(Character, unk280) == 0x280, "Character layout");
static_assert(offsetof(Character, unk288) == 0x288, "Character layout");
static_assert(offsetof(Character, physicsLock) == 0x290, "Character layout");
