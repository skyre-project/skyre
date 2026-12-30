// FlameProjectile -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/FlameProjectile/FlameProjectile.cpp, src/game/misc/FlameProjectile/FlameProjectile_p2.cpp;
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
struct FlameProjectile;

struct Struct_1407dfe20;  // classhdr: method type
struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct FlameProjectile_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FlameProjectile* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(FlameProjectile* self);
    /* 002 */ void (*ClearDataComponent)(FlameProjectile* self);
    /* 003 */ void (*CopyComponent)(FlameProjectile* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(FlameProjectile* self);
    /* 005 */ void (*ClearData)(FlameProjectile* self);
    /* 006 */ bool (*Load)(FlameProjectile* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(FlameProjectile* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(FlameProjectile* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(FlameProjectile* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(FlameProjectile* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(FlameProjectile* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(FlameProjectile* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(FlameProjectile* self, void* buf);
    /* 00E */ void (*SaveGame)(FlameProjectile* self, void* buf);
    /* 00F */ void (*LoadGame)(FlameProjectile* self, void* buf);
    /* 010 */ void (*InitLoadGame)(FlameProjectile* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(FlameProjectile* self, void* buf);
    /* 012 */ void (*Revert)(FlameProjectile* self, void* buf);
    /* 013 */ void (*InitItemImpl)(FlameProjectile* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(FlameProjectile* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(FlameProjectile* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(FlameProjectile* self);
    /* 018 */ bool (*GetRandomAnim)(FlameProjectile* self);
    /* 019 */ bool (*GetPlayable)(FlameProjectile* self);
    /* 01A */ bool (*IsHeadingMarker)(FlameProjectile* self);
    /* 01B */ bool (*GetDangerous)(FlameProjectile* self);
    /* 01C */ bool (*QHasCurrents)(FlameProjectile* self);
    /* 01D */ bool (*GetObstacle)(FlameProjectile* self);
    /* 01E */ bool (*QIsLODLandObject)(FlameProjectile* self);
    /* 01F */ bool (*GetOnLocalMap)(FlameProjectile* self);
    /* 020 */ bool (*GetMustUpdate)(FlameProjectile* self);
    /* 021 */ void (*SetOnLocalMap)(FlameProjectile* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(FlameProjectile* self);
    /* 023 */ void (*SetDelete)(FlameProjectile* self, bool set);
    /* 024 */ void (*SetAltered)(FlameProjectile* self, bool set);
    /* 025 */ void (*SaveObjectBound)(FlameProjectile* self);
    /* 026 */ void (*LoadObjectBound)(FlameProjectile* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(FlameProjectile* self);
    /* 028 */ bool (*IsObject)(FlameProjectile* self);
    /* 029 */ bool (*IsMagicItem)(FlameProjectile* self);
    /* 02A */ bool (*IsWater)(FlameProjectile* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(FlameProjectile* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(FlameProjectile* self);
    /* 02D */ uint32_t (*GetRefCount)(FlameProjectile* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(FlameProjectile* self, void* tag);
    /* 02F */ void (*Copy)(FlameProjectile* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(FlameProjectile* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(FlameProjectile* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(FlameProjectile* self);
    /* 033 */ bool (*SetFormEditorID)(FlameProjectile* self, const char* str);
    /* 034 */ bool (*IsParentForm)(FlameProjectile* self);
    /* 035 */ bool (*IsParentFormTree)(FlameProjectile* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(FlameProjectile* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(FlameProjectile* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(FlameProjectile* self);
    /* 03A */ bool (*QAvailableInGame)(FlameProjectile* self);
    /* 03B */ void (*Predestroy)(FlameProjectile* self);
    /* 03C */ BGSLocation* (*GetEditorLocation1)(FlameProjectile* self);
    /* 03D */ bool (*GetEditorLocation2)(FlameProjectile* self, void* outPos, void* outRot, void* outWorldOrCell, TESObjectCELL* fallback);
    /* 03E */ void (*ForceEditorLocation)(FlameProjectile* self, BGSLocation* location);
    /* 03F */ void (*Update3DPosition)(FlameProjectile* self, bool warp);
    /* 040 */ void (*UpdateSoundCallBack)(FlameProjectile* self, bool endSceneAction);
    /* 041 */ bool (*SetDialogueWithPlayer)(FlameProjectile* self, bool flag, bool forceGreet, TESTopicInfo* topic);
    /* 042 */ void (*DamageObject)(FlameProjectile* self, float objectHealth, bool arg3);
    /* 043 */ bool (*GetFullLODRef)(FlameProjectile* self);
    /* 044 */ void (*SetFullLODRef)(FlameProjectile* self, bool set);
    /* 045 */ void* (*GetSequencer)(FlameProjectile* self);
    /* 046 */ bool (*QCanUpdateSync)(FlameProjectile* self);
    /* 047 */ bool (*GetAllowPromoteToPersistent)(FlameProjectile* self);
    /* 048 */ bool (*HasKeywordHelper)(FlameProjectile* self, BGSKeyword* keyword);
    /* 049 */ TESPackage* (*CheckForCurrentAliasPackage)(FlameProjectile* self);
    /* 04A */ BGSScene* (*GetCurrentScene)(FlameProjectile* self);
    /* 04B */ void (*SetCurrentScene)(FlameProjectile* self, BGSScene* scene);
    /* 04C */ bool (*UpdateInDialogue)(FlameProjectile* self, void* response, bool unused);
    /* 04D */ BGSDialogueBranch* (*GetExclusiveBranch)(FlameProjectile* self);
    /* 04E */ void (*SetExclusiveBranch)(FlameProjectile* self, BGSDialogueBranch* branch);
    /* 04F */ void (*StopCurrentDialogue)(FlameProjectile* self);
    /* 050 */ void (*SetActorCause)(FlameProjectile* self, void* cause);
    /* 051 */ void* (*GetActorCause)(FlameProjectile* self);
    /* 052 */ void* GetStartingAngle;
    /* 053 */ void* GetStartingLocation;
    /* 054 */ void (*SetStartingPosition)(FlameProjectile* self, void* pos);
    /* 055 */ void (*UpdateRefLight)(FlameProjectile* self);
    /* 056 */ void* RemoveItem;
    /* 057 */ bool (*AddWornItem)(FlameProjectile* self, TESBoundObject* item, int32_t count, bool forceEquip, uint32_t arg4, uint32_t arg5);
    /* 058 */ void (*DoTrap1)(FlameProjectile* self, void* data);
    /* 059 */ void (*DoTrap2)(FlameProjectile* self, TrapEntry* trap, TargetEntry* target);
    /* 05A */ void (*AddObjectToContainer)(FlameProjectile* self, TESBoundObject* object, ExtraDataList* extraList, int32_t count, TESObjectREFR* fromRefr);
    /* 05B */ void* GetLookingAtLocation;
    /* 05C */ void* GetMagicCaster;
    /* 05D */ void* (*GetMagicTarget)(FlameProjectile* self);
    /* 05E */ bool (*IsChild)(FlameProjectile* self);
    /* 05F */ TESActorBase* (*GetTemplateActorBase)(FlameProjectile* self);
    /* 060 */ void (*SetTemplateActorBase)(FlameProjectile* self, TESActorBase* template_);
    /* 061 */ BSFaceGenNiNode* (*GetFaceNodeSkinned)(FlameProjectile* self);
    /* 062 */ BSFaceGenNiNode* (*GetFaceNode)(FlameProjectile* self);
    /* 063 */ BSFaceGenAnimationData* (*GetFaceGenAnimationData)(FlameProjectile* self);
    /* 064 */ bool (*ClampToGround)(FlameProjectile* self);
    /* 065 */ bool (*DetachHavok)(FlameProjectile* self, NiAVObject* obj3D);
    /* 066 */ void (*InitHavok)(FlameProjectile* self);
    /* 067 */ void* InitRagdollShapes;  // src: GUESS (confidence: low)
    /* 068 */ void* UpdateRagdollShapes;  // src: GUESS (confidence: low)
    /* 069 */ void* RemoveRagdollShapes;  // src: GUESS (confidence: low)
    /* 06A */ NiAVObject* (*Load3D)(FlameProjectile* self, bool backgroundLoading);
    /* 06B */ void (*Release3DRelatedData)(FlameProjectile* self);
    /* 06C */ void (*Set3D)(FlameProjectile* self, NiAVObject* object, bool queue3DTasks);
    /* 06D */ bool (*ShouldBackgroundClone)(FlameProjectile* self);
    /* 06E */ void* IsReadyForAttach;  // src: FO4_PDB
    /* 06F */ NiAVObject* (*Get3D1)(FlameProjectile* self, bool firstPerson);
    /* 070 */ NiAVObject* (*Get3D2)(FlameProjectile* self);
    /* 071 */ bool (*Is3rdPersonVisible)(FlameProjectile* self);
    /* 072 */ bool (*PopulateGraphProjectsToLoad)(FlameProjectile* self);
    /* 073 */ void* GetBoundMin;
    /* 074 */ void* GetBoundMax;
    /* 075 */ void* GetCurrentWeaponAnimType;  // src: LE_MAP
    /* 076 */ bool (*InitNonNPCAnimation)(FlameProjectile* self, NiNode* nodeForAnim);
    /* 077 */ bool (*CheckAndFixSkinAndBoneOrder)(FlameProjectile* self, NiNode* nodeToTest);
    /* 078 */ void* InitKFAnimation;  // src: LE_MAP
    /* 079 */ void (*ModifyAnimationUpdateData)(FlameProjectile* self, void* data);
    /* 07A */ bool (*ShouldSaveAnimationOnUnloading)(FlameProjectile* self);
    /* 07B */ bool (*ShouldSaveAnimationOnSaving)(FlameProjectile* self);
    /* 07C */ bool (*ShouldPerformRevert)(FlameProjectile* self);
    /* 07D */ void (*UpdateAnimation)(FlameProjectile* self, float delta);
    /* 07E */ void* (*GetBiped1)(FlameProjectile* self, bool firstPerson);
    /* 07F */ void* (*GetBiped2)(FlameProjectile* self);
    /* 080 */ void* (*GetCurrentBiped)(FlameProjectile* self);
    /* 081 */ void (*SetBiped)(FlameProjectile* self, void* biped);
    /* 082 */ void* RemoveWeapon;
    /* 083 */ void* Unk_83;
    /* 084 */ void (*SetObjectReference)(FlameProjectile* self, TESBoundObject* object);
    /* 085 */ void (*MoveHavok)(FlameProjectile* self, bool forceRec);
    /* 086 */ void (*GetLinearVelocity)(FlameProjectile* self, void* velocity);
    /* 087 */ void (*SetActionComplete)(FlameProjectile* self, bool set);
    /* 088 */ void (*SetMovementComplete)(FlameProjectile* self, bool set);
    /* 089 */ void (*Disable)(FlameProjectile* self);
    /* 08A */ void (*ResetInventory)(FlameProjectile* self, bool leveledOnly);
    /* 08B */ NiNode* (*GetFireNode)(FlameProjectile* self);
    /* 08C */ void (*SetFireNode)(FlameProjectile* self, NiNode* fireNode);
    /* 08D */ NiAVObject* (*GetCurrent3D)(FlameProjectile* self);
    /* 08E */ Explosion* (*AsExplosion)(FlameProjectile* self);
    /* 08F */ Projectile* (*AsProjectile)(FlameProjectile* self);
    /* 090 */ bool (*OnAddCellPerformQueueReference)(FlameProjectile* self, TESObjectCELL* cell);
    /* 091 */ void (*DoMoveToHigh)(FlameProjectile* self);
    /* 092 */ void (*TryMoveToMiddleLow)(FlameProjectile* self);
    /* 093 */ bool (*TryChangeSkyCellActorsProcessLevel)(FlameProjectile* self);
    /* 094 */ void* SetDisplayGeometry;  // src: FO4_PDB
    /* 095 */ void (*TryUpdateActorLastSeenTime)(FlameProjectile* self);
    /* 096 */ void* SaveGameTest;  // src: LE_MAP
    /* 097 */ TESObjectCELL* (*GetSaveParentCell)(FlameProjectile* self);
    /* 098 */ void (*SetParentCell)(FlameProjectile* self, TESObjectCELL* cell);
    /* 099 */ bool (*IsDead)(FlameProjectile* self, bool notEssential);
    /* 09A */ BSAnimNoteReceiver* (*CreateAnimNoteReceiver)(FlameProjectile* self);
    /* 09B */ BSAnimNoteReceiver* (*GetAnimNoteReceiver)(FlameProjectile* self);
    /* 09C */ bool (*ProcessInWater)(FlameProjectile* self, void* collidable, float waterHeight, float deltaTime);
    /* 09D */ bool (*ApplyCurrent)(FlameProjectile* self, float velocityTime, void* velocity);
    /* 09E */ TESAmmo* (*GetCurrentAmmo)(FlameProjectile* self);
    /* 09F */ void* (*GetDecalGroup)(FlameProjectile* self);
    /* 0A0 */ void* GetProjectileLaunchAngles;  // src: GUESS (confidence: medium)
    /* 0A1 */ void (*UnequipItem)(FlameProjectile* self, uint64_t arg1, TESBoundObject* object);
    /* 0A2 */ bool (*IsMissileProjectile)(FlameProjectile* self);
    /* 0A3 */ bool (*IsGrenadeProjectile)(FlameProjectile* self);
    /* 0A4 */ bool (*IsFlameProjectile)(FlameProjectile* self);
    /* 0A5 */ bool (*IsBeamProjectile)(FlameProjectile* self);
    /* 0A6 */ void* IsFogProjectile;  // src: FO4_PDB
    /* 0A7 */ bool (*IsBarrierProjectile)(FlameProjectile* self);
    /* 0A8 */ void (*OnKill)(FlameProjectile* self);
    /* 0A9 */ void (*Process3D)(FlameProjectile* self);
    /* 0AA */ void (*PostLoad3D)(FlameProjectile* self, NiAVObject* root);
    /* 0AB */ void (*UpdateImpl)(FlameProjectile* self, float delta);
    /* 0AC */ bool (*ProcessImpacts)(FlameProjectile* self);
    /* 0AD */ void (*Update3D)(FlameProjectile* self);
    /* 0AE */ void* IsMine;  // src: FO4_PDB
    /* 0AF */ float (*GetPowerSpeedMult)(FlameProjectile* self);
    /* 0B0 */ float (*GetWeaponSpeedMult)(FlameProjectile* self);
    /* 0B1 */ bool (*GetStopMainSoundAfterImpact)(FlameProjectile* self);
    /* 0B2 */ void (*ReportHavokDeactivation)(FlameProjectile* self);
    /* 0B3 */ bool (*TurnOff)(FlameProjectile* self, Actor* owner, bool noDeactivateSound);
    /* 0B4 */ bool (*IsPermanent)(FlameProjectile* self);
    /* 0B5 */ float (*GetGravity)(FlameProjectile* self);
    /* 0B6 */ void (*CleanUpPointersOnDisable)(FlameProjectile* self);
    /* 0B7 */ bool (*RunTargetPick)(FlameProjectile* self);
    /* 0B8 */ bool (*GetKillOnCollision)(FlameProjectile* self);
    /* 0B9 */ bool (*ShouldBeLimited)(FlameProjectile* self);
    /* 0BA */ bool (*TargetsWholeBody)(FlameProjectile* self);
    /* 0BB */ uint32_t (*GetCollisionGroup)(FlameProjectile* self);
    /* 0BC */ bhkShape* (*GetCollisionShape)(FlameProjectile* self);
    /* 0BD */ void (*AddImpact)(FlameProjectile* self, TESObjectREFR* ref, void* targetLoc, void* velocity, void* collidable, int32_t arg6, uint32_t arg7);
    /* 0BE */ bool (*HandleHits)(FlameProjectile* self, void* collidable);
    /* 0BF */ void (*OnTriggerEnter)(FlameProjectile* self);
    /* 0C0 */ void (*Handle3DLoaded)(FlameProjectile* self);
    /* 0C1 */ bool (*ShouldUseDesiredTarget)(FlameProjectile* self);
};
static_assert(sizeof(FlameProjectile_vtbl) == 0x610, "FlameProjectile vtable");

struct FlameProjectile : public Projectile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FlameProjectile();                  // slot 000
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (high) */) override; // slot 00E  sub_1407eb150
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00F  sub_1407eb1c0
    virtual void InitLoadGame(BGSLoadFormBuffer* buf__p /* src: COMMONLIB (vtable slot 0x10 a_buf) */) override; // slot 010  retail: sub_1407eb220
    virtual void FinishLoadGame(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) override; // slot 011  retail: sub_1407eb230
    virtual void Revert(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 012  retail: sub_1407eb240
    virtual bool IsFlameProjectile() override;          // slot 0A4  retail: sub_1407ea260
    virtual SKD_METHOD void Process3D() override;       // slot 0A9  sub_1407ea270
    virtual void UpdateImpl(float delta) override;      // slot 0AB  retail: sub_1407ea3d0
    virtual SKD_METHOD char RunTargetPick() override;   // slot 0B7  sub_1407ea750
    virtual long long AddImpact(TESObjectREFR* ref, int* targetLoc /* src: GUESS (medium) */, int* velocity /* src: GUESS (medium) */, long long collidable /* src: GUESS (medium) */, unsigned arg6 /* src: GUESS (low) */, int arg7 /* src: GUESS (low) */) override; // slot 0BD  retail: sub_1407eb270
    virtual void Handle3DLoaded() override;             // slot 0C0  retail: sub_1407eb430
    virtual SKD_METHOD bool ShouldUseDesiredTarget() override; // slot 0C1  sub_1407eb450

    // flat union member was: const FlameProjectile_vtbl* vtbl;             // classhdr: vtable access

    float expirationTimer;                    // 1E0
    float coneAngle;                          // 1E4

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESForm* Construct_1407ea200(Struct_1407dfe20* projectileArgs /* src: GUESS (low) (passed straight to base ctor) */); // sub_1407ea200
    SKD_METHOD long long Revert(BGSLoadGameBuffer* a_buf /* src: COMMONLIB (vtable slot 0x12 parameter name) */);           // sub_1407eb240
    SKD_METHOD void* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1407eb510
    SKD_METHOD FlameProjectile* Construct_1407ea1a0();  // sub_1407ea1a0
    static SKD_METHOD float FindFlameConeAngle(void* self__p); // sub_1407eaff0
    SKD_METHOD long long AddImpact_1407eb270(TESObjectREFR* reference, int* targetLoc /* src: GUESS (medium) */, int* velocity /* src: GUESS (medium) */, long long collidable /* src: GUESS (medium) */, unsigned a6, bool a7); // sub_1407eb270
};

static_assert(sizeof(FlameProjectile) == 0x1E8, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, sourceFiles) == 0x08, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, formFlags) == 0x10, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, formID) == 0x14, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, inGameFormFlags) == 0x18, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, formType) == 0x1A, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, pad1B) == 0x1B, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, pad1C) == 0x1C, "FlameProjectile layout");
// inherit.py: base BSHandleRefObject at 0x20 (was offsetof(FlameProjectile, __vftable_BSHandleRefObject_); `inherit.py verify` checks it)
static_assert(offsetof(FlameProjectile, _refCount) == 0x28, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, unk0C) == 0x2C, "FlameProjectile layout");
// inherit.py: base BSTEventSink<BSAnimationGraphEvent> at 0x30 (was offsetof(FlameProjectile, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base IAnimationGraphManagerHolder at 0x38 (was offsetof(FlameProjectile, __vftable_IAnimationGraphManagerHolder_); `inherit.py verify` checks it)
static_assert(offsetof(FlameProjectile, data) == 0x40, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, parentCell) == 0x60, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, loadedData) == 0x68, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, extraList) == 0x70, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, referenceLock) == 0x90, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, refScale) == 0x98, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, modelState) == 0x9A, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, preDestroyed) == 0x9B, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, pad9C) == 0x9C, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, impacts) == 0xA0, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, followOffset) == 0xB0, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, unk0E4) == 0xE4, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, collisionObject) == 0xE8, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, phantomLock) == 0xF0, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, velocity) == 0xF8, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, linearVelocity) == 0x104, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, light) == 0x110, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, pickCache) == 0x118, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, actorCause) == 0x120, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, shooter) == 0x128, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, desiredTarget) == 0x12C, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, sndHandle) == 0x130, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, sndCountdown) == 0x13C, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, aimTargetHandle) == 0x148, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, inventoryEntryData) == 0x150, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, explosion) == 0x158, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, spell) == 0x160, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, castingSource) == 0x168, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, pad16C) == 0x16C, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, avEffect) == 0x170, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, projectileDBFiles) == 0x178, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, muzzleFlashDBHandle) == 0x180, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, clonePoolKey) == 0x188, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, power) == 0x190, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, speedMult) == 0x194, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, range) == 0x198, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, livingTime) == 0x19C, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, weaponDamage) == 0x1A0, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, alpha) == 0x1A4, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, explosionTimer) == 0x1A8, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, minesBlinkSlow) == 0x1AC, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, spreadAngles) == 0x1B0, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, weaponSource) == 0x1B8, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, ammoSource) == 0x1C0, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, distanceMoved) == 0x1C8, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, decidedDecalWidth) == 0x1CC, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, scale) == 0x1D0, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, flags) == 0x1D4, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, artRequested) == 0x1D8, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, animationsLoaded) == 0x1D9, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, unk1DA) == 0x1DA, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, expirationTimer) == 0x1E0, "FlameProjectile layout");
static_assert(offsetof(FlameProjectile, coneAngle) == 0x1E4, "FlameProjectile layout");
