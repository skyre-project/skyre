// GrenadeProjectile -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/GrenadeProjectile/GrenadeProjectile.cpp, src/game/misc/GrenadeProjectile/GrenadeProjectile_p2.cpp, src/game/misc/GrenadeProjectile/GrenadeProjectile_p3.cpp;
// keep it in step with the class file.
// REAL BASES: Projectile at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at Projectile=0
// inherit.py: was __vftable_BSHandleRefObject_ -> the vtable pointer of base BSHandleRefObject at 20
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<BSAnimationGraphEvent> at 30
// inherit.py: was __vftable_IAnimationGraphManagerHolder_ -> the vtable pointer of base IAnimationGraphManagerHolder at 38
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/Projectile.h"

struct Actor;
struct ActorCause;
struct BGSDecalGroup;
struct BGSDialogueBranch;
struct BGSExplosion;
struct BGSKeyword;
struct BGSLocation;
struct BGSScene;
struct BSAnimNoteReceiver;
struct BSFaceGenAnimationData;
struct BSFaceGenNiNode;
struct BSLight;
struct BaseFormComponent;
struct EffectSetting;
struct Explosion;
struct ExtraDataList;
struct InventoryEntryData;
struct LOADED_REF_DATA;
struct MagicItem;
struct NiAVObject;
struct NiNode;
struct Projectile;
struct QueuedFile;
struct TESActorBase;
struct TESAmmo;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectCELL;
struct TESObjectREFR;
struct TESObjectWEAP;
struct TESPackage;
struct TESTopicInfo;
struct TargetEntry;
struct TrapEntry;
struct bhkShape;
struct GrenadeProjectile;

