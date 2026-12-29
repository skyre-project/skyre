// Hazard -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/Hazard/Hazard.cpp, src/game/misc/Hazard/Hazard_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESObjectREFR at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESObjectREFR=0
// inherit.py: was __vftable_BSHandleRefObject_ -> the vtable pointer of base BSHandleRefObject at 20
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<BSAnimationGraphEvent> at 30
// inherit.py: was __vftable_IAnimationGraphManagerHolder_ -> the vtable pointer of base IAnimationGraphManagerHolder at 38
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESObjectREFR.h"

struct BGSDialogueBranch;
struct BGSHazard;
struct BGSKeyword;
struct BGSLocation;
struct BGSScene;
struct BSAnimNoteReceiver;
struct BSFaceGenAnimationData;
struct BSFaceGenNiNode;
struct BaseFormComponent;
struct Explosion;
struct ExtraDataList;
struct LOADED_REF_DATA;
struct NiAVObject;
struct NiLight;
struct NiNode;
struct Projectile;
struct TESActorBase;
struct TESAmmo;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectCELL;
struct TESObjectREFR;
struct TESPackage;
struct TESTopicInfo;
struct TargetEntry;
struct TrapEntry;
struct Hazard;

struct Struct_1407ed910;  // classhdr: method type
struct Opaque_1407ed910_owner;  // classhdr: method type
struct Opaque_1402dd7d0_handleArg4;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct BSAnimationGraphEvent;  // classhdr: method type
struct Hazard_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Hazard* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(Hazard* self);
    /* 002 */ void (*ClearDataComponent)(Hazard* self);
    /* 003 */ void (*CopyComponent)(Hazard* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(Hazard* self);
    /* 005 */ void (*ClearData)(Hazard* self);
    /* 006 */ bool (*Load)(Hazard* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(Hazard* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(Hazard* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(Hazard* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(Hazard* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(Hazard* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(Hazard* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(Hazard* self, void* buf);
    /* 00E */ void (*SaveGame)(Hazard* self, void* buf);
    /* 00F */ void (*LoadGame)(Hazard* self, void* buf);
    /* 010 */ void (*InitLoadGame)(Hazard* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(Hazard* self, void* buf);
    /* 012 */ void (*Revert)(Hazard* self, void* buf);
    /* 013 */ void (*InitItemImpl)(Hazard* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(Hazard* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(Hazard* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(Hazard* self);
    /* 018 */ bool (*GetRandomAnim)(Hazard* self);
    /* 019 */ bool (*GetPlayable)(Hazard* self);
    /* 01A */ bool (*IsHeadingMarker)(Hazard* self);
    /* 01B */ bool (*GetDangerous)(Hazard* self);
    /* 01C */ bool (*QHasCurrents)(Hazard* self);
    /* 01D */ bool (*GetObstacle)(Hazard* self);
    /* 01E */ bool (*QIsLODLandObject)(Hazard* self);
    /* 01F */ bool (*GetOnLocalMap)(Hazard* self);
    /* 020 */ bool (*GetMustUpdate)(Hazard* self);
    /* 021 */ void (*SetOnLocalMap)(Hazard* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(Hazard* self);
    /* 023 */ void (*SetDelete)(Hazard* self, bool set);
    /* 024 */ void (*SetAltered)(Hazard* self, bool set);
    /* 025 */ void (*SaveObjectBound)(Hazard* self);
    /* 026 */ void (*LoadObjectBound)(Hazard* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(Hazard* self);
    /* 028 */ bool (*IsObject)(Hazard* self);
    /* 029 */ bool (*IsMagicItem)(Hazard* self);
    /* 02A */ bool (*IsWater)(Hazard* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(Hazard* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(Hazard* self);
    /* 02D */ uint32_t (*GetRefCount)(Hazard* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(Hazard* self, void* tag);
    /* 02F */ void (*Copy)(Hazard* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(Hazard* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(Hazard* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(Hazard* self);
    /* 033 */ bool (*SetFormEditorID)(Hazard* self, const char* str);
    /* 034 */ bool (*IsParentForm)(Hazard* self);
    /* 035 */ bool (*IsParentFormTree)(Hazard* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(Hazard* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(Hazard* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(Hazard* self);
    /* 03A */ bool (*QAvailableInGame)(Hazard* self);
    /* 03B */ void (*Predestroy)(Hazard* self);
    /* 03C */ BGSLocation* (*GetEditorLocation1)(Hazard* self);
    /* 03D */ bool (*GetEditorLocation2)(Hazard* self, void* outPos, void* outRot, void* outWorldOrCell, TESObjectCELL* fallback);
    /* 03E */ void (*ForceEditorLocation)(Hazard* self, BGSLocation* location);
    /* 03F */ void (*Update3DPosition)(Hazard* self, bool warp);
    /* 040 */ void (*UpdateSoundCallBack)(Hazard* self, bool endSceneAction);
    /* 041 */ bool (*SetDialogueWithPlayer)(Hazard* self, bool flag, bool forceGreet, TESTopicInfo* topic);
    /* 042 */ void (*DamageObject)(Hazard* self, float objectHealth, bool arg3);
    /* 043 */ bool (*GetFullLODRef)(Hazard* self);
    /* 044 */ void (*SetFullLODRef)(Hazard* self, bool set);
    /* 045 */ void* (*GetSequencer)(Hazard* self);
    /* 046 */ bool (*QCanUpdateSync)(Hazard* self);
    /* 047 */ bool (*GetAllowPromoteToPersistent)(Hazard* self);
    /* 048 */ bool (*HasKeywordHelper)(Hazard* self, BGSKeyword* keyword);
    /* 049 */ TESPackage* (*CheckForCurrentAliasPackage)(Hazard* self);
    /* 04A */ BGSScene* (*GetCurrentScene)(Hazard* self);
    /* 04B */ void (*SetCurrentScene)(Hazard* self, BGSScene* scene);
    /* 04C */ bool (*UpdateInDialogue)(Hazard* self, void* response, bool unused);
    /* 04D */ BGSDialogueBranch* (*GetExclusiveBranch)(Hazard* self);
    /* 04E */ void (*SetExclusiveBranch)(Hazard* self, BGSDialogueBranch* branch);
    /* 04F */ void (*StopCurrentDialogue)(Hazard* self);
    /* 050 */ void (*SetActorCause)(Hazard* self, void* cause);
    /* 051 */ void* (*GetActorCause)(Hazard* self);
    /* 052 */ void* GetStartingAngle;
    /* 053 */ void* GetStartingLocation;
    /* 054 */ void (*SetStartingPosition)(Hazard* self, void* pos);
    /* 055 */ void (*UpdateRefLight)(Hazard* self);
    /* 056 */ void* RemoveItem;
    /* 057 */ bool (*AddWornItem)(Hazard* self, TESBoundObject* item, int32_t count, bool forceEquip, uint32_t arg4, uint32_t arg5);
    /* 058 */ void (*DoTrap1)(Hazard* self, void* data);
    /* 059 */ void (*DoTrap2)(Hazard* self, TrapEntry* trap, TargetEntry* target);
    /* 05A */ void (*AddObjectToContainer)(Hazard* self, TESBoundObject* object, ExtraDataList* extraList, int32_t count, TESObjectREFR* fromRefr);
    /* 05B */ void* GetLookingAtLocation;
    /* 05C */ void* GetMagicCaster;
    /* 05D */ void* (*GetMagicTarget)(Hazard* self);
    /* 05E */ bool (*IsChild)(Hazard* self);
    /* 05F */ TESActorBase* (*GetTemplateActorBase)(Hazard* self);
    /* 060 */ void (*SetTemplateActorBase)(Hazard* self, TESActorBase* template_);
    /* 061 */ BSFaceGenNiNode* (*GetFaceNodeSkinned)(Hazard* self);
    /* 062 */ BSFaceGenNiNode* (*GetFaceNode)(Hazard* self);
    /* 063 */ BSFaceGenAnimationData* (*GetFaceGenAnimationData)(Hazard* self);
    /* 064 */ bool (*ClampToGround)(Hazard* self);
    /* 065 */ bool (*DetachHavok)(Hazard* self, NiAVObject* obj3D);
    /* 066 */ void (*InitHavok)(Hazard* self);
    /* 067 */ void* InitRagdollShapes;  // src: GUESS (confidence: low)
    /* 068 */ void* UpdateRagdollShapes;  // src: GUESS (confidence: low)
    /* 069 */ void* RemoveRagdollShapes;  // src: GUESS (confidence: low)
    /* 06A */ NiAVObject* (*Load3D)(Hazard* self, bool backgroundLoading);
    /* 06B */ void (*Release3DRelatedData)(Hazard* self);
    /* 06C */ void (*Set3D)(Hazard* self, NiAVObject* object, bool queue3DTasks);
    /* 06D */ bool (*ShouldBackgroundClone)(Hazard* self);
    /* 06E */ void* IsReadyForAttach;  // src: FO4_PDB
    /* 06F */ NiAVObject* (*Get3D1)(Hazard* self, bool firstPerson);
    /* 070 */ NiAVObject* (*Get3D2)(Hazard* self);
    /* 071 */ bool (*Is3rdPersonVisible)(Hazard* self);
    /* 072 */ bool (*PopulateGraphProjectsToLoad)(Hazard* self);
    /* 073 */ void* GetBoundMin;
    /* 074 */ void* GetBoundMax;
    /* 075 */ void* GetCurrentWeaponAnimType;  // src: LE_MAP
    /* 076 */ bool (*InitNonNPCAnimation)(Hazard* self, NiNode* nodeForAnim);
    /* 077 */ bool (*CheckAndFixSkinAndBoneOrder)(Hazard* self, NiNode* nodeToTest);
    /* 078 */ void* InitKFAnimation;  // src: LE_MAP
    /* 079 */ void (*ModifyAnimationUpdateData)(Hazard* self, void* data);
    /* 07A */ bool (*ShouldSaveAnimationOnUnloading)(Hazard* self);
    /* 07B */ bool (*ShouldSaveAnimationOnSaving)(Hazard* self);
    /* 07C */ bool (*ShouldPerformRevert)(Hazard* self);
    /* 07D */ void (*UpdateAnimation)(Hazard* self, float delta);
    /* 07E */ void* (*GetBiped1)(Hazard* self, bool firstPerson);
    /* 07F */ void* (*GetBiped2)(Hazard* self);
    /* 080 */ void* (*GetCurrentBiped)(Hazard* self);
    /* 081 */ void (*SetBiped)(Hazard* self, void* biped);
    /* 082 */ void* RemoveWeapon;
    /* 083 */ void* Unk_83;
    /* 084 */ void (*SetObjectReference)(Hazard* self, TESBoundObject* object);
    /* 085 */ void (*MoveHavok)(Hazard* self, bool forceRec);
    /* 086 */ void (*GetLinearVelocity)(Hazard* self, void* velocity);
    /* 087 */ void (*SetActionComplete)(Hazard* self, bool set);
    /* 088 */ void (*SetMovementComplete)(Hazard* self, bool set);
    /* 089 */ void (*Disable)(Hazard* self);
    /* 08A */ void (*ResetInventory)(Hazard* self, bool leveledOnly);
    /* 08B */ NiNode* (*GetFireNode)(Hazard* self);
    /* 08C */ void (*SetFireNode)(Hazard* self, NiNode* fireNode);
    /* 08D */ NiAVObject* (*GetCurrent3D)(Hazard* self);
    /* 08E */ Explosion* (*AsExplosion)(Hazard* self);
    /* 08F */ Projectile* (*AsProjectile)(Hazard* self);
    /* 090 */ bool (*OnAddCellPerformQueueReference)(Hazard* self, TESObjectCELL* cell);
    /* 091 */ void (*DoMoveToHigh)(Hazard* self);
    /* 092 */ void (*TryMoveToMiddleLow)(Hazard* self);
    /* 093 */ bool (*TryChangeSkyCellActorsProcessLevel)(Hazard* self);
    /* 094 */ void* SetDisplayGeometry;  // src: FO4_PDB
    /* 095 */ void (*TryUpdateActorLastSeenTime)(Hazard* self);
    /* 096 */ void* SaveGameTest;  // src: LE_MAP
    /* 097 */ TESObjectCELL* (*GetSaveParentCell)(Hazard* self);
    /* 098 */ void (*SetParentCell)(Hazard* self, TESObjectCELL* cell);
    /* 099 */ bool (*IsDead)(Hazard* self, bool notEssential);
    /* 09A */ BSAnimNoteReceiver* (*CreateAnimNoteReceiver)(Hazard* self);
    /* 09B */ BSAnimNoteReceiver* (*GetAnimNoteReceiver)(Hazard* self);
    /* 09C */ bool (*ProcessInWater)(Hazard* self, void* collidable, float waterHeight, float deltaTime);
    /* 09D */ bool (*ApplyCurrent)(Hazard* self, float velocityTime, void* velocity);
    /* 09E */ TESAmmo* (*GetCurrentAmmo)(Hazard* self);
    /* 09F */ void* (*GetDecalGroup)(Hazard* self);
    /* 0A0 */ void* GetProjectileLaunchAngles;  // src: GUESS (confidence: medium)
    /* 0A1 */ void (*UnequipItem)(Hazard* self, uint64_t arg1, TESBoundObject* object);
    /* 0A2 */ void (*Initialize)(Hazard* self);
    /* 0A3 */ void* Unk_A3;
    /* 0A4 */ bool (*IsPermanent)(Hazard* self);
};
static_assert(sizeof(Hazard_vtbl) == 0x528, "Hazard vtable");

struct ShaderReferenceEffect;  // classhdr: method type
struct Hazard : public TESObjectREFR {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Hazard();                           // slot 000
    virtual void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00E  retail: sub_1407ee360
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00F  sub_1407ee4b0
    virtual SKD_METHOD void FinishLoadGame(BGSLoadFormBuffer* changeBuf__p /* src: GUESS (high) */) override; // slot 011  sub_1407ee630
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 012  sub_1407ee680
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_1407ee2f0
    virtual void SetActorCause(void* cause) override;   // slot 050  retail: sub_1407ee740
    virtual long long Release3DRelatedData() override;  // slot 06B  retail: sub_1407edff0
    virtual bool OnAddCellPerformQueueReference(TESObjectCELL* cell) override; // slot 090  retail: sub_1407ee9c0
    virtual SKD_METHOD int Initialize();                // slot 0A2  sub_1407edf50
    virtual void Unk_A3();                              // slot 0A3  signature unknown
    virtual SKD_METHOD bool IsPermanent();              // slot 0A4  sub_1407ee8d0

    // flat union member was: const Hazard_vtbl* vtbl;                      // classhdr: vtable access

    clib::ModelDBHandle hazardDBHandle;       // A0  ModelDBHandle
    uint32_t ownerActor;                      // A8  ActorHandle
    float age;                                // AC
    float lifetime;                           // B0
    float targetTimer;                        // B4
    float radius;                             // B8
    float magnitude;                          // BC
    BGSHazard* hazard;                        // C0
    NiLight* light;                           // C8  NiPointer<NiLight>
    clib::BSSoundHandle sound;                // D0  BSSoundHandle
    uint32_t flags;                           // DC  REX::TEnumSet<Flags, std::uint32_t>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD Hazard* Construct_1407ed880();           // sub_1407ed880
    SKD_METHOD Hazard* Construct_1407ed910(Struct_1407ed910* objRef /* src: GUESS (medium) */, Opaque_1407ed910_owner* owner /* src: GUESS (medium) */, Opaque_1402dd7d0_handleArg4* pos /* src: GUESS (medium) */, int* actorCause /* src: GUESS (medium) */); // sub_1407ed910
    SKD_METHOD void** Destruct_1407eda30();                       // sub_1407eda30
    SKD_METHOD void Release3DRelatedData_1407edff0();   // sub_1407edff0
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */);           // sub_1407ee360
    SKD_METHOD BSEventNotifyControl ProcessEvent(BSAnimationGraphEvent* a_event /* src: GUESS (medium) */);           // sub_1407ee700
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407ef6e0
    SKD_METHOD void Update(float dt /* src: GUESS (medium) */); // sub_1407ee0a0
    SKD_METHOD long long DetachLight();                 // sub_1407ee870
    SKD_METHOD void HandleExpiredReference();           // sub_1407ee900
    SKD_METHOD bool StartSounds();                      // sub_1407ee9d0
    SKD_METHOD void KillNow();                          // sub_1407eec00
    SKD_METHOD char CheckInit3D();                      // sub_1407eec90
    SKD_METHOD void Kill();                             // sub_1407edef0
    SKD_METHOD void SetActorCause_1407ee740(unsigned int* causeHandle /* src: GUESS (medium) */); // sub_1407ee740
    SKD_METHOD long long AttachLight();                 // sub_1407ee770
    static SKD_METHOD void QueuedClear(ShaderReferenceEffect* self); // sub_1407ee940
    SKD_METHOD long long FindTargets();                 // sub_1407eeab0
    SKD_METHOD char GetHazardArtReady();                // sub_1407eeb90
    static SKD_METHOD void* Spawn(void* d__p);          // sub_1407edab0
};

static_assert(sizeof(Hazard) == 0xE0, "Hazard layout");
static_assert(offsetof(Hazard, sourceFiles) == 0x08, "Hazard layout");
static_assert(offsetof(Hazard, formFlags) == 0x10, "Hazard layout");
static_assert(offsetof(Hazard, formID) == 0x14, "Hazard layout");
static_assert(offsetof(Hazard, inGameFormFlags) == 0x18, "Hazard layout");
static_assert(offsetof(Hazard, formType) == 0x1A, "Hazard layout");
static_assert(offsetof(Hazard, pad1B) == 0x1B, "Hazard layout");
static_assert(offsetof(Hazard, pad1C) == 0x1C, "Hazard layout");
// inherit.py: base BSHandleRefObject at 0x20 (was offsetof(Hazard, __vftable_BSHandleRefObject_); `inherit.py verify` checks it)
static_assert(offsetof(Hazard, _refCount) == 0x28, "Hazard layout");
static_assert(offsetof(Hazard, unk0C) == 0x2C, "Hazard layout");
// inherit.py: base BSTEventSink<BSAnimationGraphEvent> at 0x30 (was offsetof(Hazard, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base IAnimationGraphManagerHolder at 0x38 (was offsetof(Hazard, __vftable_IAnimationGraphManagerHolder_); `inherit.py verify` checks it)
static_assert(offsetof(Hazard, data) == 0x40, "Hazard layout");
static_assert(offsetof(Hazard, parentCell) == 0x60, "Hazard layout");
static_assert(offsetof(Hazard, loadedData) == 0x68, "Hazard layout");
static_assert(offsetof(Hazard, extraList) == 0x70, "Hazard layout");
static_assert(offsetof(Hazard, referenceLock) == 0x90, "Hazard layout");
static_assert(offsetof(Hazard, refScale) == 0x98, "Hazard layout");
static_assert(offsetof(Hazard, modelState) == 0x9A, "Hazard layout");
static_assert(offsetof(Hazard, preDestroyed) == 0x9B, "Hazard layout");
static_assert(offsetof(Hazard, pad9C) == 0x9C, "Hazard layout");
static_assert(offsetof(Hazard, hazardDBHandle) == 0xA0, "Hazard layout");
static_assert(offsetof(Hazard, ownerActor) == 0xA8, "Hazard layout");
static_assert(offsetof(Hazard, age) == 0xAC, "Hazard layout");
static_assert(offsetof(Hazard, lifetime) == 0xB0, "Hazard layout");
static_assert(offsetof(Hazard, targetTimer) == 0xB4, "Hazard layout");
static_assert(offsetof(Hazard, radius) == 0xB8, "Hazard layout");
static_assert(offsetof(Hazard, magnitude) == 0xBC, "Hazard layout");
static_assert(offsetof(Hazard, hazard) == 0xC0, "Hazard layout");
static_assert(offsetof(Hazard, light) == 0xC8, "Hazard layout");
static_assert(offsetof(Hazard, sound) == 0xD0, "Hazard layout");
static_assert(offsetof(Hazard, flags) == 0xDC, "Hazard layout");
