// BarrierProjectile -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BarrierProjectile/BarrierProjectile.cpp;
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
struct BarrierProjectile;

struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct BarrierProjectile_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BarrierProjectile* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BarrierProjectile* self);
    /* 002 */ void (*ClearDataComponent)(BarrierProjectile* self);
    /* 003 */ void (*CopyComponent)(BarrierProjectile* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BarrierProjectile* self);
    /* 005 */ void (*ClearData)(BarrierProjectile* self);
    /* 006 */ bool (*Load)(BarrierProjectile* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BarrierProjectile* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BarrierProjectile* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BarrierProjectile* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BarrierProjectile* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BarrierProjectile* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BarrierProjectile* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BarrierProjectile* self, void* buf);
    /* 00E */ void (*SaveGame)(BarrierProjectile* self, void* buf);
    /* 00F */ void (*LoadGame)(BarrierProjectile* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BarrierProjectile* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BarrierProjectile* self, void* buf);
    /* 012 */ void (*Revert)(BarrierProjectile* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BarrierProjectile* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BarrierProjectile* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BarrierProjectile* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BarrierProjectile* self);
    /* 018 */ bool (*GetRandomAnim)(BarrierProjectile* self);
    /* 019 */ bool (*GetPlayable)(BarrierProjectile* self);
    /* 01A */ bool (*IsHeadingMarker)(BarrierProjectile* self);
    /* 01B */ bool (*GetDangerous)(BarrierProjectile* self);
    /* 01C */ bool (*QHasCurrents)(BarrierProjectile* self);
    /* 01D */ bool (*GetObstacle)(BarrierProjectile* self);
    /* 01E */ bool (*QIsLODLandObject)(BarrierProjectile* self);
    /* 01F */ bool (*GetOnLocalMap)(BarrierProjectile* self);
    /* 020 */ bool (*GetMustUpdate)(BarrierProjectile* self);
    /* 021 */ void (*SetOnLocalMap)(BarrierProjectile* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BarrierProjectile* self);
    /* 023 */ void (*SetDelete)(BarrierProjectile* self, bool set);
    /* 024 */ void (*SetAltered)(BarrierProjectile* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BarrierProjectile* self);
    /* 026 */ void (*LoadObjectBound)(BarrierProjectile* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BarrierProjectile* self);
    /* 028 */ bool (*IsObject)(BarrierProjectile* self);
    /* 029 */ bool (*IsMagicItem)(BarrierProjectile* self);
    /* 02A */ bool (*IsWater)(BarrierProjectile* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BarrierProjectile* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BarrierProjectile* self);
    /* 02D */ uint32_t (*GetRefCount)(BarrierProjectile* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BarrierProjectile* self, void* tag);
    /* 02F */ void (*Copy)(BarrierProjectile* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BarrierProjectile* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BarrierProjectile* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BarrierProjectile* self);
    /* 033 */ bool (*SetFormEditorID)(BarrierProjectile* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BarrierProjectile* self);
    /* 035 */ bool (*IsParentFormTree)(BarrierProjectile* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BarrierProjectile* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BarrierProjectile* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BarrierProjectile* self);
    /* 03A */ bool (*QAvailableInGame)(BarrierProjectile* self);
    /* 03B */ void (*Predestroy)(BarrierProjectile* self);
    /* 03C */ BGSLocation* (*GetEditorLocation1)(BarrierProjectile* self);
    /* 03D */ bool (*GetEditorLocation2)(BarrierProjectile* self, void* outPos, void* outRot, void* outWorldOrCell, TESObjectCELL* fallback);
    /* 03E */ void (*ForceEditorLocation)(BarrierProjectile* self, BGSLocation* location);
    /* 03F */ void (*Update3DPosition)(BarrierProjectile* self, bool warp);
    /* 040 */ void (*UpdateSoundCallBack)(BarrierProjectile* self, bool endSceneAction);
    /* 041 */ bool (*SetDialogueWithPlayer)(BarrierProjectile* self, bool flag, bool forceGreet, TESTopicInfo* topic);
    /* 042 */ void (*DamageObject)(BarrierProjectile* self, float objectHealth, bool arg3);
    /* 043 */ bool (*GetFullLODRef)(BarrierProjectile* self);
    /* 044 */ void (*SetFullLODRef)(BarrierProjectile* self, bool set);
    /* 045 */ void* (*GetSequencer)(BarrierProjectile* self);
    /* 046 */ bool (*QCanUpdateSync)(BarrierProjectile* self);
    /* 047 */ bool (*GetAllowPromoteToPersistent)(BarrierProjectile* self);
    /* 048 */ bool (*HasKeywordHelper)(BarrierProjectile* self, BGSKeyword* keyword);
    /* 049 */ TESPackage* (*CheckForCurrentAliasPackage)(BarrierProjectile* self);
    /* 04A */ BGSScene* (*GetCurrentScene)(BarrierProjectile* self);
    /* 04B */ void (*SetCurrentScene)(BarrierProjectile* self, BGSScene* scene);
    /* 04C */ bool (*UpdateInDialogue)(BarrierProjectile* self, void* response, bool unused);
    /* 04D */ BGSDialogueBranch* (*GetExclusiveBranch)(BarrierProjectile* self);
    /* 04E */ void (*SetExclusiveBranch)(BarrierProjectile* self, BGSDialogueBranch* branch);
    /* 04F */ void (*StopCurrentDialogue)(BarrierProjectile* self);
    /* 050 */ void (*SetActorCause)(BarrierProjectile* self, void* cause);
    /* 051 */ void* (*GetActorCause)(BarrierProjectile* self);
    /* 052 */ void* GetStartingAngle;
    /* 053 */ void* GetStartingLocation;
    /* 054 */ void (*SetStartingPosition)(BarrierProjectile* self, void* pos);
    /* 055 */ void (*UpdateRefLight)(BarrierProjectile* self);
    /* 056 */ void* RemoveItem;
    /* 057 */ bool (*AddWornItem)(BarrierProjectile* self, TESBoundObject* item, int32_t count, bool forceEquip, uint32_t arg4, uint32_t arg5);
    /* 058 */ void (*DoTrap1)(BarrierProjectile* self, void* data);
    /* 059 */ void (*DoTrap2)(BarrierProjectile* self, TrapEntry* trap, TargetEntry* target);
    /* 05A */ void (*AddObjectToContainer)(BarrierProjectile* self, TESBoundObject* object, ExtraDataList* extraList, int32_t count, TESObjectREFR* fromRefr);
    /* 05B */ void* GetLookingAtLocation;
    /* 05C */ void* GetMagicCaster;
    /* 05D */ void* (*GetMagicTarget)(BarrierProjectile* self);
    /* 05E */ bool (*IsChild)(BarrierProjectile* self);
    /* 05F */ TESActorBase* (*GetTemplateActorBase)(BarrierProjectile* self);
    /* 060 */ void (*SetTemplateActorBase)(BarrierProjectile* self, TESActorBase* template_);
    /* 061 */ BSFaceGenNiNode* (*GetFaceNodeSkinned)(BarrierProjectile* self);
    /* 062 */ BSFaceGenNiNode* (*GetFaceNode)(BarrierProjectile* self);
    /* 063 */ BSFaceGenAnimationData* (*GetFaceGenAnimationData)(BarrierProjectile* self);
    /* 064 */ bool (*ClampToGround)(BarrierProjectile* self);
    /* 065 */ bool (*DetachHavok)(BarrierProjectile* self, NiAVObject* obj3D);
    /* 066 */ void (*InitHavok)(BarrierProjectile* self);
    /* 067 */ void* InitRagdollShapes;  // src: GUESS (confidence: low)
    /* 068 */ void* UpdateRagdollShapes;  // src: GUESS (confidence: low)
    /* 069 */ void* RemoveRagdollShapes;  // src: GUESS (confidence: low)
    /* 06A */ NiAVObject* (*Load3D)(BarrierProjectile* self, bool backgroundLoading);
    /* 06B */ void (*Release3DRelatedData)(BarrierProjectile* self);
    /* 06C */ void (*Set3D)(BarrierProjectile* self, NiAVObject* object, bool queue3DTasks);
    /* 06D */ bool (*ShouldBackgroundClone)(BarrierProjectile* self);
    /* 06E */ void* IsReadyForAttach;  // src: FO4_PDB
    /* 06F */ NiAVObject* (*Get3D1)(BarrierProjectile* self, bool firstPerson);
    /* 070 */ NiAVObject* (*Get3D2)(BarrierProjectile* self);
    /* 071 */ bool (*Is3rdPersonVisible)(BarrierProjectile* self);
    /* 072 */ bool (*PopulateGraphProjectsToLoad)(BarrierProjectile* self);
    /* 073 */ void* GetBoundMin;
    /* 074 */ void* GetBoundMax;
    /* 075 */ void* GetCurrentWeaponAnimType;  // src: LE_MAP
    /* 076 */ bool (*InitNonNPCAnimation)(BarrierProjectile* self, NiNode* nodeForAnim);
    /* 077 */ bool (*CheckAndFixSkinAndBoneOrder)(BarrierProjectile* self, NiNode* nodeToTest);
    /* 078 */ void* InitKFAnimation;  // src: LE_MAP
    /* 079 */ void (*ModifyAnimationUpdateData)(BarrierProjectile* self, void* data);
    /* 07A */ bool (*ShouldSaveAnimationOnUnloading)(BarrierProjectile* self);
    /* 07B */ bool (*ShouldSaveAnimationOnSaving)(BarrierProjectile* self);
    /* 07C */ bool (*ShouldPerformRevert)(BarrierProjectile* self);
    /* 07D */ void (*UpdateAnimation)(BarrierProjectile* self, float delta);
    /* 07E */ void* (*GetBiped1)(BarrierProjectile* self, bool firstPerson);
    /* 07F */ void* (*GetBiped2)(BarrierProjectile* self);
    /* 080 */ void* (*GetCurrentBiped)(BarrierProjectile* self);
    /* 081 */ void (*SetBiped)(BarrierProjectile* self, void* biped);
    /* 082 */ void* RemoveWeapon;
    /* 083 */ void* Unk_83;
    /* 084 */ void (*SetObjectReference)(BarrierProjectile* self, TESBoundObject* object);
    /* 085 */ void (*MoveHavok)(BarrierProjectile* self, bool forceRec);
    /* 086 */ void (*GetLinearVelocity)(BarrierProjectile* self, void* velocity);
    /* 087 */ void (*SetActionComplete)(BarrierProjectile* self, bool set);
    /* 088 */ void (*SetMovementComplete)(BarrierProjectile* self, bool set);
    /* 089 */ void (*Disable)(BarrierProjectile* self);
    /* 08A */ void (*ResetInventory)(BarrierProjectile* self, bool leveledOnly);
    /* 08B */ NiNode* (*GetFireNode)(BarrierProjectile* self);
    /* 08C */ void (*SetFireNode)(BarrierProjectile* self, NiNode* fireNode);
    /* 08D */ NiAVObject* (*GetCurrent3D)(BarrierProjectile* self);
    /* 08E */ Explosion* (*AsExplosion)(BarrierProjectile* self);
    /* 08F */ Projectile* (*AsProjectile)(BarrierProjectile* self);
    /* 090 */ bool (*OnAddCellPerformQueueReference)(BarrierProjectile* self, TESObjectCELL* cell);
    /* 091 */ void (*DoMoveToHigh)(BarrierProjectile* self);
    /* 092 */ void (*TryMoveToMiddleLow)(BarrierProjectile* self);
    /* 093 */ bool (*TryChangeSkyCellActorsProcessLevel)(BarrierProjectile* self);
    /* 094 */ void* SetDisplayGeometry;  // src: FO4_PDB
    /* 095 */ void (*TryUpdateActorLastSeenTime)(BarrierProjectile* self);
    /* 096 */ void* SaveGameTest;  // src: LE_MAP
    /* 097 */ TESObjectCELL* (*GetSaveParentCell)(BarrierProjectile* self);
    /* 098 */ void (*SetParentCell)(BarrierProjectile* self, TESObjectCELL* cell);
    /* 099 */ bool (*IsDead)(BarrierProjectile* self, bool notEssential);
    /* 09A */ BSAnimNoteReceiver* (*CreateAnimNoteReceiver)(BarrierProjectile* self);
    /* 09B */ BSAnimNoteReceiver* (*GetAnimNoteReceiver)(BarrierProjectile* self);
    /* 09C */ bool (*ProcessInWater)(BarrierProjectile* self, void* collidable, float waterHeight, float deltaTime);
    /* 09D */ bool (*ApplyCurrent)(BarrierProjectile* self, float velocityTime, void* velocity);
    /* 09E */ TESAmmo* (*GetCurrentAmmo)(BarrierProjectile* self);
    /* 09F */ void* (*GetDecalGroup)(BarrierProjectile* self);
    /* 0A0 */ void* GetProjectileLaunchAngles;  // src: GUESS (confidence: medium)
    /* 0A1 */ void (*UnequipItem)(BarrierProjectile* self, uint64_t arg1, TESBoundObject* object);
    /* 0A2 */ bool (*IsMissileProjectile)(BarrierProjectile* self);
    /* 0A3 */ bool (*IsGrenadeProjectile)(BarrierProjectile* self);
    /* 0A4 */ bool (*IsFlameProjectile)(BarrierProjectile* self);
    /* 0A5 */ bool (*IsBeamProjectile)(BarrierProjectile* self);
    /* 0A6 */ void* IsFogProjectile;  // src: FO4_PDB
    /* 0A7 */ bool (*IsBarrierProjectile)(BarrierProjectile* self);
    /* 0A8 */ void (*OnKill)(BarrierProjectile* self);
    /* 0A9 */ void (*Process3D)(BarrierProjectile* self);
    /* 0AA */ void (*PostLoad3D)(BarrierProjectile* self, NiAVObject* root);
    /* 0AB */ void (*UpdateImpl)(BarrierProjectile* self, float delta);
    /* 0AC */ bool (*ProcessImpacts)(BarrierProjectile* self);
    /* 0AD */ void (*Update3D)(BarrierProjectile* self);
    /* 0AE */ void* IsMine;  // src: FO4_PDB
    /* 0AF */ float (*GetPowerSpeedMult)(BarrierProjectile* self);
    /* 0B0 */ float (*GetWeaponSpeedMult)(BarrierProjectile* self);
    /* 0B1 */ bool (*GetStopMainSoundAfterImpact)(BarrierProjectile* self);
    /* 0B2 */ void (*ReportHavokDeactivation)(BarrierProjectile* self);
    /* 0B3 */ bool (*TurnOff)(BarrierProjectile* self, Actor* owner, bool noDeactivateSound);
    /* 0B4 */ bool (*IsPermanent)(BarrierProjectile* self);
    /* 0B5 */ float (*GetGravity)(BarrierProjectile* self);
    /* 0B6 */ void (*CleanUpPointersOnDisable)(BarrierProjectile* self);
    /* 0B7 */ bool (*RunTargetPick)(BarrierProjectile* self);
    /* 0B8 */ bool (*GetKillOnCollision)(BarrierProjectile* self);
    /* 0B9 */ bool (*ShouldBeLimited)(BarrierProjectile* self);
    /* 0BA */ bool (*TargetsWholeBody)(BarrierProjectile* self);
    /* 0BB */ uint32_t (*GetCollisionGroup)(BarrierProjectile* self);
    /* 0BC */ bhkShape* (*GetCollisionShape)(BarrierProjectile* self);
    /* 0BD */ void (*AddImpact)(BarrierProjectile* self, TESObjectREFR* ref, void* targetLoc, void* velocity, void* collidable, int32_t arg6, uint32_t arg7);
    /* 0BE */ bool (*HandleHits)(BarrierProjectile* self, void* collidable);
    /* 0BF */ void (*OnTriggerEnter)(BarrierProjectile* self);
    /* 0C0 */ void (*Handle3DLoaded)(BarrierProjectile* self);
    /* 0C1 */ bool (*ShouldUseDesiredTarget)(BarrierProjectile* self);
};
static_assert(sizeof(BarrierProjectile_vtbl) == 0x610, "BarrierProjectile vtable");

