// BeamProjectile -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BeamProjectile/BeamProjectile.cpp;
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
struct BeamProjectile;

struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct BeamProjectile_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BeamProjectile* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BeamProjectile* self);
    /* 002 */ void (*ClearDataComponent)(BeamProjectile* self);
    /* 003 */ void (*CopyComponent)(BeamProjectile* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BeamProjectile* self);
    /* 005 */ void (*ClearData)(BeamProjectile* self);
    /* 006 */ bool (*Load)(BeamProjectile* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BeamProjectile* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BeamProjectile* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BeamProjectile* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BeamProjectile* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BeamProjectile* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BeamProjectile* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BeamProjectile* self, void* buf);
    /* 00E */ void (*SaveGame)(BeamProjectile* self, void* buf);
    /* 00F */ void (*LoadGame)(BeamProjectile* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BeamProjectile* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BeamProjectile* self, void* buf);
    /* 012 */ void (*Revert)(BeamProjectile* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BeamProjectile* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BeamProjectile* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BeamProjectile* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BeamProjectile* self);
    /* 018 */ bool (*GetRandomAnim)(BeamProjectile* self);
    /* 019 */ bool (*GetPlayable)(BeamProjectile* self);
    /* 01A */ bool (*IsHeadingMarker)(BeamProjectile* self);
    /* 01B */ bool (*GetDangerous)(BeamProjectile* self);
    /* 01C */ bool (*QHasCurrents)(BeamProjectile* self);
    /* 01D */ bool (*GetObstacle)(BeamProjectile* self);
    /* 01E */ bool (*QIsLODLandObject)(BeamProjectile* self);
    /* 01F */ bool (*GetOnLocalMap)(BeamProjectile* self);
    /* 020 */ bool (*GetMustUpdate)(BeamProjectile* self);
    /* 021 */ void (*SetOnLocalMap)(BeamProjectile* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BeamProjectile* self);
    /* 023 */ void (*SetDelete)(BeamProjectile* self, bool set);
    /* 024 */ void (*SetAltered)(BeamProjectile* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BeamProjectile* self);
    /* 026 */ void (*LoadObjectBound)(BeamProjectile* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BeamProjectile* self);
    /* 028 */ bool (*IsObject)(BeamProjectile* self);
    /* 029 */ bool (*IsMagicItem)(BeamProjectile* self);
    /* 02A */ bool (*IsWater)(BeamProjectile* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BeamProjectile* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BeamProjectile* self);
    /* 02D */ uint32_t (*GetRefCount)(BeamProjectile* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BeamProjectile* self, void* tag);
    /* 02F */ void (*Copy)(BeamProjectile* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BeamProjectile* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BeamProjectile* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BeamProjectile* self);
    /* 033 */ bool (*SetFormEditorID)(BeamProjectile* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BeamProjectile* self);
    /* 035 */ bool (*IsParentFormTree)(BeamProjectile* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BeamProjectile* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BeamProjectile* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BeamProjectile* self);
    /* 03A */ bool (*QAvailableInGame)(BeamProjectile* self);
    /* 03B */ void (*Predestroy)(BeamProjectile* self);
    /* 03C */ BGSLocation* (*GetEditorLocation1)(BeamProjectile* self);
    /* 03D */ bool (*GetEditorLocation2)(BeamProjectile* self, void* outPos, void* outRot, void* outWorldOrCell, TESObjectCELL* fallback);
    /* 03E */ void (*ForceEditorLocation)(BeamProjectile* self, BGSLocation* location);
    /* 03F */ void (*Update3DPosition)(BeamProjectile* self, bool warp);
    /* 040 */ void (*UpdateSoundCallBack)(BeamProjectile* self, bool endSceneAction);
    /* 041 */ bool (*SetDialogueWithPlayer)(BeamProjectile* self, bool flag, bool forceGreet, TESTopicInfo* topic);
    /* 042 */ void (*DamageObject)(BeamProjectile* self, float objectHealth, bool arg3);
    /* 043 */ bool (*GetFullLODRef)(BeamProjectile* self);
    /* 044 */ void (*SetFullLODRef)(BeamProjectile* self, bool set);
    /* 045 */ void* (*GetSequencer)(BeamProjectile* self);
    /* 046 */ bool (*QCanUpdateSync)(BeamProjectile* self);
    /* 047 */ bool (*GetAllowPromoteToPersistent)(BeamProjectile* self);
    /* 048 */ bool (*HasKeywordHelper)(BeamProjectile* self, BGSKeyword* keyword);
    /* 049 */ TESPackage* (*CheckForCurrentAliasPackage)(BeamProjectile* self);
    /* 04A */ BGSScene* (*GetCurrentScene)(BeamProjectile* self);
    /* 04B */ void (*SetCurrentScene)(BeamProjectile* self, BGSScene* scene);
    /* 04C */ bool (*UpdateInDialogue)(BeamProjectile* self, void* response, bool unused);
    /* 04D */ BGSDialogueBranch* (*GetExclusiveBranch)(BeamProjectile* self);
    /* 04E */ void (*SetExclusiveBranch)(BeamProjectile* self, BGSDialogueBranch* branch);
    /* 04F */ void (*StopCurrentDialogue)(BeamProjectile* self);
    /* 050 */ void (*SetActorCause)(BeamProjectile* self, void* cause);
    /* 051 */ void* (*GetActorCause)(BeamProjectile* self);
    /* 052 */ void* GetStartingAngle;
    /* 053 */ void* GetStartingLocation;
    /* 054 */ void (*SetStartingPosition)(BeamProjectile* self, void* pos);
    /* 055 */ void (*UpdateRefLight)(BeamProjectile* self);
    /* 056 */ void* RemoveItem;
    /* 057 */ bool (*AddWornItem)(BeamProjectile* self, TESBoundObject* item, int32_t count, bool forceEquip, uint32_t arg4, uint32_t arg5);
    /* 058 */ void (*DoTrap1)(BeamProjectile* self, void* data);
    /* 059 */ void (*DoTrap2)(BeamProjectile* self, TrapEntry* trap, TargetEntry* target);
    /* 05A */ void (*AddObjectToContainer)(BeamProjectile* self, TESBoundObject* object, ExtraDataList* extraList, int32_t count, TESObjectREFR* fromRefr);
    /* 05B */ void* GetLookingAtLocation;
    /* 05C */ void* GetMagicCaster;
    /* 05D */ void* (*GetMagicTarget)(BeamProjectile* self);
    /* 05E */ bool (*IsChild)(BeamProjectile* self);
    /* 05F */ TESActorBase* (*GetTemplateActorBase)(BeamProjectile* self);
    /* 060 */ void (*SetTemplateActorBase)(BeamProjectile* self, TESActorBase* template_);
    /* 061 */ BSFaceGenNiNode* (*GetFaceNodeSkinned)(BeamProjectile* self);
    /* 062 */ BSFaceGenNiNode* (*GetFaceNode)(BeamProjectile* self);
    /* 063 */ BSFaceGenAnimationData* (*GetFaceGenAnimationData)(BeamProjectile* self);
    /* 064 */ bool (*ClampToGround)(BeamProjectile* self);
    /* 065 */ bool (*DetachHavok)(BeamProjectile* self, NiAVObject* obj3D);
    /* 066 */ void (*InitHavok)(BeamProjectile* self);
    /* 067 */ void* InitRagdollShapes;  // src: GUESS (confidence: low)
    /* 068 */ void* UpdateRagdollShapes;  // src: GUESS (confidence: low)
    /* 069 */ void* RemoveRagdollShapes;  // src: GUESS (confidence: low)
    /* 06A */ NiAVObject* (*Load3D)(BeamProjectile* self, bool backgroundLoading);
    /* 06B */ void (*Release3DRelatedData)(BeamProjectile* self);
    /* 06C */ void (*Set3D)(BeamProjectile* self, NiAVObject* object, bool queue3DTasks);
    /* 06D */ bool (*ShouldBackgroundClone)(BeamProjectile* self);
    /* 06E */ void* IsReadyForAttach;  // src: FO4_PDB
    /* 06F */ NiAVObject* (*Get3D1)(BeamProjectile* self, bool firstPerson);
    /* 070 */ NiAVObject* (*Get3D2)(BeamProjectile* self);
    /* 071 */ bool (*Is3rdPersonVisible)(BeamProjectile* self);
    /* 072 */ bool (*PopulateGraphProjectsToLoad)(BeamProjectile* self);
    /* 073 */ void* GetBoundMin;
    /* 074 */ void* GetBoundMax;
    /* 075 */ void* GetCurrentWeaponAnimType;  // src: LE_MAP
    /* 076 */ bool (*InitNonNPCAnimation)(BeamProjectile* self, NiNode* nodeForAnim);
    /* 077 */ bool (*CheckAndFixSkinAndBoneOrder)(BeamProjectile* self, NiNode* nodeToTest);
    /* 078 */ void* InitKFAnimation;  // src: LE_MAP
    /* 079 */ void (*ModifyAnimationUpdateData)(BeamProjectile* self, void* data);
    /* 07A */ bool (*ShouldSaveAnimationOnUnloading)(BeamProjectile* self);
    /* 07B */ bool (*ShouldSaveAnimationOnSaving)(BeamProjectile* self);
    /* 07C */ bool (*ShouldPerformRevert)(BeamProjectile* self);
    /* 07D */ void (*UpdateAnimation)(BeamProjectile* self, float delta);
    /* 07E */ void* (*GetBiped1)(BeamProjectile* self, bool firstPerson);
    /* 07F */ void* (*GetBiped2)(BeamProjectile* self);
    /* 080 */ void* (*GetCurrentBiped)(BeamProjectile* self);
    /* 081 */ void (*SetBiped)(BeamProjectile* self, void* biped);
    /* 082 */ void* RemoveWeapon;
    /* 083 */ void* Unk_83;
    /* 084 */ void (*SetObjectReference)(BeamProjectile* self, TESBoundObject* object);
    /* 085 */ void (*MoveHavok)(BeamProjectile* self, bool forceRec);
    /* 086 */ void (*GetLinearVelocity)(BeamProjectile* self, void* velocity);
    /* 087 */ void (*SetActionComplete)(BeamProjectile* self, bool set);
    /* 088 */ void (*SetMovementComplete)(BeamProjectile* self, bool set);
    /* 089 */ void (*Disable)(BeamProjectile* self);
    /* 08A */ void (*ResetInventory)(BeamProjectile* self, bool leveledOnly);
    /* 08B */ NiNode* (*GetFireNode)(BeamProjectile* self);
    /* 08C */ void (*SetFireNode)(BeamProjectile* self, NiNode* fireNode);
    /* 08D */ NiAVObject* (*GetCurrent3D)(BeamProjectile* self);
    /* 08E */ Explosion* (*AsExplosion)(BeamProjectile* self);
    /* 08F */ Projectile* (*AsProjectile)(BeamProjectile* self);
    /* 090 */ bool (*OnAddCellPerformQueueReference)(BeamProjectile* self, TESObjectCELL* cell);
    /* 091 */ void (*DoMoveToHigh)(BeamProjectile* self);
    /* 092 */ void (*TryMoveToMiddleLow)(BeamProjectile* self);
    /* 093 */ bool (*TryChangeSkyCellActorsProcessLevel)(BeamProjectile* self);
    /* 094 */ void* SetDisplayGeometry;  // src: FO4_PDB
    /* 095 */ void (*TryUpdateActorLastSeenTime)(BeamProjectile* self);
    /* 096 */ void* SaveGameTest;  // src: LE_MAP
    /* 097 */ TESObjectCELL* (*GetSaveParentCell)(BeamProjectile* self);
    /* 098 */ void (*SetParentCell)(BeamProjectile* self, TESObjectCELL* cell);
    /* 099 */ bool (*IsDead)(BeamProjectile* self, bool notEssential);
    /* 09A */ BSAnimNoteReceiver* (*CreateAnimNoteReceiver)(BeamProjectile* self);
    /* 09B */ BSAnimNoteReceiver* (*GetAnimNoteReceiver)(BeamProjectile* self);
    /* 09C */ bool (*ProcessInWater)(BeamProjectile* self, void* collidable, float waterHeight, float deltaTime);
    /* 09D */ bool (*ApplyCurrent)(BeamProjectile* self, float velocityTime, void* velocity);
    /* 09E */ TESAmmo* (*GetCurrentAmmo)(BeamProjectile* self);
    /* 09F */ void* (*GetDecalGroup)(BeamProjectile* self);
    /* 0A0 */ void* GetProjectileLaunchAngles;  // src: GUESS (confidence: medium)
    /* 0A1 */ void (*UnequipItem)(BeamProjectile* self, uint64_t arg1, TESBoundObject* object);
    /* 0A2 */ bool (*IsMissileProjectile)(BeamProjectile* self);
    /* 0A3 */ bool (*IsGrenadeProjectile)(BeamProjectile* self);
    /* 0A4 */ bool (*IsFlameProjectile)(BeamProjectile* self);
    /* 0A5 */ bool (*IsBeamProjectile)(BeamProjectile* self);
    /* 0A6 */ void* IsFogProjectile;  // src: FO4_PDB
    /* 0A7 */ bool (*IsBarrierProjectile)(BeamProjectile* self);
    /* 0A8 */ void (*OnKill)(BeamProjectile* self);
    /* 0A9 */ void (*Process3D)(BeamProjectile* self);
    /* 0AA */ void (*PostLoad3D)(BeamProjectile* self, NiAVObject* root);
    /* 0AB */ void (*UpdateImpl)(BeamProjectile* self, float delta);
    /* 0AC */ bool (*ProcessImpacts)(BeamProjectile* self);
    /* 0AD */ void (*Update3D)(BeamProjectile* self);
    /* 0AE */ void* IsMine;  // src: FO4_PDB
    /* 0AF */ float (*GetPowerSpeedMult)(BeamProjectile* self);
    /* 0B0 */ float (*GetWeaponSpeedMult)(BeamProjectile* self);
    /* 0B1 */ bool (*GetStopMainSoundAfterImpact)(BeamProjectile* self);
    /* 0B2 */ void (*ReportHavokDeactivation)(BeamProjectile* self);
    /* 0B3 */ bool (*TurnOff)(BeamProjectile* self, Actor* owner, bool noDeactivateSound);
    /* 0B4 */ bool (*IsPermanent)(BeamProjectile* self);
    /* 0B5 */ float (*GetGravity)(BeamProjectile* self);
    /* 0B6 */ void (*CleanUpPointersOnDisable)(BeamProjectile* self);
    /* 0B7 */ bool (*RunTargetPick)(BeamProjectile* self);
    /* 0B8 */ bool (*GetKillOnCollision)(BeamProjectile* self);
    /* 0B9 */ bool (*ShouldBeLimited)(BeamProjectile* self);
    /* 0BA */ bool (*TargetsWholeBody)(BeamProjectile* self);
    /* 0BB */ uint32_t (*GetCollisionGroup)(BeamProjectile* self);
    /* 0BC */ bhkShape* (*GetCollisionShape)(BeamProjectile* self);
    /* 0BD */ void (*AddImpact)(BeamProjectile* self, TESObjectREFR* ref, void* targetLoc, void* velocity, void* collidable, int32_t arg6, uint32_t arg7);
    /* 0BE */ bool (*HandleHits)(BeamProjectile* self, void* collidable);
    /* 0BF */ void (*OnTriggerEnter)(BeamProjectile* self);
    /* 0C0 */ void (*Handle3DLoaded)(BeamProjectile* self);
    /* 0C1 */ bool (*ShouldUseDesiredTarget)(BeamProjectile* self);
};
static_assert(sizeof(BeamProjectile_vtbl) == 0x610, "BeamProjectile vtable");

