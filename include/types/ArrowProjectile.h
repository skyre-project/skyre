// ArrowProjectile -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ArrowProjectile/ArrowProjectile.cpp;
// keep it in step with the class file.
// REAL BASES: MissileProjectile at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MissileProjectile=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MissileProjectile.h"

struct Actor;
struct ActorCause;
struct AlchemyItem;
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
struct EnchantmentItem;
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
struct ArrowProjectile;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct ArrowProjectile_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ArrowProjectile* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(ArrowProjectile* self);
    /* 002 */ void (*ClearDataComponent)(ArrowProjectile* self);
    /* 003 */ void (*CopyComponent)(ArrowProjectile* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(ArrowProjectile* self);
    /* 005 */ void (*ClearData)(ArrowProjectile* self);
    /* 006 */ bool (*Load)(ArrowProjectile* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(ArrowProjectile* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(ArrowProjectile* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(ArrowProjectile* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(ArrowProjectile* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(ArrowProjectile* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(ArrowProjectile* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(ArrowProjectile* self, void* buf);
    /* 00E */ void (*SaveGame)(ArrowProjectile* self, void* buf);
    /* 00F */ void (*LoadGame)(ArrowProjectile* self, void* buf);
    /* 010 */ void (*InitLoadGame)(ArrowProjectile* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(ArrowProjectile* self, void* buf);
    /* 012 */ void (*Revert)(ArrowProjectile* self, void* buf);
    /* 013 */ void (*InitItemImpl)(ArrowProjectile* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(ArrowProjectile* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(ArrowProjectile* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(ArrowProjectile* self);
    /* 018 */ bool (*GetRandomAnim)(ArrowProjectile* self);
    /* 019 */ bool (*GetPlayable)(ArrowProjectile* self);
    /* 01A */ bool (*IsHeadingMarker)(ArrowProjectile* self);
    /* 01B */ bool (*GetDangerous)(ArrowProjectile* self);
    /* 01C */ bool (*QHasCurrents)(ArrowProjectile* self);
    /* 01D */ bool (*GetObstacle)(ArrowProjectile* self);
    /* 01E */ bool (*QIsLODLandObject)(ArrowProjectile* self);
    /* 01F */ bool (*GetOnLocalMap)(ArrowProjectile* self);
    /* 020 */ bool (*GetMustUpdate)(ArrowProjectile* self);
    /* 021 */ void (*SetOnLocalMap)(ArrowProjectile* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(ArrowProjectile* self);
    /* 023 */ void (*SetDelete)(ArrowProjectile* self, bool set);
    /* 024 */ void (*SetAltered)(ArrowProjectile* self, bool set);
    /* 025 */ void (*SaveObjectBound)(ArrowProjectile* self);
    /* 026 */ void (*LoadObjectBound)(ArrowProjectile* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(ArrowProjectile* self);
    /* 028 */ bool (*IsObject)(ArrowProjectile* self);
    /* 029 */ bool (*IsMagicItem)(ArrowProjectile* self);
    /* 02A */ bool (*IsWater)(ArrowProjectile* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(ArrowProjectile* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(ArrowProjectile* self);
    /* 02D */ uint32_t (*GetRefCount)(ArrowProjectile* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(ArrowProjectile* self, void* tag);
    /* 02F */ void (*Copy)(ArrowProjectile* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(ArrowProjectile* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(ArrowProjectile* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(ArrowProjectile* self);
    /* 033 */ bool (*SetFormEditorID)(ArrowProjectile* self, const char* str);
    /* 034 */ bool (*IsParentForm)(ArrowProjectile* self);
    /* 035 */ bool (*IsParentFormTree)(ArrowProjectile* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(ArrowProjectile* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(ArrowProjectile* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(ArrowProjectile* self);
    /* 03A */ bool (*QAvailableInGame)(ArrowProjectile* self);
    /* 03B */ void (*Predestroy)(ArrowProjectile* self);
    /* 03C */ BGSLocation* (*GetEditorLocation1)(ArrowProjectile* self);
    /* 03D */ bool (*GetEditorLocation2)(ArrowProjectile* self, void* outPos, void* outRot, void* outWorldOrCell, TESObjectCELL* fallback);
    /* 03E */ void (*ForceEditorLocation)(ArrowProjectile* self, BGSLocation* location);
    /* 03F */ void (*Update3DPosition)(ArrowProjectile* self, bool warp);
    /* 040 */ void (*UpdateSoundCallBack)(ArrowProjectile* self, bool endSceneAction);
    /* 041 */ bool (*SetDialogueWithPlayer)(ArrowProjectile* self, bool flag, bool forceGreet, TESTopicInfo* topic);
    /* 042 */ void (*DamageObject)(ArrowProjectile* self, float objectHealth, bool arg3);
    /* 043 */ bool (*GetFullLODRef)(ArrowProjectile* self);
    /* 044 */ void (*SetFullLODRef)(ArrowProjectile* self, bool set);
    /* 045 */ void* (*GetSequencer)(ArrowProjectile* self);
    /* 046 */ bool (*QCanUpdateSync)(ArrowProjectile* self);
    /* 047 */ bool (*GetAllowPromoteToPersistent)(ArrowProjectile* self);
    /* 048 */ bool (*HasKeywordHelper)(ArrowProjectile* self, BGSKeyword* keyword);
    /* 049 */ TESPackage* (*CheckForCurrentAliasPackage)(ArrowProjectile* self);
    /* 04A */ BGSScene* (*GetCurrentScene)(ArrowProjectile* self);
    /* 04B */ void (*SetCurrentScene)(ArrowProjectile* self, BGSScene* scene);
    /* 04C */ bool (*UpdateInDialogue)(ArrowProjectile* self, void* response, bool unused);
    /* 04D */ BGSDialogueBranch* (*GetExclusiveBranch)(ArrowProjectile* self);
    /* 04E */ void (*SetExclusiveBranch)(ArrowProjectile* self, BGSDialogueBranch* branch);
    /* 04F */ void (*StopCurrentDialogue)(ArrowProjectile* self);
    /* 050 */ void (*SetActorCause)(ArrowProjectile* self, void* cause);
    /* 051 */ void* (*GetActorCause)(ArrowProjectile* self);
    /* 052 */ void* GetStartingAngle;
    /* 053 */ void* GetStartingLocation;
    /* 054 */ void (*SetStartingPosition)(ArrowProjectile* self, void* pos);
    /* 055 */ void (*UpdateRefLight)(ArrowProjectile* self);
    /* 056 */ void* RemoveItem;
    /* 057 */ bool (*AddWornItem)(ArrowProjectile* self, TESBoundObject* item, int32_t count, bool forceEquip, uint32_t arg4, uint32_t arg5);
    /* 058 */ void (*DoTrap1)(ArrowProjectile* self, void* data);
    /* 059 */ void (*DoTrap2)(ArrowProjectile* self, TrapEntry* trap, TargetEntry* target);
    /* 05A */ void (*AddObjectToContainer)(ArrowProjectile* self, TESBoundObject* object, ExtraDataList* extraList, int32_t count, TESObjectREFR* fromRefr);
    /* 05B */ void* GetLookingAtLocation;
    /* 05C */ void* GetMagicCaster;
    /* 05D */ void* (*GetMagicTarget)(ArrowProjectile* self);
    /* 05E */ bool (*IsChild)(ArrowProjectile* self);
    /* 05F */ TESActorBase* (*GetTemplateActorBase)(ArrowProjectile* self);
    /* 060 */ void (*SetTemplateActorBase)(ArrowProjectile* self, TESActorBase* template_);
    /* 061 */ BSFaceGenNiNode* (*GetFaceNodeSkinned)(ArrowProjectile* self);
    /* 062 */ BSFaceGenNiNode* (*GetFaceNode)(ArrowProjectile* self);
    /* 063 */ BSFaceGenAnimationData* (*GetFaceGenAnimationData)(ArrowProjectile* self);
    /* 064 */ bool (*ClampToGround)(ArrowProjectile* self);
    /* 065 */ bool (*DetachHavok)(ArrowProjectile* self, NiAVObject* obj3D);
    /* 066 */ void (*InitHavok)(ArrowProjectile* self);
    /* 067 */ void* InitRagdollShapes;  // src: GUESS (confidence: low)
    /* 068 */ void* UpdateRagdollShapes;  // src: GUESS (confidence: low)
    /* 069 */ void* RemoveRagdollShapes;  // src: GUESS (confidence: low)
    /* 06A */ NiAVObject* (*Load3D)(ArrowProjectile* self, bool backgroundLoading);
    /* 06B */ void (*Release3DRelatedData)(ArrowProjectile* self);
    /* 06C */ void (*Set3D)(ArrowProjectile* self, NiAVObject* object, bool queue3DTasks);
    /* 06D */ bool (*ShouldBackgroundClone)(ArrowProjectile* self);
    /* 06E */ void* IsReadyForAttach;  // src: FO4_PDB
    /* 06F */ NiAVObject* (*Get3D1)(ArrowProjectile* self, bool firstPerson);
    /* 070 */ NiAVObject* (*Get3D2)(ArrowProjectile* self);
    /* 071 */ bool (*Is3rdPersonVisible)(ArrowProjectile* self);
    /* 072 */ bool (*PopulateGraphProjectsToLoad)(ArrowProjectile* self);
    /* 073 */ void* GetBoundMin;
    /* 074 */ void* GetBoundMax;
    /* 075 */ void* GetCurrentWeaponAnimType;  // src: LE_MAP
    /* 076 */ bool (*InitNonNPCAnimation)(ArrowProjectile* self, NiNode* nodeForAnim);
    /* 077 */ bool (*CheckAndFixSkinAndBoneOrder)(ArrowProjectile* self, NiNode* nodeToTest);
    /* 078 */ void* InitKFAnimation;  // src: LE_MAP
    /* 079 */ void (*ModifyAnimationUpdateData)(ArrowProjectile* self, void* data);
    /* 07A */ bool (*ShouldSaveAnimationOnUnloading)(ArrowProjectile* self);
    /* 07B */ bool (*ShouldSaveAnimationOnSaving)(ArrowProjectile* self);
    /* 07C */ bool (*ShouldPerformRevert)(ArrowProjectile* self);
    /* 07D */ void (*UpdateAnimation)(ArrowProjectile* self, float delta);
    /* 07E */ void* (*GetBiped1)(ArrowProjectile* self, bool firstPerson);
    /* 07F */ void* (*GetBiped2)(ArrowProjectile* self);
    /* 080 */ void* (*GetCurrentBiped)(ArrowProjectile* self);
    /* 081 */ void (*SetBiped)(ArrowProjectile* self, void* biped);
    /* 082 */ void* RemoveWeapon;
    /* 083 */ void* Unk_83;
    /* 084 */ void (*SetObjectReference)(ArrowProjectile* self, TESBoundObject* object);
    /* 085 */ void (*MoveHavok)(ArrowProjectile* self, bool forceRec);
    /* 086 */ void (*GetLinearVelocity)(ArrowProjectile* self, void* velocity);
    /* 087 */ void (*SetActionComplete)(ArrowProjectile* self, bool set);
    /* 088 */ void (*SetMovementComplete)(ArrowProjectile* self, bool set);
    /* 089 */ void (*Disable)(ArrowProjectile* self);
    /* 08A */ void (*ResetInventory)(ArrowProjectile* self, bool leveledOnly);
    /* 08B */ NiNode* (*GetFireNode)(ArrowProjectile* self);
    /* 08C */ void (*SetFireNode)(ArrowProjectile* self, NiNode* fireNode);
    /* 08D */ NiAVObject* (*GetCurrent3D)(ArrowProjectile* self);
    /* 08E */ Explosion* (*AsExplosion)(ArrowProjectile* self);
    /* 08F */ Projectile* (*AsProjectile)(ArrowProjectile* self);
    /* 090 */ bool (*OnAddCellPerformQueueReference)(ArrowProjectile* self, TESObjectCELL* cell);
    /* 091 */ void (*DoMoveToHigh)(ArrowProjectile* self);
    /* 092 */ void (*TryMoveToMiddleLow)(ArrowProjectile* self);
    /* 093 */ bool (*TryChangeSkyCellActorsProcessLevel)(ArrowProjectile* self);
    /* 094 */ void* SetDisplayGeometry;  // src: FO4_PDB
    /* 095 */ void (*TryUpdateActorLastSeenTime)(ArrowProjectile* self);
    /* 096 */ void* SaveGameTest;  // src: LE_MAP
    /* 097 */ TESObjectCELL* (*GetSaveParentCell)(ArrowProjectile* self);
    /* 098 */ void (*SetParentCell)(ArrowProjectile* self, TESObjectCELL* cell);
    /* 099 */ bool (*IsDead)(ArrowProjectile* self, bool notEssential);
    /* 09A */ BSAnimNoteReceiver* (*CreateAnimNoteReceiver)(ArrowProjectile* self);
    /* 09B */ BSAnimNoteReceiver* (*GetAnimNoteReceiver)(ArrowProjectile* self);
    /* 09C */ bool (*ProcessInWater)(ArrowProjectile* self, void* collidable, float waterHeight, float deltaTime);
    /* 09D */ bool (*ApplyCurrent)(ArrowProjectile* self, float velocityTime, void* velocity);
    /* 09E */ TESAmmo* (*GetCurrentAmmo)(ArrowProjectile* self);
    /* 09F */ void* (*GetDecalGroup)(ArrowProjectile* self);
    /* 0A0 */ void* GetProjectileLaunchAngles;  // src: GUESS (confidence: medium)
    /* 0A1 */ void (*UnequipItem)(ArrowProjectile* self, uint64_t arg1, TESBoundObject* object);
    /* 0A2 */ bool (*IsMissileProjectile)(ArrowProjectile* self);
    /* 0A3 */ bool (*IsGrenadeProjectile)(ArrowProjectile* self);
    /* 0A4 */ bool (*IsFlameProjectile)(ArrowProjectile* self);
    /* 0A5 */ bool (*IsBeamProjectile)(ArrowProjectile* self);
    /* 0A6 */ void* IsFogProjectile;  // src: FO4_PDB
    /* 0A7 */ bool (*IsBarrierProjectile)(ArrowProjectile* self);
    /* 0A8 */ void (*OnKill)(ArrowProjectile* self);
    /* 0A9 */ void (*Process3D)(ArrowProjectile* self);
    /* 0AA */ void (*PostLoad3D)(ArrowProjectile* self, NiAVObject* root);
    /* 0AB */ void (*UpdateImpl)(ArrowProjectile* self, float delta);
    /* 0AC */ bool (*ProcessImpacts)(ArrowProjectile* self);
    /* 0AD */ void (*Update3D)(ArrowProjectile* self);
    /* 0AE */ void* IsMine;  // src: FO4_PDB
    /* 0AF */ float (*GetPowerSpeedMult)(ArrowProjectile* self);
    /* 0B0 */ float (*GetWeaponSpeedMult)(ArrowProjectile* self);
    /* 0B1 */ bool (*GetStopMainSoundAfterImpact)(ArrowProjectile* self);
    /* 0B2 */ void (*ReportHavokDeactivation)(ArrowProjectile* self);
    /* 0B3 */ bool (*TurnOff)(ArrowProjectile* self, Actor* owner, bool noDeactivateSound);
    /* 0B4 */ bool (*IsPermanent)(ArrowProjectile* self);
    /* 0B5 */ float (*GetGravity)(ArrowProjectile* self);
    /* 0B6 */ void (*CleanUpPointersOnDisable)(ArrowProjectile* self);
    /* 0B7 */ bool (*RunTargetPick)(ArrowProjectile* self);
    /* 0B8 */ bool (*GetKillOnCollision)(ArrowProjectile* self);
    /* 0B9 */ bool (*ShouldBeLimited)(ArrowProjectile* self);
    /* 0BA */ bool (*TargetsWholeBody)(ArrowProjectile* self);
    /* 0BB */ uint32_t (*GetCollisionGroup)(ArrowProjectile* self);
    /* 0BC */ bhkShape* (*GetCollisionShape)(ArrowProjectile* self);
    /* 0BD */ void (*AddImpact)(ArrowProjectile* self, TESObjectREFR* ref, void* targetLoc, void* velocity, void* collidable, int32_t arg6, uint32_t arg7);
    /* 0BE */ bool (*HandleHits)(ArrowProjectile* self, void* collidable);
    /* 0BF */ void (*OnTriggerEnter)(ArrowProjectile* self);
    /* 0C0 */ void (*Handle3DLoaded)(ArrowProjectile* self);
    /* 0C1 */ bool (*ShouldUseDesiredTarget)(ArrowProjectile* self);
    /* 0C2 */ void* Unk_C2;
    /* 0C3 */ void* ShouldReorient;  // src: FO4_PDB
};
static_assert(sizeof(ArrowProjectile_vtbl) == 0x620, "ArrowProjectile vtable");

struct ArrowProjectile : public MissileProjectile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ArrowProjectile();                  // slot 000
    virtual void* SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 00E  retail: sub_1407de120
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf /* src: COMMONLIB (a_buf) */) override; // slot 00F  sub_1407de190
    virtual SKD_METHOD void PostLoad3D(NiAVObject* ap3D /* name src: FO4_PDB */) override; // slot 0AA  sub_1407de000
    virtual void UpdateImpl(float dt) override;         // slot 0AB  retail: sub_1407de080
    virtual unsigned int ProcessImpacts() override;     // slot 0AC  retail: sub_1407ddec0
    virtual void Update3D() override;                   // slot 0AD  retail: sub_1407de0f0
    virtual SKD_METHOD float GetPowerSpeedMult() override; // slot 0AF  sub_1407ddf80
    virtual float GetWeaponSpeedMult() override;        // slot 0B0  retail: sub_1407ddfa0
    virtual bool GetStopMainSoundAfterImpact() override; // slot 0B1  retail: sub_1407de110
    virtual SKD_METHOD float GetGravity() override;     // slot 0B5  sub_1407ddf40
    virtual bool ShouldBeLimited() override;            // slot 0B9  retail: sub_1407ddfe0
    virtual SKD_METHOD char* AddImpact(TESObjectREFR* ref, long long targetLoc__p /* src: COMMONLIB (AddImpact a_targetLoc) */, long long velocity /* src: COMMONLIB (AddImpact a_velocity) */, char* collidable /* src: GUESS (medium) */, int arg6 /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */) override; // slot 0BD  sub_1407de340
    virtual void Handle3DLoaded() override;             // slot 0C0  retail: sub_1407de270
    virtual void Unk_C2() override;                     // slot 0C2  retail: sub_1407de810
    virtual void ShouldReorient() override;             // slot 0C3  retail: sub_1407ddfd0

    // flat union member was: const ArrowProjectile_vtbl* vtbl;             // classhdr: vtable access

    EnchantmentItem* enchantItem;             // 1E8
    AlchemyItem* poison;                      // 1F0

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct_1407ddd00();             // sub_1407ddd00
    SKD_METHOD ArrowProjectile* Construct_1407ddd60(char* src /* src: GUESS (medium) */); // sub_1407ddd60
    SKD_METHOD long long Destruct();                    // sub_1407dde20
    SKD_METHOD void ProcessImpacts_1407ddec0();         // sub_1407ddec0
    SKD_METHOD long long UpdateImpl_1407de080(float delta /* src: GUESS (high) */); // sub_1407de080
    SKD_METHOD void SaveGame_1407de120(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // sub_1407de120
    __declspec(noinline) unsigned long long Handle3DLoaded_1407de270(); // sub_1407de270
    SKD_METHOD void* DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */);       // sub_1407de750
    SKD_METHOD float GetWeaponSpeedMult_1407ddfa0();    // sub_1407ddfa0
    SKD_METHOD bool ShouldBeLimited_1407ddfe0();        // sub_1407ddfe0
};

static_assert(sizeof(ArrowProjectile) == 0x1F8, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, sourceFiles) == 0x08, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, formFlags) == 0x10, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, formID) == 0x14, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, inGameFormFlags) == 0x18, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, formType) == 0x1A, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, pad1B) == 0x1B, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, pad1C) == 0x1C, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, __vftable_BSHandleRefObject_) == 0x20, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, _refCount) == 0x28, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, unk0C) == 0x2C, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, __vftable_BSTEventSink_) == 0x30, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, __vftable_IAnimationGraphManagerHolder_) == 0x38, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, data) == 0x40, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, parentCell) == 0x60, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, loadedData) == 0x68, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, extraList) == 0x70, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, set3DLock) == 0x90, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, refScale) == 0x98, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, modelState) == 0x9A, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, preDestroyed) == 0x9B, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, pad9C) == 0x9C, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, impacts) == 0xA0, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, followOffset) == 0xB0, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, unk0E4) == 0xE4, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, unk0E8) == 0xE8, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, unk0F0) == 0xF0, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, velocity) == 0xF8, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, linearVelocity) == 0x104, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, light) == 0x110, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, unk118) == 0x118, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, actorCause) == 0x120, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, shooter) == 0x128, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, desiredTarget) == 0x12C, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, sndHandle) == 0x130, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, sndCountdown) == 0x13C, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, aimTarget) == 0x148, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, inventoryEntryData) == 0x150, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, explosion) == 0x158, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, spell) == 0x160, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, castingSource) == 0x168, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, pad16C) == 0x16C, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, avEffect) == 0x170, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, projectileDBFiles) == 0x178, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, muzzleFlashDBHandle) == 0x180, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, clonePoolKey) == 0x188, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, power) == 0x190, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, speedMult) == 0x194, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, range) == 0x198, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, livingTime) == 0x19C, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, weaponDamage) == 0x1A0, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, alpha) == 0x1A4, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, explosionTimer) == 0x1A8, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, minesBlinkSlow) == 0x1AC, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, unk1B0) == 0x1B0, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, weaponSource) == 0x1B8, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, ammoSource) == 0x1C0, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, distanceMoved) == 0x1C8, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, decidedDecalWidth) == 0x1CC, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, scale) == 0x1D0, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, flags) == 0x1D4, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, unk1D1) == 0x1D8, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, unk1D9) == 0x1D9, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, unk1DA) == 0x1DA, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, impactResult) == 0x1E0, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, waitingToInitialize3D) == 0x1E4, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, deferProcessImpale) == 0x1E5, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, unk1E6) == 0x1E6, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, enchantItem) == 0x1E8, "ArrowProjectile layout");
static_assert(offsetof(ArrowProjectile, poison) == 0x1F0, "ArrowProjectile layout");