struct Struct_1407dfe20;  // classhdr: method type
struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct GrenadeProjectile_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GrenadeProjectile* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(GrenadeProjectile* self);
    /* 002 */ void (*ClearDataComponent)(GrenadeProjectile* self);
    /* 003 */ void (*CopyComponent)(GrenadeProjectile* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(GrenadeProjectile* self);
    /* 005 */ void (*ClearData)(GrenadeProjectile* self);
    /* 006 */ bool (*Load)(GrenadeProjectile* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(GrenadeProjectile* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(GrenadeProjectile* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(GrenadeProjectile* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(GrenadeProjectile* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(GrenadeProjectile* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(GrenadeProjectile* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(GrenadeProjectile* self, void* buf);
    /* 00E */ void (*SaveGame)(GrenadeProjectile* self, void* buf);
    /* 00F */ void (*LoadGame)(GrenadeProjectile* self, void* buf);
    /* 010 */ void (*InitLoadGame)(GrenadeProjectile* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(GrenadeProjectile* self, void* buf);
    /* 012 */ void (*Revert)(GrenadeProjectile* self, void* buf);
    /* 013 */ void (*InitItemImpl)(GrenadeProjectile* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(GrenadeProjectile* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(GrenadeProjectile* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(GrenadeProjectile* self);
    /* 018 */ bool (*GetRandomAnim)(GrenadeProjectile* self);
    /* 019 */ bool (*GetPlayable)(GrenadeProjectile* self);
    /* 01A */ bool (*IsHeadingMarker)(GrenadeProjectile* self);
    /* 01B */ bool (*GetDangerous)(GrenadeProjectile* self);
    /* 01C */ bool (*QHasCurrents)(GrenadeProjectile* self);
    /* 01D */ bool (*GetObstacle)(GrenadeProjectile* self);
    /* 01E */ bool (*QIsLODLandObject)(GrenadeProjectile* self);
    /* 01F */ bool (*GetOnLocalMap)(GrenadeProjectile* self);
    /* 020 */ bool (*GetMustUpdate)(GrenadeProjectile* self);
    /* 021 */ void (*SetOnLocalMap)(GrenadeProjectile* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(GrenadeProjectile* self);
    /* 023 */ void (*SetDelete)(GrenadeProjectile* self, bool set);
    /* 024 */ void (*SetAltered)(GrenadeProjectile* self, bool set);
    /* 025 */ void (*SaveObjectBound)(GrenadeProjectile* self);
    /* 026 */ void (*LoadObjectBound)(GrenadeProjectile* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(GrenadeProjectile* self);
    /* 028 */ bool (*IsObject)(GrenadeProjectile* self);
    /* 029 */ bool (*IsMagicItem)(GrenadeProjectile* self);
    /* 02A */ bool (*IsWater)(GrenadeProjectile* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(GrenadeProjectile* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(GrenadeProjectile* self);
    /* 02D */ uint32_t (*GetRefCount)(GrenadeProjectile* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(GrenadeProjectile* self, void* tag);
    /* 02F */ void (*Copy)(GrenadeProjectile* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(GrenadeProjectile* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(GrenadeProjectile* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(GrenadeProjectile* self);
    /* 033 */ bool (*SetFormEditorID)(GrenadeProjectile* self, const char* str);
    /* 034 */ bool (*IsParentForm)(GrenadeProjectile* self);
    /* 035 */ bool (*IsParentFormTree)(GrenadeProjectile* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(GrenadeProjectile* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(GrenadeProjectile* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(GrenadeProjectile* self);
    /* 03A */ bool (*QAvailableInGame)(GrenadeProjectile* self);
    /* 03B */ void (*Predestroy)(GrenadeProjectile* self);
    /* 03C */ BGSLocation* (*GetEditorLocation1)(GrenadeProjectile* self);
    /* 03D */ bool (*GetEditorLocation2)(GrenadeProjectile* self, void* outPos, void* outRot, void* outWorldOrCell, TESObjectCELL* fallback);
    /* 03E */ void (*ForceEditorLocation)(GrenadeProjectile* self, BGSLocation* location);
    /* 03F */ void (*Update3DPosition)(GrenadeProjectile* self, bool warp);
    /* 040 */ void (*UpdateSoundCallBack)(GrenadeProjectile* self, bool endSceneAction);
    /* 041 */ bool (*SetDialogueWithPlayer)(GrenadeProjectile* self, bool flag, bool forceGreet, TESTopicInfo* topic);
    /* 042 */ void (*DamageObject)(GrenadeProjectile* self, float objectHealth, bool arg3);
    /* 043 */ bool (*GetFullLODRef)(GrenadeProjectile* self);
    /* 044 */ void (*SetFullLODRef)(GrenadeProjectile* self, bool set);
    /* 045 */ void* (*GetSequencer)(GrenadeProjectile* self);
    /* 046 */ bool (*QCanUpdateSync)(GrenadeProjectile* self);
    /* 047 */ bool (*GetAllowPromoteToPersistent)(GrenadeProjectile* self);
    /* 048 */ bool (*HasKeywordHelper)(GrenadeProjectile* self, BGSKeyword* keyword);
    /* 049 */ TESPackage* (*CheckForCurrentAliasPackage)(GrenadeProjectile* self);
    /* 04A */ BGSScene* (*GetCurrentScene)(GrenadeProjectile* self);
    /* 04B */ void (*SetCurrentScene)(GrenadeProjectile* self, BGSScene* scene);
    /* 04C */ bool (*UpdateInDialogue)(GrenadeProjectile* self, void* response, bool unused);
    /* 04D */ BGSDialogueBranch* (*GetExclusiveBranch)(GrenadeProjectile* self);
    /* 04E */ void (*SetExclusiveBranch)(GrenadeProjectile* self, BGSDialogueBranch* branch);
    /* 04F */ void (*StopCurrentDialogue)(GrenadeProjectile* self);
    /* 050 */ void (*SetActorCause)(GrenadeProjectile* self, void* cause);
    /* 051 */ void* (*GetActorCause)(GrenadeProjectile* self);
    /* 052 */ void* GetStartingAngle;
    /* 053 */ void* GetStartingLocation;
    /* 054 */ void (*SetStartingPosition)(GrenadeProjectile* self, void* pos);
    /* 055 */ void (*UpdateRefLight)(GrenadeProjectile* self);
    /* 056 */ void* RemoveItem;
    /* 057 */ bool (*AddWornItem)(GrenadeProjectile* self, TESBoundObject* item, int32_t count, bool forceEquip, uint32_t arg4, uint32_t arg5);
    /* 058 */ void (*DoTrap1)(GrenadeProjectile* self, void* data);
    /* 059 */ void (*DoTrap2)(GrenadeProjectile* self, TrapEntry* trap, TargetEntry* target);
    /* 05A */ void (*AddObjectToContainer)(GrenadeProjectile* self, TESBoundObject* object, ExtraDataList* extraList, int32_t count, TESObjectREFR* fromRefr);
    /* 05B */ void* GetLookingAtLocation;
    /* 05C */ void* GetMagicCaster;
    /* 05D */ void* (*GetMagicTarget)(GrenadeProjectile* self);
    /* 05E */ bool (*IsChild)(GrenadeProjectile* self);
    /* 05F */ TESActorBase* (*GetTemplateActorBase)(GrenadeProjectile* self);
    /* 060 */ void (*SetTemplateActorBase)(GrenadeProjectile* self, TESActorBase* template_);
    /* 061 */ BSFaceGenNiNode* (*GetFaceNodeSkinned)(GrenadeProjectile* self);
    /* 062 */ BSFaceGenNiNode* (*GetFaceNode)(GrenadeProjectile* self);
    /* 063 */ BSFaceGenAnimationData* (*GetFaceGenAnimationData)(GrenadeProjectile* self);
    /* 064 */ bool (*ClampToGround)(GrenadeProjectile* self);
    /* 065 */ bool (*DetachHavok)(GrenadeProjectile* self, NiAVObject* obj3D);
    /* 066 */ void (*InitHavok)(GrenadeProjectile* self);
    /* 067 */ void* InitRagdollShapes;  // src: GUESS (confidence: low)
    /* 068 */ void* UpdateRagdollShapes;  // src: GUESS (confidence: low)
    /* 069 */ void* RemoveRagdollShapes;  // src: GUESS (confidence: low)
    /* 06A */ NiAVObject* (*Load3D)(GrenadeProjectile* self, bool backgroundLoading);
    /* 06B */ void (*Release3DRelatedData)(GrenadeProjectile* self);
    /* 06C */ void (*Set3D)(GrenadeProjectile* self, NiAVObject* object, bool queue3DTasks);
    /* 06D */ bool (*ShouldBackgroundClone)(GrenadeProjectile* self);
    /* 06E */ void* IsReadyForAttach;  // src: FO4_PDB
    /* 06F */ NiAVObject* (*Get3D1)(GrenadeProjectile* self, bool firstPerson);
    /* 070 */ NiAVObject* (*Get3D2)(GrenadeProjectile* self);
    /* 071 */ bool (*Is3rdPersonVisible)(GrenadeProjectile* self);
    /* 072 */ bool (*PopulateGraphProjectsToLoad)(GrenadeProjectile* self);
    /* 073 */ void* GetBoundMin;
    /* 074 */ void* GetBoundMax;
    /* 075 */ void* GetCurrentWeaponAnimType;  // src: LE_MAP
    /* 076 */ bool (*InitNonNPCAnimation)(GrenadeProjectile* self, NiNode* nodeForAnim);
    /* 077 */ bool (*CheckAndFixSkinAndBoneOrder)(GrenadeProjectile* self, NiNode* nodeToTest);
    /* 078 */ void* InitKFAnimation;  // src: LE_MAP
    /* 079 */ void (*ModifyAnimationUpdateData)(GrenadeProjectile* self, void* data);
    /* 07A */ bool (*ShouldSaveAnimationOnUnloading)(GrenadeProjectile* self);
    /* 07B */ bool (*ShouldSaveAnimationOnSaving)(GrenadeProjectile* self);
    /* 07C */ bool (*ShouldPerformRevert)(GrenadeProjectile* self);
    /* 07D */ void (*UpdateAnimation)(GrenadeProjectile* self, float delta);
    /* 07E */ void* (*GetBiped1)(GrenadeProjectile* self, bool firstPerson);
    /* 07F */ void* (*GetBiped2)(GrenadeProjectile* self);
    /* 080 */ void* (*GetCurrentBiped)(GrenadeProjectile* self);
    /* 081 */ void (*SetBiped)(GrenadeProjectile* self, void* biped);
    /* 082 */ void* RemoveWeapon;
    /* 083 */ void* Unk_83;
    /* 084 */ void (*SetObjectReference)(GrenadeProjectile* self, TESBoundObject* object);
    /* 085 */ void (*MoveHavok)(GrenadeProjectile* self, bool forceRec);
    /* 086 */ void (*GetLinearVelocity)(GrenadeProjectile* self, void* velocity);
    /* 087 */ void (*SetActionComplete)(GrenadeProjectile* self, bool set);
    /* 088 */ void (*SetMovementComplete)(GrenadeProjectile* self, bool set);
    /* 089 */ void (*Disable)(GrenadeProjectile* self);
    /* 08A */ void (*ResetInventory)(GrenadeProjectile* self, bool leveledOnly);
    /* 08B */ NiNode* (*GetFireNode)(GrenadeProjectile* self);
    /* 08C */ void (*SetFireNode)(GrenadeProjectile* self, NiNode* fireNode);
    /* 08D */ NiAVObject* (*GetCurrent3D)(GrenadeProjectile* self);
    /* 08E */ Explosion* (*AsExplosion)(GrenadeProjectile* self);
    /* 08F */ Projectile* (*AsProjectile)(GrenadeProjectile* self);
    /* 090 */ bool (*OnAddCellPerformQueueReference)(GrenadeProjectile* self, TESObjectCELL* cell);
    /* 091 */ void (*DoMoveToHigh)(GrenadeProjectile* self);
    /* 092 */ void (*TryMoveToMiddleLow)(GrenadeProjectile* self);
    /* 093 */ bool (*TryChangeSkyCellActorsProcessLevel)(GrenadeProjectile* self);
    /* 094 */ void* SetDisplayGeometry;  // src: FO4_PDB
    /* 095 */ void (*TryUpdateActorLastSeenTime)(GrenadeProjectile* self);
    /* 096 */ void* SaveGameTest;  // src: LE_MAP
    /* 097 */ TESObjectCELL* (*GetSaveParentCell)(GrenadeProjectile* self);
    /* 098 */ void (*SetParentCell)(GrenadeProjectile* self, TESObjectCELL* cell);
    /* 099 */ bool (*IsDead)(GrenadeProjectile* self, bool notEssential);
    /* 09A */ BSAnimNoteReceiver* (*CreateAnimNoteReceiver)(GrenadeProjectile* self);
    /* 09B */ BSAnimNoteReceiver* (*GetAnimNoteReceiver)(GrenadeProjectile* self);
    /* 09C */ bool (*ProcessInWater)(GrenadeProjectile* self, void* collidable, float waterHeight, float deltaTime);
    /* 09D */ bool (*ApplyCurrent)(GrenadeProjectile* self, float velocityTime, void* velocity);
    /* 09E */ TESAmmo* (*GetCurrentAmmo)(GrenadeProjectile* self);
    /* 09F */ void* (*GetDecalGroup)(GrenadeProjectile* self);
    /* 0A0 */ void* GetProjectileLaunchAngles;  // src: GUESS (confidence: medium)
    /* 0A1 */ void (*UnequipItem)(GrenadeProjectile* self, uint64_t arg1, TESBoundObject* object);
    /* 0A2 */ bool (*IsMissileProjectile)(GrenadeProjectile* self);
    /* 0A3 */ bool (*IsGrenadeProjectile)(GrenadeProjectile* self);
    /* 0A4 */ bool (*IsFlameProjectile)(GrenadeProjectile* self);
    /* 0A5 */ bool (*IsBeamProjectile)(GrenadeProjectile* self);
    /* 0A6 */ void* IsFogProjectile;  // src: FO4_PDB
    /* 0A7 */ bool (*IsBarrierProjectile)(GrenadeProjectile* self);
    /* 0A8 */ void (*OnKill)(GrenadeProjectile* self);
    /* 0A9 */ void (*Process3D)(GrenadeProjectile* self);
    /* 0AA */ void (*PostLoad3D)(GrenadeProjectile* self, NiAVObject* root);
    /* 0AB */ void (*UpdateImpl)(GrenadeProjectile* self, float delta);
    /* 0AC */ bool (*ProcessImpacts)(GrenadeProjectile* self);
    /* 0AD */ void (*Update3D)(GrenadeProjectile* self);
    /* 0AE */ void* IsMine;  // src: FO4_PDB
    /* 0AF */ float (*GetPowerSpeedMult)(GrenadeProjectile* self);
    /* 0B0 */ float (*GetWeaponSpeedMult)(GrenadeProjectile* self);
    /* 0B1 */ bool (*GetStopMainSoundAfterImpact)(GrenadeProjectile* self);
    /* 0B2 */ void (*ReportHavokDeactivation)(GrenadeProjectile* self);
    /* 0B3 */ bool (*TurnOff)(GrenadeProjectile* self, Actor* owner, bool noDeactivateSound);
    /* 0B4 */ bool (*IsPermanent)(GrenadeProjectile* self);
    /* 0B5 */ float (*GetGravity)(GrenadeProjectile* self);
    /* 0B6 */ void (*CleanUpPointersOnDisable)(GrenadeProjectile* self);
    /* 0B7 */ bool (*RunTargetPick)(GrenadeProjectile* self);
    /* 0B8 */ bool (*GetKillOnCollision)(GrenadeProjectile* self);
    /* 0B9 */ bool (*ShouldBeLimited)(GrenadeProjectile* self);
    /* 0BA */ bool (*TargetsWholeBody)(GrenadeProjectile* self);
    /* 0BB */ uint32_t (*GetCollisionGroup)(GrenadeProjectile* self);
    /* 0BC */ bhkShape* (*GetCollisionShape)(GrenadeProjectile* self);
    /* 0BD */ void (*AddImpact)(GrenadeProjectile* self, TESObjectREFR* ref, void* targetLoc, void* velocity, void* collidable, int32_t arg6, uint32_t arg7);
    /* 0BE */ bool (*HandleHits)(GrenadeProjectile* self, void* collidable);
    /* 0BF */ void (*OnTriggerEnter)(GrenadeProjectile* self);
    /* 0C0 */ void (*Handle3DLoaded)(GrenadeProjectile* self);
    /* 0C1 */ bool (*ShouldUseDesiredTarget)(GrenadeProjectile* self);
};
static_assert(sizeof(GrenadeProjectile_vtbl) == 0x610, "GrenadeProjectile vtable");

struct GrenadeProjectile : public Projectile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GrenadeProjectile();                // slot 000
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 00E  sub_1407ec740
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00F  sub_1407ec780
    virtual void InitLoadGame(BGSLoadFormBuffer* buf__p /* src: COMMONLIB (vtable slot 0x10 a_buf) */) override; // slot 010  retail: sub_1407ec7c0
    virtual void FinishLoadGame(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) override; // slot 011  retail: sub_1407ec7d0
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) override; // slot 012  sub_1407ec820
    virtual void* GetDecalGroup() override;             // slot 09F  retail: sub_1407ec890
    virtual bool IsGrenadeProjectile() override;        // slot 0A3  retail: sub_1407ebb20
    virtual void OnKill() override;                     // slot 0A8  retail: sub_1407ebd40
    virtual SKD_METHOD void Process3D() override;       // slot 0A9  sub_1407ebb30
    virtual SKD_METHOD void UpdateImpl(float dt /* src: GUESS (high) */) override; // slot 0AB  sub_1407ebb80
    virtual uint8_t IsMine() override;                  // slot 0AE  retail: sub_1407ec6d0
    virtual void ReportHavokDeactivation() override;    // slot 0B2  retail: sub_1407ec3a0
    virtual char TurnOff(Actor* owner /* src: COMMONLIB (vtable TurnOff signature) */, char noDeactivateSound /* src: COMMONLIB (vtable TurnOff signature) */) override; // slot 0B3  retail: sub_1407ec630
    virtual SKD_METHOD bool IsPermanent() override;     // slot 0B4  sub_1407ec700
    virtual bool TargetsWholeBody() override;           // slot 0BA  retail: sub_1407ec880
    virtual SKD_METHOD uint32_t GetCollisionGroup() override; // slot 0BB  sub_1407ec850
    virtual long long AddImpact(TESObjectREFR* ref, int* targetLoc /* src: GUESS (medium) */, int* velocity /* src: GUESS (medium) */, long long collidable /* src: GUESS (medium) */, unsigned arg6 /* src: GUESS (low) */, int arg7 /* src: GUESS (low) */) override; // slot 0BD  retail: sub_1407ec990
    virtual void OnTriggerEnter() override;             // slot 0BF  retail: sub_1407ec8c0
    virtual SKD_METHOD void Handle3DLoaded() override;  // slot 0C0  sub_1407ecca0

    // flat union member was: const GrenadeProjectile_vtbl* vtbl;           // classhdr: vtable access

    BGSDecalGroup* decalGroup;                // 1E0
    bool collisionGroupReset;                 // 1E8
    uint8_t pad1E9;                           // 1E9  std::uint8_t
    uint16_t pad1EA;                          // 1EA  std::uint16_t
    uint32_t pad1EC;                          // 1EC  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD GrenadeProjectile* Construct_1407eb550(); // sub_1407eb550
    SKD_METHOD GrenadeProjectile* Construct_1407eb640(Struct_1407dfe20* launch /* src: GUESS (high) */); // sub_1407eb640
    SKD_METHOD void* Destruct();                        // sub_1407eba00
    SKD_METHOD unsigned long OnKill_1407ebd40();        // sub_1407ebd40
    SKD_METHOD unsigned int ReportHavokDeactivation_1407ec3a0(); // sub_1407ec3a0
    SKD_METHOD unsigned int TurnOff_1407ec630(Actor* owner /* src: GUESS (medium) */, char noDeactivateSound /* src: GUESS (high) */); // sub_1407ec630
    SKD_METHOD unsigned int FinishLoadGame(BGSLoadGameBuffer* a_buf /* src: GUESS (high) */);           // sub_1407ec7d0
    SKD_METHOD long long AddImpact(TESObjectREFR* ref, int* targetLoc /* src: GUESS (medium) */, int* velocity /* src: GUESS (medium) */, char* collidable /* src: GUESS (medium) */, unsigned a6, bool a7);           // sub_1407ec990
    SKD_METHOD void Track();                            // sub_1407ec8e0
    SKD_METHOD void HitBackToShooter();                 // sub_1407ec670
    SKD_METHOD BGSDecalGroup* GetDecalGroup_1407ec890(); // sub_1407ec890
    SKD_METHOD void ReportCollision_ebe00(void* contact__p);  // sub_1407ebe00
};

static_assert(sizeof(GrenadeProjectile) == 0x1F0, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, sourceFiles) == 0x08, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, formFlags) == 0x10, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, formID) == 0x14, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, inGameFormFlags) == 0x18, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, formType) == 0x1A, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, pad1B) == 0x1B, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, pad1C) == 0x1C, "GrenadeProjectile layout");
// inherit.py: base BSHandleRefObject at 0x20 (was offsetof(GrenadeProjectile, __vftable_BSHandleRefObject_); `inherit.py verify` checks it)
static_assert(offsetof(GrenadeProjectile, _refCount) == 0x28, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, unk0C) == 0x2C, "GrenadeProjectile layout");
// inherit.py: base BSTEventSink<BSAnimationGraphEvent> at 0x30 (was offsetof(GrenadeProjectile, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base IAnimationGraphManagerHolder at 0x38 (was offsetof(GrenadeProjectile, __vftable_IAnimationGraphManagerHolder_); `inherit.py verify` checks it)
static_assert(offsetof(GrenadeProjectile, data) == 0x40, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, parentCell) == 0x60, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, loadedData) == 0x68, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, extraList) == 0x70, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, referenceLock) == 0x90, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, refScale) == 0x98, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, modelState) == 0x9A, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, preDestroyed) == 0x9B, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, pad9C) == 0x9C, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, impacts) == 0xA0, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, followOffset) == 0xB0, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, unk0E4) == 0xE4, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, collisionObject) == 0xE8, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, phantomLock) == 0xF0, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, velocity) == 0xF8, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, linearVelocity) == 0x104, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, light) == 0x110, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, pickCache) == 0x118, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, actorCause) == 0x120, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, shooter) == 0x128, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, desiredTarget) == 0x12C, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, sndHandle) == 0x130, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, sndCountdown) == 0x13C, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, aimTargetHandle) == 0x148, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, inventoryEntryData) == 0x150, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, explosion) == 0x158, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, spell) == 0x160, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, castingSource) == 0x168, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, pad16C) == 0x16C, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, avEffect) == 0x170, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, projectileDBFiles) == 0x178, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, muzzleFlashDBHandle) == 0x180, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, clonePoolKey) == 0x188, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, power) == 0x190, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, speedMult) == 0x194, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, range) == 0x198, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, livingTime) == 0x19C, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, weaponDamage) == 0x1A0, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, alpha) == 0x1A4, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, explosionTimer) == 0x1A8, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, minesBlinkSlow) == 0x1AC, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, spreadAngles) == 0x1B0, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, weaponSource) == 0x1B8, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, ammoSource) == 0x1C0, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, distanceMoved) == 0x1C8, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, decidedDecalWidth) == 0x1CC, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, scale) == 0x1D0, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, flags) == 0x1D4, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, artRequested) == 0x1D8, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, animationsLoaded) == 0x1D9, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, unk1DA) == 0x1DA, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, decalGroup) == 0x1E0, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, collisionGroupReset) == 0x1E8, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, pad1E9) == 0x1E9, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, pad1EA) == 0x1EA, "GrenadeProjectile layout");
static_assert(offsetof(GrenadeProjectile, pad1EC) == 0x1EC, "GrenadeProjectile layout");