struct BeamProjectile : public Projectile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BeamProjectile();                   // slot 000
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (high) */) override; // slot 00E  sub_1407e0320
    virtual void LoadGame(BGSLoadFormBuffer* buf__p /* src: GUESS (high) */) override; // slot 00F  retail: sub_1407e0370
    virtual void InitLoadGame(BGSLoadFormBuffer* buf__p /* src: COMMONLIB (vtable slot 0x10 a_buf) */) override; // slot 010  retail: sub_1407e03c0
    virtual void FinishLoadGame(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) override; // slot 011  retail: sub_1407e03d0
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* buf /* src: GUESS (low) */) override; // slot 012  sub_1407e03e0
    virtual bool IsBeamProjectile() override;           // slot 0A5  retail: sub_1407dfeb0
    virtual SKD_METHOD void Process3D() override;       // slot 0A9  sub_1407dfec0
    virtual void UpdateImpl(float delta) override;      // slot 0AB  retail: sub_1407dffe0
    virtual bool GetKillOnCollision() override;         // slot 0B8  retail: sub_1407e0410
    virtual SKD_METHOD long long AddImpact(TESObjectREFR* ref /* src: GUESS (medium) */, int* targetLoc__p /* src: GUESS (medium) */, int* a4__p /* src: GUESS (low) */, long long collidable__p /* src: GUESS (medium) */, unsigned arg6__p /* src: GUESS (medium) */, int arg7__p /* src: GUESS (low) */) override; // slot 0BD  sub_1407e0460
    virtual SKD_METHOD void Handle3DLoaded() override;  // slot 0C0  sub_1407e05b0
    virtual bool ShouldUseDesiredTarget() override;     // slot 0C1  retail: sub_1407e0630

    // flat union member was: const BeamProjectile_vtbl* vtbl;              // classhdr: vtable access

    void* __vftable_BSTEventSink__1E0;        // 1E0
    clib::BSTArray<void*> sinks;              // 1E8  BSTArray<Sink*>
    clib::BSTArray<void*> pendingRegisters;   // 200  BSTArray<Sink*>
    clib::BSTArray<void*> pendingUnregisters; // 218  BSTArray<Sink*>
    clib::BSSpinLock lock;                    // 230  mutable BSSpinLock
    bool notifying;                           // 238
    uint8_t pad51;                            // 239  std::uint8_t
    uint16_t pad52;                           // 23A  std::uint16_t
    uint32_t pad54;                           // 23C  std::uint32_t
    uint64_t beamProperty;                    // 240  std::uint64_t  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BeamProjectile* Construct_1407dfda0();   // sub_1407dfda0
    SKD_METHOD BeamProjectile* Construct_1407dfe20(char* src /* src: GUESS (medium) */); // sub_1407dfe20
    SKD_METHOD void UpdateImpl();                       // sub_1407dffe0
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (high) */);           // sub_1407e0370
    SKD_METHOD BSEventNotifyControl ProcessEvent();           // sub_1407e0420
    SKD_METHOD unsigned int ShouldUseDesiredTarget_1407e0630(); // sub_1407e0630
    SKD_METHOD BeamProjectile* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_1407e10b0
    __declspec(noinline) void FindBeamLength(NiAVObject* scaleNode /* src: GUESS (low) */); // sub_1407e0700
};