struct BarrierProjectile : public Projectile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BarrierProjectile();                // slot 000
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 00E  sub_1407df6b0
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00F  sub_1407df700
    virtual void InitLoadGame(BGSLoadFormBuffer* buf__p /* src: COMMONLIB (vtable slot 0x10 a_buf) */) override; // slot 010  retail: sub_1407df740
    virtual void FinishLoadGame(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) override; // slot 011  retail: sub_1407df750
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) override; // slot 012  sub_1407df760
    virtual SKD_METHOD void InitHavok() override;       // slot 066  sub_1407def90
    virtual SKD_METHOD NiAVObject* Load3D(char backgroundLoading /* src: GUESS (medium) */) override; // slot 06A  sub_1407deca0
    virtual bool IsBarrierProjectile() override;        // slot 0A7  retail: sub_1407dfd90
    virtual void UpdateImpl(float delta) override;      // slot 0AB  retail: sub_1407df690
    virtual SKD_METHOD unsigned int ProcessImpacts() override; // slot 0AC  sub_1407df5c0
    virtual bool GetKillOnCollision() override;         // slot 0B8  retail: sub_1407dfb50

    // flat union member was: const BarrierProjectile_vtbl* vtbl;           // classhdr: vtable access

    float width;                              // 1E0
    uint32_t pad1E4;                          // 1E4  std::uint32_t
    clib::BSTArray<clib::CollisionData> collisionData; // 1E8  BSTArray<CollisionData>

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) Projectile* Construct_1407deaa0();       // sub_1407deaa0
    __declspec(noinline) BarrierProjectile* Construct_1407deb30(void* launchData /* src: LE_MAP (the type of the first argument) */, int radius /* src: GUESS (medium) */); // sub_1407deb30
    __declspec(noinline) long long Destruct() noexcept;                    // sub_1407debd0
    SKD_METHOD BarrierProjectile* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407dfc10
    SKD_METHOD void UpdateImpl_1407df690();             // sub_1407df690
    SKD_METHOD long long OnLeaveCollidable(long long collidable /* src: GUESS (low) */); // sub_1407df980
    SKD_METHOD void OnLeaveBarrier(unsigned int index /* src: GUESS (medium) */);    // sub_1407dfa20
};

