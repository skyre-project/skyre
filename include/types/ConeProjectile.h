// ConeProjectile -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ConeProjectile/ConeProjectile.cpp, src/game/misc/ConeProjectile/ConeProjectile_p2.cpp, src/game/misc/ConeProjectile/ConeProjectile_p3.cpp;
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
struct hkpSphereShape;
struct ConeProjectile;

struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct bhkWorld;  // classhdr: method type
struct Struct_1407e2c80;  // classhdr: method type
struct ConeProjectile_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ConeProjectile* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(ConeProjectile* self);
    /* 002 */ void (*ClearDataComponent)(ConeProjectile* self);
    /* 003 */ void (*CopyComponent)(ConeProjectile* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(ConeProjectile* self);
    /* 005 */ void (*ClearData)(ConeProjectile* self);
    /* 006 */ bool (*Load)(ConeProjectile* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(ConeProjectile* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(ConeProjectile* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(ConeProjectile* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(ConeProjectile* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(ConeProjectile* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(ConeProjectile* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(ConeProjectile* self, void* buf);
    /* 00E */ void (*SaveGame)(ConeProjectile* self, void* buf);
    /* 00F */ void (*LoadGame)(ConeProjectile* self, void* buf);
    /* 010 */ void (*InitLoadGame)(ConeProjectile* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(ConeProjectile* self, void* buf);
    /* 012 */ void (*Revert)(ConeProjectile* self, void* buf);
    /* 013 */ void (*InitItemImpl)(ConeProjectile* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(ConeProjectile* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(ConeProjectile* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(ConeProjectile* self);
    /* 018 */ bool (*GetRandomAnim)(ConeProjectile* self);
    /* 019 */ bool (*GetPlayable)(ConeProjectile* self);
    /* 01A */ bool (*IsHeadingMarker)(ConeProjectile* self);
    /* 01B */ bool (*GetDangerous)(ConeProjectile* self);
    /* 01C */ bool (*QHasCurrents)(ConeProjectile* self);
    /* 01D */ bool (*GetObstacle)(ConeProjectile* self);
    /* 01E */ bool (*QIsLODLandObject)(ConeProjectile* self);
    /* 01F */ bool (*GetOnLocalMap)(ConeProjectile* self);
    /* 020 */ bool (*GetMustUpdate)(ConeProjectile* self);
    /* 021 */ void (*SetOnLocalMap)(ConeProjectile* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(ConeProjectile* self);
    /* 023 */ void (*SetDelete)(ConeProjectile* self, bool set);
    /* 024 */ void (*SetAltered)(ConeProjectile* self, bool set);
    /* 025 */ void (*SaveObjectBound)(ConeProjectile* self);
    /* 026 */ void (*LoadObjectBound)(ConeProjectile* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(ConeProjectile* self);
    /* 028 */ bool (*IsObject)(ConeProjectile* self);
    /* 029 */ bool (*IsMagicItem)(ConeProjectile* self);
    /* 02A */ bool (*IsWater)(ConeProjectile* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(ConeProjectile* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(ConeProjectile* self);
    /* 02D */ uint32_t (*GetRefCount)(ConeProjectile* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(ConeProjectile* self, void* tag);
    /* 02F */ void (*Copy)(ConeProjectile* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(ConeProjectile* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(ConeProjectile* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(ConeProjectile* self);
    /* 033 */ bool (*SetFormEditorID)(ConeProjectile* self, const char* str);
    /* 034 */ bool (*IsParentForm)(ConeProjectile* self);
    /* 035 */ bool (*IsParentFormTree)(ConeProjectile* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(ConeProjectile* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(ConeProjectile* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(ConeProjectile* self);
    /* 03A */ bool (*QAvailableInGame)(ConeProjectile* self);
    /* 03B */ void (*Predestroy)(ConeProjectile* self);
    /* 03C */ BGSLocation* (*GetEditorLocation1)(ConeProjectile* self);
    /* 03D */ bool (*GetEditorLocation2)(ConeProjectile* self, void* outPos, void* outRot, void* outWorldOrCell, TESObjectCELL* fallback);
    /* 03E */ void (*ForceEditorLocation)(ConeProjectile* self, BGSLocation* location);
    /* 03F */ void (*Update3DPosition)(ConeProjectile* self, bool warp);
    /* 040 */ void (*UpdateSoundCallBack)(ConeProjectile* self, bool endSceneAction);
    /* 041 */ bool (*SetDialogueWithPlayer)(ConeProjectile* self, bool flag, bool forceGreet, TESTopicInfo* topic);
    /* 042 */ void (*DamageObject)(ConeProjectile* self, float objectHealth, bool arg3);
    /* 043 */ bool (*GetFullLODRef)(ConeProjectile* self);
    /* 044 */ void (*SetFullLODRef)(ConeProjectile* self, bool set);
    /* 045 */ void* (*GetSequencer)(ConeProjectile* self);
    /* 046 */ bool (*QCanUpdateSync)(ConeProjectile* self);
    /* 047 */ bool (*GetAllowPromoteToPersistent)(ConeProjectile* self);
    /* 048 */ bool (*HasKeywordHelper)(ConeProjectile* self, BGSKeyword* keyword);
    /* 049 */ TESPackage* (*CheckForCurrentAliasPackage)(ConeProjectile* self);
    /* 04A */ BGSScene* (*GetCurrentScene)(ConeProjectile* self);
    /* 04B */ void (*SetCurrentScene)(ConeProjectile* self, BGSScene* scene);
    /* 04C */ bool (*UpdateInDialogue)(ConeProjectile* self, void* response, bool unused);
    /* 04D */ BGSDialogueBranch* (*GetExclusiveBranch)(ConeProjectile* self);
    /* 04E */ void (*SetExclusiveBranch)(ConeProjectile* self, BGSDialogueBranch* branch);
    /* 04F */ void (*StopCurrentDialogue)(ConeProjectile* self);
    /* 050 */ void (*SetActorCause)(ConeProjectile* self, void* cause);
    /* 051 */ void* (*GetActorCause)(ConeProjectile* self);
    /* 052 */ void* GetStartingAngle;
    /* 053 */ void* GetStartingLocation;
    /* 054 */ void (*SetStartingPosition)(ConeProjectile* self, void* pos);
    /* 055 */ void (*UpdateRefLight)(ConeProjectile* self);
    /* 056 */ void* RemoveItem;
    /* 057 */ bool (*AddWornItem)(ConeProjectile* self, TESBoundObject* item, int32_t count, bool forceEquip, uint32_t arg4, uint32_t arg5);
    /* 058 */ void (*DoTrap1)(ConeProjectile* self, void* data);
    /* 059 */ void (*DoTrap2)(ConeProjectile* self, TrapEntry* trap, TargetEntry* target);
    /* 05A */ void (*AddObjectToContainer)(ConeProjectile* self, TESBoundObject* object, ExtraDataList* extraList, int32_t count, TESObjectREFR* fromRefr);
    /* 05B */ void* GetLookingAtLocation;
    /* 05C */ void* GetMagicCaster;
    /* 05D */ void* (*GetMagicTarget)(ConeProjectile* self);
    /* 05E */ bool (*IsChild)(ConeProjectile* self);
    /* 05F */ TESActorBase* (*GetTemplateActorBase)(ConeProjectile* self);
    /* 060 */ void (*SetTemplateActorBase)(ConeProjectile* self, TESActorBase* template_);
    /* 061 */ BSFaceGenNiNode* (*GetFaceNodeSkinned)(ConeProjectile* self);
    /* 062 */ BSFaceGenNiNode* (*GetFaceNode)(ConeProjectile* self);
    /* 063 */ BSFaceGenAnimationData* (*GetFaceGenAnimationData)(ConeProjectile* self);
    /* 064 */ bool (*ClampToGround)(ConeProjectile* self);
    /* 065 */ bool (*DetachHavok)(ConeProjectile* self, NiAVObject* obj3D);
    /* 066 */ void (*InitHavok)(ConeProjectile* self);
    /* 067 */ void* InitRagdollShapes;  // src: GUESS (confidence: low)
    /* 068 */ void* UpdateRagdollShapes;  // src: GUESS (confidence: low)
    /* 069 */ void* RemoveRagdollShapes;  // src: GUESS (confidence: low)
    /* 06A */ NiAVObject* (*Load3D)(ConeProjectile* self, bool backgroundLoading);
    /* 06B */ void (*Release3DRelatedData)(ConeProjectile* self);
    /* 06C */ void (*Set3D)(ConeProjectile* self, NiAVObject* object, bool queue3DTasks);
    /* 06D */ bool (*ShouldBackgroundClone)(ConeProjectile* self);
    /* 06E */ void* IsReadyForAttach;  // src: FO4_PDB
    /* 06F */ NiAVObject* (*Get3D1)(ConeProjectile* self, bool firstPerson);
    /* 070 */ NiAVObject* (*Get3D2)(ConeProjectile* self);
    /* 071 */ bool (*Is3rdPersonVisible)(ConeProjectile* self);
    /* 072 */ bool (*PopulateGraphProjectsToLoad)(ConeProjectile* self);
    /* 073 */ void* GetBoundMin;
    /* 074 */ void* GetBoundMax;
    /* 075 */ void* GetCurrentWeaponAnimType;  // src: LE_MAP
    /* 076 */ bool (*InitNonNPCAnimation)(ConeProjectile* self, NiNode* nodeForAnim);
    /* 077 */ bool (*CheckAndFixSkinAndBoneOrder)(ConeProjectile* self, NiNode* nodeToTest);
    /* 078 */ void* InitKFAnimation;  // src: LE_MAP
    /* 079 */ void (*ModifyAnimationUpdateData)(ConeProjectile* self, void* data);
    /* 07A */ bool (*ShouldSaveAnimationOnUnloading)(ConeProjectile* self);
    /* 07B */ bool (*ShouldSaveAnimationOnSaving)(ConeProjectile* self);
    /* 07C */ bool (*ShouldPerformRevert)(ConeProjectile* self);
    /* 07D */ void (*UpdateAnimation)(ConeProjectile* self, float delta);
    /* 07E */ void* (*GetBiped1)(ConeProjectile* self, bool firstPerson);
    /* 07F */ void* (*GetBiped2)(ConeProjectile* self);
    /* 080 */ void* (*GetCurrentBiped)(ConeProjectile* self);
    /* 081 */ void (*SetBiped)(ConeProjectile* self, void* biped);
    /* 082 */ void* RemoveWeapon;
    /* 083 */ void* Unk_83;
    /* 084 */ void (*SetObjectReference)(ConeProjectile* self, TESBoundObject* object);
    /* 085 */ void (*MoveHavok)(ConeProjectile* self, bool forceRec);
    /* 086 */ void (*GetLinearVelocity)(ConeProjectile* self, void* velocity);
    /* 087 */ void (*SetActionComplete)(ConeProjectile* self, bool set);
    /* 088 */ void (*SetMovementComplete)(ConeProjectile* self, bool set);
    /* 089 */ void (*Disable)(ConeProjectile* self);
    /* 08A */ void (*ResetInventory)(ConeProjectile* self, bool leveledOnly);
    /* 08B */ NiNode* (*GetFireNode)(ConeProjectile* self);
    /* 08C */ void (*SetFireNode)(ConeProjectile* self, NiNode* fireNode);
    /* 08D */ NiAVObject* (*GetCurrent3D)(ConeProjectile* self);
    /* 08E */ Explosion* (*AsExplosion)(ConeProjectile* self);
    /* 08F */ Projectile* (*AsProjectile)(ConeProjectile* self);
    /* 090 */ bool (*OnAddCellPerformQueueReference)(ConeProjectile* self, TESObjectCELL* cell);
    /* 091 */ void (*DoMoveToHigh)(ConeProjectile* self);
    /* 092 */ void (*TryMoveToMiddleLow)(ConeProjectile* self);
    /* 093 */ bool (*TryChangeSkyCellActorsProcessLevel)(ConeProjectile* self);
    /* 094 */ void* SetDisplayGeometry;  // src: FO4_PDB
    /* 095 */ void (*TryUpdateActorLastSeenTime)(ConeProjectile* self);
    /* 096 */ void* SaveGameTest;  // src: LE_MAP
    /* 097 */ TESObjectCELL* (*GetSaveParentCell)(ConeProjectile* self);
    /* 098 */ void (*SetParentCell)(ConeProjectile* self, TESObjectCELL* cell);
    /* 099 */ bool (*IsDead)(ConeProjectile* self, bool notEssential);
    /* 09A */ BSAnimNoteReceiver* (*CreateAnimNoteReceiver)(ConeProjectile* self);
    /* 09B */ BSAnimNoteReceiver* (*GetAnimNoteReceiver)(ConeProjectile* self);
    /* 09C */ bool (*ProcessInWater)(ConeProjectile* self, void* collidable, float waterHeight, float deltaTime);
    /* 09D */ bool (*ApplyCurrent)(ConeProjectile* self, float velocityTime, void* velocity);
    /* 09E */ TESAmmo* (*GetCurrentAmmo)(ConeProjectile* self);
    /* 09F */ void* (*GetDecalGroup)(ConeProjectile* self);
    /* 0A0 */ void* GetProjectileLaunchAngles;  // src: GUESS (confidence: medium)
    /* 0A1 */ void (*UnequipItem)(ConeProjectile* self, uint64_t arg1, TESBoundObject* object);
    /* 0A2 */ bool (*IsMissileProjectile)(ConeProjectile* self);
    /* 0A3 */ bool (*IsGrenadeProjectile)(ConeProjectile* self);
    /* 0A4 */ bool (*IsFlameProjectile)(ConeProjectile* self);
    /* 0A5 */ bool (*IsBeamProjectile)(ConeProjectile* self);
    /* 0A6 */ void* IsFogProjectile;  // src: FO4_PDB
    /* 0A7 */ bool (*IsBarrierProjectile)(ConeProjectile* self);
    /* 0A8 */ void (*OnKill)(ConeProjectile* self);
    /* 0A9 */ void (*Process3D)(ConeProjectile* self);
    /* 0AA */ void (*PostLoad3D)(ConeProjectile* self, NiAVObject* root);
    /* 0AB */ void (*UpdateImpl)(ConeProjectile* self, float delta);
    /* 0AC */ bool (*ProcessImpacts)(ConeProjectile* self);
    /* 0AD */ void (*Update3D)(ConeProjectile* self);
    /* 0AE */ void* IsMine;  // src: FO4_PDB
    /* 0AF */ float (*GetPowerSpeedMult)(ConeProjectile* self);
    /* 0B0 */ float (*GetWeaponSpeedMult)(ConeProjectile* self);
    /* 0B1 */ bool (*GetStopMainSoundAfterImpact)(ConeProjectile* self);
    /* 0B2 */ void (*ReportHavokDeactivation)(ConeProjectile* self);
    /* 0B3 */ bool (*TurnOff)(ConeProjectile* self, Actor* owner, bool noDeactivateSound);
    /* 0B4 */ bool (*IsPermanent)(ConeProjectile* self);
    /* 0B5 */ float (*GetGravity)(ConeProjectile* self);
    /* 0B6 */ void (*CleanUpPointersOnDisable)(ConeProjectile* self);
    /* 0B7 */ bool (*RunTargetPick)(ConeProjectile* self);
    /* 0B8 */ bool (*GetKillOnCollision)(ConeProjectile* self);
    /* 0B9 */ bool (*ShouldBeLimited)(ConeProjectile* self);
    /* 0BA */ bool (*TargetsWholeBody)(ConeProjectile* self);
    /* 0BB */ uint32_t (*GetCollisionGroup)(ConeProjectile* self);
    /* 0BC */ bhkShape* (*GetCollisionShape)(ConeProjectile* self);
    /* 0BD */ void (*AddImpact)(ConeProjectile* self, TESObjectREFR* ref, void* targetLoc, void* velocity, void* collidable, int32_t arg6, uint32_t arg7);
    /* 0BE */ bool (*HandleHits)(ConeProjectile* self, void* collidable);
    /* 0BF */ void (*OnTriggerEnter)(ConeProjectile* self);
    /* 0C0 */ void (*Handle3DLoaded)(ConeProjectile* self);
    /* 0C1 */ bool (*ShouldUseDesiredTarget)(ConeProjectile* self);
    /* 0C2 */ void* Unk_C2;
};
static_assert(sizeof(ConeProjectile_vtbl) == 0x618, "ConeProjectile vtable");

struct ConeProjectile : public Projectile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ConeProjectile();                   // slot 000
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 00E  sub_1407e1c40
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00F  sub_1407e1d00
    virtual void InitLoadGame(BGSLoadFormBuffer* buf__p /* src: COMMONLIB (vtable slot 0x10 a_buf) */) override; // slot 010  retail: sub_1407e1da0
    virtual void FinishLoadGame(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) override; // slot 011  retail: sub_1407e1db0
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* buf__p /* src: GUESS (high) */) override; // slot 012  sub_1407e1dc0
    virtual void Process3D() override;                  // slot 0A9  retail: sub_1407e1890
    virtual SKD_METHOD void UpdateImpl(float dt /* src: COMMONLIB (high) */) override; // slot 0AB  sub_1407e18f0
    virtual unsigned int ProcessImpacts() override;     // slot 0AC  retail: sub_1407e1b60
    virtual bool GetKillOnCollision() override;         // slot 0B8  retail: sub_1407e1e50
    virtual SKD_METHOD bhkShape* GetCollisionShape() override; // slot 0BC  sub_1407e1e60
    virtual long long AddImpact(TESObjectREFR* ref, int* targetLoc /* src: GUESS (medium) */, int* velocity /* src: GUESS (medium) */, long long collidable /* src: GUESS (medium) */, unsigned arg6 /* src: GUESS (low) */, int arg7 /* src: GUESS (low) */) override; // slot 0BD  retail: sub_1407e1fd0
    virtual SKD_METHOD char HandleHits(char* hitList /* src: GUESS (medium) */) override; // slot 0BE  sub_1407e20a0
    virtual SKD_METHOD void Handle3DLoaded() override;  // slot 0C0  sub_1407e27e0
    virtual void Unk_C2();                              // slot 0C2  signature unknown

    // flat union member was: const ConeProjectile_vtbl* vtbl;              // classhdr: vtable access

    uint32_t impactResult;                    // 1E0  ImpactResult
    float environmentTimer;                   // 1E4
    float coneAngleTangent;                   // 1E8
    float initialCollisionSphereRadius;       // 1EC
    clib::NiPoint3 origin;                    // 1F0  NiPoint3
    uint32_t pad1FC;                          // 1FC  std::uint32_t
    hkpSphereShape* collisionShape;           // 200  hkRefPtr<hkpSphereShape>
    clib::BSTArray<void*> collisions;         // 208  BSTArray<void*>

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) ConeProjectile* Construct_1407e1630();   // sub_1407e1630
    __declspec(noinline) ConeProjectile* Construct_1407e16e0(char* src__p /* src: GUESS (medium) */); // sub_1407e16e0
    SKD_METHOD __int64 Destruct();                      // sub_1407e17b0
    SKD_METHOD void* Process3D_1407e1890();             // sub_1407e1890
    SKD_METHOD char ProcessImpacts_1407e1b60();         // sub_1407e1b60
    SKD_METHOD __int64 AddImpact(TESObjectREFR* ref, void* targetLoc /* src: GUESS (medium) (COMMONLIB a_targetLoc) */, void* velocity /* src: GUESS (medium) (COMMONLIB a_velocity) */, char* collidable /* src: GUESS (low) (COMMONLIB a_collidable) */, int shapeKey /* src: GUESS (medium) (COMMONLIB a_arg6) */, bool isSpellCast /* src: GUESS (low) (COMMONLIB a_arg7) */);           // sub_1407e1fd0
    SKD_METHOD ConeProjectile* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_1407e3380
    SKD_METHOD bool CheckLOS(TESObjectREFR* targetRef /* src: GUESS (high) */, bhkWorld* world /* src: GUESS (high) */, float* point /* src: GUESS (high) */);         // sub_1407e2920
    SKD_METHOD bool DoPick(char* excludeNode /* src: GUESS (medium) */, char* collector /* src: GUESS (medium) */, Struct_1407e2c80* outResult__p);                  // sub_1407e2c80
    SKD_METHOD void CheckEnvironment(float delta /* src: GUESS (high) */);   // sub_1407e2e50
    SKD_METHOD unsigned int InitializeCollisionRadiusData(); // sub_1407e3300
};

static_assert(sizeof(ConeProjectile) == 0x220, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, sourceFiles) == 0x08, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, formFlags) == 0x10, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, formID) == 0x14, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, inGameFormFlags) == 0x18, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, formType) == 0x1A, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, pad1B) == 0x1B, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, pad1C) == 0x1C, "ConeProjectile layout");
// inherit.py: base BSHandleRefObject at 0x20 (was offsetof(ConeProjectile, __vftable_BSHandleRefObject_); `inherit.py verify` checks it)
static_assert(offsetof(ConeProjectile, _refCount) == 0x28, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, unk0C) == 0x2C, "ConeProjectile layout");
// inherit.py: base BSTEventSink<BSAnimationGraphEvent> at 0x30 (was offsetof(ConeProjectile, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base IAnimationGraphManagerHolder at 0x38 (was offsetof(ConeProjectile, __vftable_IAnimationGraphManagerHolder_); `inherit.py verify` checks it)
static_assert(offsetof(ConeProjectile, data) == 0x40, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, parentCell) == 0x60, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, loadedData) == 0x68, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, extraList) == 0x70, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, referenceLock) == 0x90, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, refScale) == 0x98, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, modelState) == 0x9A, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, preDestroyed) == 0x9B, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, pad9C) == 0x9C, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, impacts) == 0xA0, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, followOffset) == 0xB0, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, unk0E4) == 0xE4, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, collisionObject) == 0xE8, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, phantomLock) == 0xF0, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, velocity) == 0xF8, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, linearVelocity) == 0x104, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, light) == 0x110, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, pickCache) == 0x118, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, actorCause) == 0x120, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, shooter) == 0x128, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, desiredTarget) == 0x12C, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, sndHandle) == 0x130, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, sndCountdown) == 0x13C, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, aimTargetHandle) == 0x148, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, inventoryEntryData) == 0x150, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, explosion) == 0x158, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, spell) == 0x160, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, castingSource) == 0x168, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, pad16C) == 0x16C, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, avEffect) == 0x170, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, projectileDBFiles) == 0x178, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, muzzleFlashDBHandle) == 0x180, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, clonePoolKey) == 0x188, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, power) == 0x190, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, speedMult) == 0x194, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, range) == 0x198, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, livingTime) == 0x19C, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, weaponDamage) == 0x1A0, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, alpha) == 0x1A4, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, explosionTimer) == 0x1A8, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, minesBlinkSlow) == 0x1AC, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, spreadAngles) == 0x1B0, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, weaponSource) == 0x1B8, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, ammoSource) == 0x1C0, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, distanceMoved) == 0x1C8, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, decidedDecalWidth) == 0x1CC, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, scale) == 0x1D0, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, flags) == 0x1D4, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, artRequested) == 0x1D8, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, animationsLoaded) == 0x1D9, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, unk1DA) == 0x1DA, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, impactResult) == 0x1E0, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, environmentTimer) == 0x1E4, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, coneAngleTangent) == 0x1E8, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, initialCollisionSphereRadius) == 0x1EC, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, origin) == 0x1F0, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, pad1FC) == 0x1FC, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, collisionShape) == 0x200, "ConeProjectile layout");
static_assert(offsetof(ConeProjectile, collisions) == 0x208, "ConeProjectile layout");