static_assert(sizeof(BeamProjectile) == 0x248, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, sourceFiles) == 0x08, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, formFlags) == 0x10, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, formID) == 0x14, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, inGameFormFlags) == 0x18, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, formType) == 0x1A, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, pad1B) == 0x1B, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, pad1C) == 0x1C, "BeamProjectile layout");
// inherit.py: base BSHandleRefObject at 0x20 (was offsetof(BeamProjectile, __vftable_BSHandleRefObject_); `inherit.py verify` checks it)
static_assert(offsetof(BeamProjectile, _refCount) == 0x28, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, unk0C) == 0x2C, "BeamProjectile layout");
// inherit.py: base BSTEventSink<BSAnimationGraphEvent> at 0x30 (was offsetof(BeamProjectile, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base IAnimationGraphManagerHolder at 0x38 (was offsetof(BeamProjectile, __vftable_IAnimationGraphManagerHolder_); `inherit.py verify` checks it)
static_assert(offsetof(BeamProjectile, data) == 0x40, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, parentCell) == 0x60, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, loadedData) == 0x68, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, extraList) == 0x70, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, referenceLock) == 0x90, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, refScale) == 0x98, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, modelState) == 0x9A, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, preDestroyed) == 0x9B, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, pad9C) == 0x9C, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, impacts) == 0xA0, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, followOffset) == 0xB0, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, unk0E4) == 0xE4, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, collisionObject) == 0xE8, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, phantomLock) == 0xF0, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, velocity) == 0xF8, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, linearVelocity) == 0x104, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, light) == 0x110, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, pickCache) == 0x118, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, actorCause) == 0x120, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, shooter) == 0x128, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, desiredTarget) == 0x12C, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, sndHandle) == 0x130, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, sndCountdown) == 0x13C, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, aimTargetHandle) == 0x148, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, inventoryEntryData) == 0x150, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, explosion) == 0x158, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, spell) == 0x160, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, castingSource) == 0x168, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, pad16C) == 0x16C, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, avEffect) == 0x170, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, projectileDBFiles) == 0x178, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, muzzleFlashDBHandle) == 0x180, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, clonePoolKey) == 0x188, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, power) == 0x190, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, speedMult) == 0x194, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, range) == 0x198, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, livingTime) == 0x19C, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, weaponDamage) == 0x1A0, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, alpha) == 0x1A4, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, explosionTimer) == 0x1A8, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, minesBlinkSlow) == 0x1AC, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, spreadAngles) == 0x1B0, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, weaponSource) == 0x1B8, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, ammoSource) == 0x1C0, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, distanceMoved) == 0x1C8, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, decidedDecalWidth) == 0x1CC, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, scale) == 0x1D0, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, flags) == 0x1D4, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, artRequested) == 0x1D8, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, animationsLoaded) == 0x1D9, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, unk1DA) == 0x1DA, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, __vftable_BSTEventSink__1E0) == 0x1E0, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, sinks) == 0x1E8, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, pendingRegisters) == 0x200, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, pendingUnregisters) == 0x218, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, lock) == 0x230, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, notifying) == 0x238, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, pad51) == 0x239, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, pad52) == 0x23A, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, pad54) == 0x23C, "BeamProjectile layout");
static_assert(offsetof(BeamProjectile, beamProperty) == 0x240, "BeamProjectile layout");