static_assert(sizeof(BarrierProjectile) == 0x200, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, sourceFiles) == 0x08, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, formFlags) == 0x10, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, formID) == 0x14, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, inGameFormFlags) == 0x18, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, formType) == 0x1A, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, pad1B) == 0x1B, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, pad1C) == 0x1C, "BarrierProjectile layout");
// inherit.py: base BSHandleRefObject at 0x20 (was offsetof(BarrierProjectile, __vftable_BSHandleRefObject_); `inherit.py verify` checks it)
static_assert(offsetof(BarrierProjectile, _refCount) == 0x28, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, unk0C) == 0x2C, "BarrierProjectile layout");
// inherit.py: base BSTEventSink<BSAnimationGraphEvent> at 0x30 (was offsetof(BarrierProjectile, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base IAnimationGraphManagerHolder at 0x38 (was offsetof(BarrierProjectile, __vftable_IAnimationGraphManagerHolder_); `inherit.py verify` checks it)
static_assert(offsetof(BarrierProjectile, data) == 0x40, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, parentCell) == 0x60, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, loadedData) == 0x68, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, extraList) == 0x70, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, referenceLock) == 0x90, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, refScale) == 0x98, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, modelState) == 0x9A, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, preDestroyed) == 0x9B, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, pad9C) == 0x9C, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, impacts) == 0xA0, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, followOffset) == 0xB0, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, unk0E4) == 0xE4, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, collisionObject) == 0xE8, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, phantomLock) == 0xF0, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, velocity) == 0xF8, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, linearVelocity) == 0x104, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, light) == 0x110, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, pickCache) == 0x118, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, actorCause) == 0x120, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, shooter) == 0x128, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, desiredTarget) == 0x12C, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, sndHandle) == 0x130, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, sndCountdown) == 0x13C, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, aimTargetHandle) == 0x148, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, inventoryEntryData) == 0x150, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, explosion) == 0x158, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, spell) == 0x160, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, castingSource) == 0x168, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, pad16C) == 0x16C, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, avEffect) == 0x170, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, projectileDBFiles) == 0x178, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, muzzleFlashDBHandle) == 0x180, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, clonePoolKey) == 0x188, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, power) == 0x190, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, speedMult) == 0x194, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, range) == 0x198, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, livingTime) == 0x19C, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, weaponDamage) == 0x1A0, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, alpha) == 0x1A4, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, explosionTimer) == 0x1A8, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, minesBlinkSlow) == 0x1AC, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, spreadAngles) == 0x1B0, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, weaponSource) == 0x1B8, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, ammoSource) == 0x1C0, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, distanceMoved) == 0x1C8, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, decidedDecalWidth) == 0x1CC, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, scale) == 0x1D0, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, flags) == 0x1D4, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, artRequested) == 0x1D8, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, animationsLoaded) == 0x1D9, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, unk1DA) == 0x1DA, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, width) == 0x1E0, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, pad1E4) == 0x1E4, "BarrierProjectile layout");
static_assert(offsetof(BarrierProjectile, collisionData) == 0x1E8, "BarrierProjectile layout");
