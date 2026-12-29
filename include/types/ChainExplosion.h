// ChainExplosion -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ChainExplosion/ChainExplosion.cpp, src/game/misc/ChainExplosion/ChainExplosion_p2.cpp, src/game/misc/ChainExplosion/ChainExplosion_p3.cpp;
// keep it in step with the class file.
// REAL BASES: Explosion at 00, BSTEventSink<BeamProjectileImpactEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BeamProjectileImpactEvent>) at 148 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at Explosion=0, BSTEventSink<BeamProjectileImpactEvent>=148
// inherit.py: was __vftable_BSHandleRefObject_ -> the vtable pointer of base BSHandleRefObject at 20
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<BSAnimationGraphEvent> at 30
// inherit.py: was __vftable_BSTEventSink__148 -> the vtable pointer of base BSTEventSink<BeamProjectileImpactEvent> at 148
// inherit.py: was __vftable_IAnimationGraphManagerHolder_ -> the vtable pointer of base IAnimationGraphManagerHolder at 38
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/Explosion.h"
#include "types/BSTEvent.h"

struct ActorCause;
struct BGSDialogueBranch;
struct BGSKeyword;
struct BGSLocation;
struct BGSProjectile;
struct BGSScene;
struct BSAnimNoteReceiver;
struct BSFaceGenAnimationData;
struct BSFaceGenNiNode;
struct BaseFormComponent;
struct Explosion;
struct ExtraDataList;
struct LOADED_REF_DATA;
struct NiAVObject;
struct NiNode;
struct NiPointLight;
struct NonActorMagicCaster;
struct Projectile;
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
struct ChainExplosion;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct BeamProjectileImpactEvent;  // classhdr: method type
struct ChainExplosion_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ChainExplosion* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(ChainExplosion* self);
    /* 002 */ void (*ClearDataComponent)(ChainExplosion* self);
    /* 003 */ void (*CopyComponent)(ChainExplosion* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(ChainExplosion* self);
    /* 005 */ void (*ClearData)(ChainExplosion* self);
    /* 006 */ bool (*Load)(ChainExplosion* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(ChainExplosion* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(ChainExplosion* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(ChainExplosion* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(ChainExplosion* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(ChainExplosion* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(ChainExplosion* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(ChainExplosion* self, void* buf);
    /* 00E */ void (*SaveGame)(ChainExplosion* self, void* buf);
    /* 00F */ void (*LoadGame)(ChainExplosion* self, void* buf);
    /* 010 */ void (*InitLoadGame)(ChainExplosion* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(ChainExplosion* self, void* buf);
    /* 012 */ void (*Revert)(ChainExplosion* self, void* buf);
    /* 013 */ void (*InitItemImpl)(ChainExplosion* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(ChainExplosion* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(ChainExplosion* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(ChainExplosion* self);
    /* 018 */ bool (*GetRandomAnim)(ChainExplosion* self);
    /* 019 */ bool (*GetPlayable)(ChainExplosion* self);
    /* 01A */ bool (*IsHeadingMarker)(ChainExplosion* self);
    /* 01B */ bool (*GetDangerous)(ChainExplosion* self);
    /* 01C */ bool (*QHasCurrents)(ChainExplosion* self);
    /* 01D */ bool (*GetObstacle)(ChainExplosion* self);
    /* 01E */ bool (*QIsLODLandObject)(ChainExplosion* self);
    /* 01F */ bool (*GetOnLocalMap)(ChainExplosion* self);
    /* 020 */ bool (*GetMustUpdate)(ChainExplosion* self);
    /* 021 */ void (*SetOnLocalMap)(ChainExplosion* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(ChainExplosion* self);
    /* 023 */ void (*SetDelete)(ChainExplosion* self, bool set);
    /* 024 */ void (*SetAltered)(ChainExplosion* self, bool set);
    /* 025 */ void (*SaveObjectBound)(ChainExplosion* self);
    /* 026 */ void (*LoadObjectBound)(ChainExplosion* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(ChainExplosion* self);
    /* 028 */ bool (*IsObject)(ChainExplosion* self);
    /* 029 */ bool (*IsMagicItem)(ChainExplosion* self);
    /* 02A */ bool (*IsWater)(ChainExplosion* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(ChainExplosion* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(ChainExplosion* self);
    /* 02D */ uint32_t (*GetRefCount)(ChainExplosion* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(ChainExplosion* self, void* tag);
    /* 02F */ void (*Copy)(ChainExplosion* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(ChainExplosion* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(ChainExplosion* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(ChainExplosion* self);
    /* 033 */ bool (*SetFormEditorID)(ChainExplosion* self, const char* str);
    /* 034 */ bool (*IsParentForm)(ChainExplosion* self);
    /* 035 */ bool (*IsParentFormTree)(ChainExplosion* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(ChainExplosion* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(ChainExplosion* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(ChainExplosion* self);
    /* 03A */ bool (*QAvailableInGame)(ChainExplosion* self);
    /* 03B */ void (*Predestroy)(ChainExplosion* self);
    /* 03C */ BGSLocation* (*GetEditorLocation1)(ChainExplosion* self);
    /* 03D */ bool (*GetEditorLocation2)(ChainExplosion* self, void* outPos, void* outRot, void* outWorldOrCell, TESObjectCELL* fallback);
    /* 03E */ void (*ForceEditorLocation)(ChainExplosion* self, BGSLocation* location);
    /* 03F */ void (*Update3DPosition)(ChainExplosion* self, bool warp);
    /* 040 */ void (*UpdateSoundCallBack)(ChainExplosion* self, bool endSceneAction);
    /* 041 */ bool (*SetDialogueWithPlayer)(ChainExplosion* self, bool flag, bool forceGreet, TESTopicInfo* topic);
    /* 042 */ void (*DamageObject)(ChainExplosion* self, float objectHealth, bool arg3);
    /* 043 */ bool (*GetFullLODRef)(ChainExplosion* self);
    /* 044 */ void (*SetFullLODRef)(ChainExplosion* self, bool set);
    /* 045 */ void* (*GetSequencer)(ChainExplosion* self);
    /* 046 */ bool (*QCanUpdateSync)(ChainExplosion* self);
    /* 047 */ bool (*GetAllowPromoteToPersistent)(ChainExplosion* self);
    /* 048 */ bool (*HasKeywordHelper)(ChainExplosion* self, BGSKeyword* keyword);
    /* 049 */ TESPackage* (*CheckForCurrentAliasPackage)(ChainExplosion* self);
    /* 04A */ BGSScene* (*GetCurrentScene)(ChainExplosion* self);
    /* 04B */ void (*SetCurrentScene)(ChainExplosion* self, BGSScene* scene);
    /* 04C */ bool (*UpdateInDialogue)(ChainExplosion* self, void* response, bool unused);
    /* 04D */ BGSDialogueBranch* (*GetExclusiveBranch)(ChainExplosion* self);
    /* 04E */ void (*SetExclusiveBranch)(ChainExplosion* self, BGSDialogueBranch* branch);
    /* 04F */ void (*StopCurrentDialogue)(ChainExplosion* self);
    /* 050 */ void (*SetActorCause)(ChainExplosion* self, void* cause);
    /* 051 */ void* (*GetActorCause)(ChainExplosion* self);
    /* 052 */ void* GetStartingAngle;
    /* 053 */ void* GetStartingLocation;
    /* 054 */ void (*SetStartingPosition)(ChainExplosion* self, void* pos);
    /* 055 */ void (*UpdateRefLight)(ChainExplosion* self);
    /* 056 */ void* RemoveItem;
    /* 057 */ bool (*AddWornItem)(ChainExplosion* self, TESBoundObject* item, int32_t count, bool forceEquip, uint32_t arg4, uint32_t arg5);
    /* 058 */ void (*DoTrap1)(ChainExplosion* self, void* data);
    /* 059 */ void (*DoTrap2)(ChainExplosion* self, TrapEntry* trap, TargetEntry* target);
    /* 05A */ void (*AddObjectToContainer)(ChainExplosion* self, TESBoundObject* object, ExtraDataList* extraList, int32_t count, TESObjectREFR* fromRefr);
    /* 05B */ void* GetLookingAtLocation;
    /* 05C */ void* GetMagicCaster;
    /* 05D */ void* (*GetMagicTarget)(ChainExplosion* self);
    /* 05E */ bool (*IsChild)(ChainExplosion* self);
    /* 05F */ TESActorBase* (*GetTemplateActorBase)(ChainExplosion* self);
    /* 060 */ void (*SetTemplateActorBase)(ChainExplosion* self, TESActorBase* template_);
    /* 061 */ BSFaceGenNiNode* (*GetFaceNodeSkinned)(ChainExplosion* self);
    /* 062 */ BSFaceGenNiNode* (*GetFaceNode)(ChainExplosion* self);
    /* 063 */ BSFaceGenAnimationData* (*GetFaceGenAnimationData)(ChainExplosion* self);
    /* 064 */ bool (*ClampToGround)(ChainExplosion* self);
    /* 065 */ bool (*DetachHavok)(ChainExplosion* self, NiAVObject* obj3D);
    /* 066 */ void (*InitHavok)(ChainExplosion* self);
    /* 067 */ void* InitRagdollShapes;  // src: GUESS (confidence: low)
    /* 068 */ void* UpdateRagdollShapes;  // src: GUESS (confidence: low)
    /* 069 */ void* RemoveRagdollShapes;  // src: GUESS (confidence: low)
    /* 06A */ NiAVObject* (*Load3D)(ChainExplosion* self, bool backgroundLoading);
    /* 06B */ void (*Release3DRelatedData)(ChainExplosion* self);
    /* 06C */ void (*Set3D)(ChainExplosion* self, NiAVObject* object, bool queue3DTasks);
    /* 06D */ bool (*ShouldBackgroundClone)(ChainExplosion* self);
    /* 06E */ void* IsReadyForAttach;  // src: FO4_PDB
    /* 06F */ NiAVObject* (*Get3D1)(ChainExplosion* self, bool firstPerson);
    /* 070 */ NiAVObject* (*Get3D2)(ChainExplosion* self);
    /* 071 */ bool (*Is3rdPersonVisible)(ChainExplosion* self);
    /* 072 */ bool (*PopulateGraphProjectsToLoad)(ChainExplosion* self);
    /* 073 */ void* GetBoundMin;
    /* 074 */ void* GetBoundMax;
    /* 075 */ void* GetCurrentWeaponAnimType;  // src: LE_MAP
    /* 076 */ bool (*InitNonNPCAnimation)(ChainExplosion* self, NiNode* nodeForAnim);
    /* 077 */ bool (*CheckAndFixSkinAndBoneOrder)(ChainExplosion* self, NiNode* nodeToTest);
    /* 078 */ void* InitKFAnimation;  // src: LE_MAP
    /* 079 */ void (*ModifyAnimationUpdateData)(ChainExplosion* self, void* data);
    /* 07A */ bool (*ShouldSaveAnimationOnUnloading)(ChainExplosion* self);
    /* 07B */ bool (*ShouldSaveAnimationOnSaving)(ChainExplosion* self);
    /* 07C */ bool (*ShouldPerformRevert)(ChainExplosion* self);
    /* 07D */ void (*UpdateAnimation)(ChainExplosion* self, float delta);
    /* 07E */ void* (*GetBiped1)(ChainExplosion* self, bool firstPerson);
    /* 07F */ void* (*GetBiped2)(ChainExplosion* self);
    /* 080 */ void* (*GetCurrentBiped)(ChainExplosion* self);
    /* 081 */ void (*SetBiped)(ChainExplosion* self, void* biped);
    /* 082 */ void* RemoveWeapon;
    /* 083 */ void* Unk_83;
    /* 084 */ void (*SetObjectReference)(ChainExplosion* self, TESBoundObject* object);
    /* 085 */ void (*MoveHavok)(ChainExplosion* self, bool forceRec);
    /* 086 */ void (*GetLinearVelocity)(ChainExplosion* self, void* velocity);
    /* 087 */ void (*SetActionComplete)(ChainExplosion* self, bool set);
    /* 088 */ void (*SetMovementComplete)(ChainExplosion* self, bool set);
    /* 089 */ void (*Disable)(ChainExplosion* self);
    /* 08A */ void (*ResetInventory)(ChainExplosion* self, bool leveledOnly);
    /* 08B */ NiNode* (*GetFireNode)(ChainExplosion* self);
    /* 08C */ void (*SetFireNode)(ChainExplosion* self, NiNode* fireNode);
    /* 08D */ NiAVObject* (*GetCurrent3D)(ChainExplosion* self);
    /* 08E */ Explosion* (*AsExplosion)(ChainExplosion* self);
    /* 08F */ Projectile* (*AsProjectile)(ChainExplosion* self);
    /* 090 */ bool (*OnAddCellPerformQueueReference)(ChainExplosion* self, TESObjectCELL* cell);
    /* 091 */ void (*DoMoveToHigh)(ChainExplosion* self);
    /* 092 */ void (*TryMoveToMiddleLow)(ChainExplosion* self);
    /* 093 */ bool (*TryChangeSkyCellActorsProcessLevel)(ChainExplosion* self);
    /* 094 */ void* SetDisplayGeometry;  // src: FO4_PDB
    /* 095 */ void (*TryUpdateActorLastSeenTime)(ChainExplosion* self);
    /* 096 */ void* SaveGameTest;  // src: LE_MAP
    /* 097 */ TESObjectCELL* (*GetSaveParentCell)(ChainExplosion* self);
    /* 098 */ void (*SetParentCell)(ChainExplosion* self, TESObjectCELL* cell);
    /* 099 */ bool (*IsDead)(ChainExplosion* self, bool notEssential);
    /* 09A */ BSAnimNoteReceiver* (*CreateAnimNoteReceiver)(ChainExplosion* self);
    /* 09B */ BSAnimNoteReceiver* (*GetAnimNoteReceiver)(ChainExplosion* self);
    /* 09C */ bool (*ProcessInWater)(ChainExplosion* self, void* collidable, float waterHeight, float deltaTime);
    /* 09D */ bool (*ApplyCurrent)(ChainExplosion* self, float velocityTime, void* velocity);
    /* 09E */ TESAmmo* (*GetCurrentAmmo)(ChainExplosion* self);
    /* 09F */ void* (*GetDecalGroup)(ChainExplosion* self);
    /* 0A0 */ void* GetProjectileLaunchAngles;  // src: GUESS (confidence: medium)
    /* 0A1 */ void (*UnequipItem)(ChainExplosion* self, uint64_t arg1, TESBoundObject* object);
    /* 0A2 */ void (*Initialize)(ChainExplosion* self);
    /* 0A3 */ void (*Update)(ChainExplosion* self, float delta);
    /* 0A4 */ void (*FindTargets)(ChainExplosion* self);
};
static_assert(sizeof(ChainExplosion_vtbl) == 0x528, "ChainExplosion vtable");

struct ChainExplosion : public Explosion, public BSTEventSinkT<BeamProjectileImpactEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ChainExplosion();                   // slot 000
    virtual void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00E  retail: sub_14064b7b0
    virtual void LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (high) */) override; // slot 00F  retail: sub_14064b980
    virtual void InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 010  retail: sub_14064bb80
    virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 011  retail: sub_14064bb90
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) override; // slot 012  sub_14064bba0
    virtual void Initialize() override;                 // slot 0A2  retail: sub_14064b630
    virtual long long Update(float deltaTime /* src: GUESS (high) */) override; // slot 0A3  retail: sub_14064b650
    virtual void FindTargets() override;                // slot 0A4  retail: sub_14064bd80

    // flat union member was: const ChainExplosion_vtbl* vtbl;              // classhdr: vtable access

    clib::NiPoint3 nextOrigin;                // 150  NiPoint3
    unsigned char _pad_15C[0x4];
    clib::BSTArray<uint32_t> pastTargets;     // 160  BSTArray<ActorHandle>
    uint32_t currentTarget;                   // 178  ActorHandle
    uint32_t projectileHandle;                // 17C  std::uint32_t  // src: FO4_PDB +0x17C (old: unk17C)
    BGSProjectile* projectileBase;            // 180
    uint64_t spell;                           // 188  std::uint64_t  // src: FO4_PDB +0x188 (old: unk188)
    uint32_t castingSource;                   // 190  std::uint32_t  // src: FO4_PDB +0x190 (old: unk190)
    float timer;                              // 194
    float effectiveness;                      // 198
    float projectilePower;                    // 19C  // src: FO4_PDB +0x19C (old: unk19C)
    bool waiting;                             // 1A0
    uint8_t pad1A1[7];                        // 1A1  std::uint8_t [7]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct(char* spawnData /* src: GUESS (medium) */);               // sub_14064b370
    SKD_METHOD int Update_14064b650(float delta /* src: GUESS (medium) */); // sub_14064b650
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */);           // sub_14064b7b0
    SKD_METHOD long long LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */);           // sub_14064b980
    SKD_METHOD bool FindNextTarget();                   // sub_14064be80
    SKD_METHOD unsigned SetCurrentTarget(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_14064c130
    SKD_METHOD ChainExplosion* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);       // sub_14064c740
    virtual SKD_METHOD BSEventNotifyControl ProcessEvent(const BeamProjectileImpactEvent* src_ /* src: GUESS (medium) */, BSTEventSourceT<BeamProjectileImpactEvent>* listenerSet /* src: GUESS (low) */) override; // base BSTEventSink<BeamProjectileImpactEvent> at 148, slot 001  sub_14064bc70
    SKD_METHOD void* Destruct();                        // sub_14064b510
    SKD_METHOD bool ProcessTarget(float dt /* src: GUESS (medium) */); // sub_14064bd90
    SKD_METHOD void LaunchProjectile();                 // sub_14064c1d0
};

static_assert(sizeof(ChainExplosion) == 0x1A8, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, sourceFiles) == 0x08, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, formFlags) == 0x10, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, formID) == 0x14, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, inGameFormFlags) == 0x18, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, formType) == 0x1A, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, pad1B) == 0x1B, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, pad1C) == 0x1C, "ChainExplosion layout");
// inherit.py: base BSHandleRefObject at 0x20 (was offsetof(ChainExplosion, __vftable_BSHandleRefObject_); `inherit.py verify` checks it)
static_assert(offsetof(ChainExplosion, _refCount) == 0x28, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, unk0C) == 0x2C, "ChainExplosion layout");
// inherit.py: base BSTEventSink<BSAnimationGraphEvent> at 0x30 (was offsetof(ChainExplosion, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base IAnimationGraphManagerHolder at 0x38 (was offsetof(ChainExplosion, __vftable_IAnimationGraphManagerHolder_); `inherit.py verify` checks it)
static_assert(offsetof(ChainExplosion, data) == 0x40, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, parentCell) == 0x60, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, loadedData) == 0x68, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, extraList) == 0x70, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, referenceLock) == 0x90, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, refScale) == 0x98, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, modelState) == 0x9A, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, preDestroyed) == 0x9B, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, pad9C) == 0x9C, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, explosionDBHandle) == 0xA0, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, age) == 0xA8, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, lifetime) == 0xAC, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, hitTime) == 0xB0, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, radius) == 0xB4, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, imodRadius) == 0xB8, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, damageMult) == 0xBC, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, phantom) == 0xC0, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, targetList) == 0xC8, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, targetListNext) == 0xD0, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, sound01) == 0xD8, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, sound02) == 0xE4, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, light) == 0xF0, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, actorOwner) == 0xF8, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, explodedRefHandle) == 0xFC, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, createdRefHandle) == 0x100, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, pad104) == 0x104, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, actorCause) == 0x108, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, magicCaster) == 0x110, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, weaponSource) == 0x118, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, frameCount) == 0x120, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, closestPoint) == 0x124, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, negativeVelocity) == 0x130, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, damage) == 0x13C, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, scale) == 0x140, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, flags) == 0x144, "ChainExplosion layout");
// inherit.py: base BSTEventSink<BeamProjectileImpactEvent> at 0x148 (was offsetof(ChainExplosion, __vftable_BSTEventSink__148); `inherit.py verify` checks it)
static_assert(offsetof(ChainExplosion, nextOrigin) == 0x150, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, pastTargets) == 0x160, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, currentTarget) == 0x178, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, projectileHandle) == 0x17C, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, projectileBase) == 0x180, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, spell) == 0x188, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, castingSource) == 0x190, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, timer) == 0x194, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, effectiveness) == 0x198, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, projectilePower) == 0x19C, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, waiting) == 0x1A0, "ChainExplosion layout");
static_assert(offsetof(ChainExplosion, pad1A1) == 0x1A1, "ChainExplosion layout");
