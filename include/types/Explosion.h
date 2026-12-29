// Explosion -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/Explosion/Explosion.cpp, src/game/misc/Explosion/Explosion_p2.cpp, src/game/misc/Explosion/Explosion_p3.cpp, src/game/misc/Explosion/Explosion_p4.cpp, src/game/misc/Explosion/Explosion_p5.cpp;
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

struct ActorCause;
struct BGSDialogueBranch;
struct BGSKeyword;
struct BGSLocation;
struct BGSScene;
struct BSAnimNoteReceiver;
struct BSFaceGenAnimationData;
struct BSFaceGenNiNode;
struct BaseFormComponent;
struct ExtraDataList;
struct LOADED_REF_DATA;
struct NiAVObject;
struct NiNode;
struct NiPointLight;
struct NonActorMagicCaster;
struct Projectile;
struct Struct_1407e4090;
struct Struct_1407e5750;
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
struct bhkSerializable;
struct Explosion;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct bhkRefObject;  // classhdr: method type
struct Explosion_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Explosion* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(Explosion* self);
    /* 002 */ void (*ClearDataComponent)(Explosion* self);
    /* 003 */ void (*CopyComponent)(Explosion* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(Explosion* self);
    /* 005 */ void (*ClearData)(Explosion* self);
    /* 006 */ bool (*Load)(Explosion* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(Explosion* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(Explosion* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(Explosion* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(Explosion* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(Explosion* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(Explosion* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(Explosion* self, void* buf);
    /* 00E */ void (*SaveGame)(Explosion* self, void* buf);
    /* 00F */ void (*LoadGame)(Explosion* self, void* buf);
    /* 010 */ void (*InitLoadGame)(Explosion* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(Explosion* self, void* buf);
    /* 012 */ void (*Revert)(Explosion* self, void* buf);
    /* 013 */ void (*InitItemImpl)(Explosion* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(Explosion* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(Explosion* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(Explosion* self);
    /* 018 */ bool (*GetRandomAnim)(Explosion* self);
    /* 019 */ bool (*GetPlayable)(Explosion* self);
    /* 01A */ bool (*IsHeadingMarker)(Explosion* self);
    /* 01B */ bool (*GetDangerous)(Explosion* self);
    /* 01C */ bool (*QHasCurrents)(Explosion* self);
    /* 01D */ bool (*GetObstacle)(Explosion* self);
    /* 01E */ bool (*QIsLODLandObject)(Explosion* self);
    /* 01F */ bool (*GetOnLocalMap)(Explosion* self);
    /* 020 */ bool (*GetMustUpdate)(Explosion* self);
    /* 021 */ void (*SetOnLocalMap)(Explosion* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(Explosion* self);
    /* 023 */ void (*SetDelete)(Explosion* self, bool set);
    /* 024 */ void (*SetAltered)(Explosion* self, bool set);
    /* 025 */ void (*SaveObjectBound)(Explosion* self);
    /* 026 */ void (*LoadObjectBound)(Explosion* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(Explosion* self);
    /* 028 */ bool (*IsObject)(Explosion* self);
    /* 029 */ bool (*IsMagicItem)(Explosion* self);
    /* 02A */ bool (*IsWater)(Explosion* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(Explosion* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(Explosion* self);
    /* 02D */ uint32_t (*GetRefCount)(Explosion* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(Explosion* self, void* tag);
    /* 02F */ void (*Copy)(Explosion* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(Explosion* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(Explosion* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(Explosion* self);
    /* 033 */ bool (*SetFormEditorID)(Explosion* self, const char* str);
    /* 034 */ bool (*IsParentForm)(Explosion* self);
    /* 035 */ bool (*IsParentFormTree)(Explosion* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(Explosion* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(Explosion* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(Explosion* self);
    /* 03A */ bool (*QAvailableInGame)(Explosion* self);
    /* 03B */ void (*Predestroy)(Explosion* self);
    /* 03C */ BGSLocation* (*GetEditorLocation1)(Explosion* self);
    /* 03D */ bool (*GetEditorLocation2)(Explosion* self, void* outPos, void* outRot, void* outWorldOrCell, TESObjectCELL* fallback);
    /* 03E */ void (*ForceEditorLocation)(Explosion* self, BGSLocation* location);
    /* 03F */ void (*Update3DPosition)(Explosion* self, bool warp);
    /* 040 */ void (*UpdateSoundCallBack)(Explosion* self, bool endSceneAction);
    /* 041 */ bool (*SetDialogueWithPlayer)(Explosion* self, bool flag, bool forceGreet, TESTopicInfo* topic);
    /* 042 */ void (*DamageObject)(Explosion* self, float objectHealth, bool arg3);
    /* 043 */ bool (*GetFullLODRef)(Explosion* self);
    /* 044 */ void (*SetFullLODRef)(Explosion* self, bool set);
    /* 045 */ void* (*GetSequencer)(Explosion* self);
    /* 046 */ bool (*QCanUpdateSync)(Explosion* self);
    /* 047 */ bool (*GetAllowPromoteToPersistent)(Explosion* self);
    /* 048 */ bool (*HasKeywordHelper)(Explosion* self, BGSKeyword* keyword);
    /* 049 */ TESPackage* (*CheckForCurrentAliasPackage)(Explosion* self);
    /* 04A */ BGSScene* (*GetCurrentScene)(Explosion* self);
    /* 04B */ void (*SetCurrentScene)(Explosion* self, BGSScene* scene);
    /* 04C */ bool (*UpdateInDialogue)(Explosion* self, void* response, bool unused);
    /* 04D */ BGSDialogueBranch* (*GetExclusiveBranch)(Explosion* self);
    /* 04E */ void (*SetExclusiveBranch)(Explosion* self, BGSDialogueBranch* branch);
    /* 04F */ void (*StopCurrentDialogue)(Explosion* self);
    /* 050 */ void (*SetActorCause)(Explosion* self, void* cause);
    /* 051 */ void* (*GetActorCause)(Explosion* self);
    /* 052 */ void* GetStartingAngle;
    /* 053 */ void* GetStartingLocation;
    /* 054 */ void (*SetStartingPosition)(Explosion* self, void* pos);
    /* 055 */ void (*UpdateRefLight)(Explosion* self);
    /* 056 */ void* RemoveItem;
    /* 057 */ bool (*AddWornItem)(Explosion* self, TESBoundObject* item, int32_t count, bool forceEquip, uint32_t arg4, uint32_t arg5);
    /* 058 */ void (*DoTrap1)(Explosion* self, void* data);
    /* 059 */ void (*DoTrap2)(Explosion* self, TrapEntry* trap, TargetEntry* target);
    /* 05A */ void (*AddObjectToContainer)(Explosion* self, TESBoundObject* object, ExtraDataList* extraList, int32_t count, TESObjectREFR* fromRefr);
    /* 05B */ void* GetLookingAtLocation;
    /* 05C */ void* GetMagicCaster;
    /* 05D */ void* (*GetMagicTarget)(Explosion* self);
    /* 05E */ bool (*IsChild)(Explosion* self);
    /* 05F */ TESActorBase* (*GetTemplateActorBase)(Explosion* self);
    /* 060 */ void (*SetTemplateActorBase)(Explosion* self, TESActorBase* template_);
    /* 061 */ BSFaceGenNiNode* (*GetFaceNodeSkinned)(Explosion* self);
    /* 062 */ BSFaceGenNiNode* (*GetFaceNode)(Explosion* self);
    /* 063 */ BSFaceGenAnimationData* (*GetFaceGenAnimationData)(Explosion* self);
    /* 064 */ bool (*ClampToGround)(Explosion* self);
    /* 065 */ bool (*DetachHavok)(Explosion* self, NiAVObject* obj3D);
    /* 066 */ void (*InitHavok)(Explosion* self);
    /* 067 */ void* InitRagdollShapes;  // src: GUESS (confidence: low)
    /* 068 */ void* UpdateRagdollShapes;  // src: GUESS (confidence: low)
    /* 069 */ void* RemoveRagdollShapes;  // src: GUESS (confidence: low)
    /* 06A */ NiAVObject* (*Load3D)(Explosion* self, bool backgroundLoading);
    /* 06B */ void (*Release3DRelatedData)(Explosion* self);
    /* 06C */ void (*Set3D)(Explosion* self, NiAVObject* object, bool queue3DTasks);
    /* 06D */ bool (*ShouldBackgroundClone)(Explosion* self);
    /* 06E */ void* IsReadyForAttach;  // src: FO4_PDB
    /* 06F */ NiAVObject* (*Get3D1)(Explosion* self, bool firstPerson);
    /* 070 */ NiAVObject* (*Get3D2)(Explosion* self);
    /* 071 */ bool (*Is3rdPersonVisible)(Explosion* self);
    /* 072 */ bool (*PopulateGraphProjectsToLoad)(Explosion* self);
    /* 073 */ void* GetBoundMin;
    /* 074 */ void* GetBoundMax;
    /* 075 */ void* GetCurrentWeaponAnimType;  // src: LE_MAP
    /* 076 */ bool (*InitNonNPCAnimation)(Explosion* self, NiNode* nodeForAnim);
    /* 077 */ bool (*CheckAndFixSkinAndBoneOrder)(Explosion* self, NiNode* nodeToTest);
    /* 078 */ void* InitKFAnimation;  // src: LE_MAP
    /* 079 */ void (*ModifyAnimationUpdateData)(Explosion* self, void* data);
    /* 07A */ bool (*ShouldSaveAnimationOnUnloading)(Explosion* self);
    /* 07B */ bool (*ShouldSaveAnimationOnSaving)(Explosion* self);
    /* 07C */ bool (*ShouldPerformRevert)(Explosion* self);
    /* 07D */ void (*UpdateAnimation)(Explosion* self, float delta);
    /* 07E */ void* (*GetBiped1)(Explosion* self, bool firstPerson);
    /* 07F */ void* (*GetBiped2)(Explosion* self);
    /* 080 */ void* (*GetCurrentBiped)(Explosion* self);
    /* 081 */ void (*SetBiped)(Explosion* self, void* biped);
    /* 082 */ void* RemoveWeapon;
    /* 083 */ void* Unk_83;
    /* 084 */ void (*SetObjectReference)(Explosion* self, TESBoundObject* object);
    /* 085 */ void (*MoveHavok)(Explosion* self, bool forceRec);
    /* 086 */ void (*GetLinearVelocity)(Explosion* self, void* velocity);
    /* 087 */ void (*SetActionComplete)(Explosion* self, bool set);
    /* 088 */ void (*SetMovementComplete)(Explosion* self, bool set);
    /* 089 */ void (*Disable)(Explosion* self);
    /* 08A */ void (*ResetInventory)(Explosion* self, bool leveledOnly);
    /* 08B */ NiNode* (*GetFireNode)(Explosion* self);
    /* 08C */ void (*SetFireNode)(Explosion* self, NiNode* fireNode);
    /* 08D */ NiAVObject* (*GetCurrent3D)(Explosion* self);
    /* 08E */ Explosion* (*AsExplosion)(Explosion* self);
    /* 08F */ Projectile* (*AsProjectile)(Explosion* self);
    /* 090 */ bool (*OnAddCellPerformQueueReference)(Explosion* self, TESObjectCELL* cell);
    /* 091 */ void (*DoMoveToHigh)(Explosion* self);
    /* 092 */ void (*TryMoveToMiddleLow)(Explosion* self);
    /* 093 */ bool (*TryChangeSkyCellActorsProcessLevel)(Explosion* self);
    /* 094 */ void* SetDisplayGeometry;  // src: FO4_PDB
    /* 095 */ void (*TryUpdateActorLastSeenTime)(Explosion* self);
    /* 096 */ void* SaveGameTest;  // src: LE_MAP
    /* 097 */ TESObjectCELL* (*GetSaveParentCell)(Explosion* self);
    /* 098 */ void (*SetParentCell)(Explosion* self, TESObjectCELL* cell);
    /* 099 */ bool (*IsDead)(Explosion* self, bool notEssential);
    /* 09A */ BSAnimNoteReceiver* (*CreateAnimNoteReceiver)(Explosion* self);
    /* 09B */ BSAnimNoteReceiver* (*GetAnimNoteReceiver)(Explosion* self);
    /* 09C */ bool (*ProcessInWater)(Explosion* self, void* collidable, float waterHeight, float deltaTime);
    /* 09D */ bool (*ApplyCurrent)(Explosion* self, float velocityTime, void* velocity);
    /* 09E */ TESAmmo* (*GetCurrentAmmo)(Explosion* self);
    /* 09F */ void* (*GetDecalGroup)(Explosion* self);
    /* 0A0 */ void* GetProjectileLaunchAngles;  // src: GUESS (confidence: medium)
    /* 0A1 */ void (*UnequipItem)(Explosion* self, uint64_t arg1, TESBoundObject* object);
    /* 0A2 */ void (*Initialize)(Explosion* self);
    /* 0A3 */ void (*Update)(Explosion* self, float delta);
    /* 0A4 */ void (*FindTargets)(Explosion* self);
};
static_assert(sizeof(Explosion_vtbl) == 0x528, "Explosion vtable");

struct MagicCaster;  // classhdr: method type
struct Struct_1401d36e0;  // classhdr: method type
struct Struct_1405ccbf0;  // classhdr: method type
struct Explosion : public TESObjectREFR {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Explosion();                        // slot 000
    virtual void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00E  retail: sub_1407e5180
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (high) */) override; // slot 00F  sub_1407e53d0
    virtual SKD_METHOD void InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 010  sub_1407e56e0
    virtual SKD_METHOD void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 011  sub_1407e5720
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 012  sub_1407e5750
    virtual void SetActorCause(void* cause) override;   // slot 050  retail: sub_14064cea0
    virtual long long GetActorCause() override;         // slot 051  retail: sub_1407e5a60
    virtual void* GetMagicCaster() override;            // slot 05C  retail: sub_1407e8b50
    virtual SKD_METHOD void InitHavok() override;       // slot 066  sub_1407e4b20
    virtual SKD_METHOD long long Release3DRelatedData() override; // slot 06B  sub_1407e8b70
    virtual Explosion* AsExplosion() override;          // slot 08E  retail: sub_1407e5170
    virtual bool OnAddCellPerformQueueReference(TESObjectCELL* cell) override; // slot 090  retail: sub_1407e9010
    virtual SKD_METHOD void Initialize();               // slot 0A2  sub_1407e45b0
    virtual SKD_METHOD long long Update(float deltaTime /* src: GUESS (high) */); // slot 0A3  sub_1407e5040
    virtual SKD_METHOD void FindTargets();              // slot 0A4  sub_1407e5a70

    // flat union member was: const Explosion_vtbl* vtbl;                   // classhdr: vtable access

    clib::ModelDBHandle explosionDBHandle;    // A0  ModelDBHandle
    float age;                                // A8
    float lifetime;                           // AC
    float hitTime;                            // B0
    float radius;                             // B4
    float imodRadius;                         // B8
    float damageMult;                         // BC  // src: FO4_PDB +0xBC (old: unkBC)
    bhkSerializable* phantom;                 // C0  bhkSimpleShapePhantom*  (run time: bhkSerializable)  // src: GUESS (confidence: high) (bhkSimpleShapePhantom created in InitHavok and queried in FindTargets)
    Struct_1407e4090* targetList;             // C8  (retail code: Struct_1407e4090)  // src: FO4_PDB (confidence: high) Explosion::TargetList (head of the inline target list drained in Revert in both games)
    Struct_1407e5750* targetListNext;         // D0  (retail code: Struct_1407e5750)  // src: FO4_PDB (confidence: high) Explosion::TargetList.m_pkNext (next link of the target list, moved into the head while draining in Revert)
    clib::BSSoundHandle sound01;              // D8  BSSoundHandle
    clib::BSSoundHandle sound02;              // E4  BSSoundHandle
    NiPointLight* light;                      // F0  NiPointer<NiPointLight>
    uint32_t actorOwner;                      // F8  ActorHandle
    uint32_t explodedRefHandle;               // FC  ActorHandle  // src: FO4_PDB +0xFC (old: unkFC)
    uint32_t createdRefHandle;                // 100  std::uint32_t  // src: FO4_PDB +0x100 (old: unk100)
    uint32_t pad104;                          // 104  std::uint32_t
    ActorCause* actorCause;                   // 108  NiPointer<ActorCause>
    NonActorMagicCaster* magicCaster;         // 110
    TESObjectWEAP* weaponSource;              // 118
    uint32_t frameCount;                      // 120  std::uint32_t
    clib::NiPoint3 closestPoint;              // 124  NiPoint3  // src: FO4_PDB (confidence: high) Explosion::ClosestPoint (vector saved right after the damage multiplier and reset to zero in Revert in both games)
    clib::NiPoint3 negativeVelocity;          // 130  NiPoint3
    float damage;                             // 13C
    float scale;                              // 140  // src: FO4_PDB +0x140 (old: unk140)
    uint32_t flags;                           // 144  REX::TEnumSet<Flags, std::uint32_t>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD Explosion* Construct_1407e3be0();        // sub_1407e3be0
    SKD_METHOD void* Construct_1407e3d50(char* srcRef /* src: GUESS (medium) */); // sub_1407e3d50
    SKD_METHOD void** ReleaseMembers();                 // sub_1407e4090
    SKD_METHOD void Init3D();                           // sub_1407e47b0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */);           // sub_1407e5180
    SKD_METHOD void ProcessTargets();                   // sub_1407e5ee0
    SKD_METHOD void ApplyImpactDecals();                // sub_1407e6850
    SKD_METHOD void PushRigidBody(bhkRefObject* rigidBody /* src: GUESS (high) */);           // sub_1407e8080
    SKD_METHOD bool StopSounds();                       // sub_1407e8540
    SKD_METHOD void CheckLimbTarget(unsigned* refHandle /* src: GUESS (medium) */, void* provider /* src: GUESS (medium) */, float score /* src: GUESS (medium) */);   // sub_1407e86d0
    SKD_METHOD Explosion* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);        // sub_1407e9ca0
    SKD_METHOD void ApplyForces();                      // sub_1407e65b0
    SKD_METHOD bool CheckInit3D();                      // sub_1407e9090
    SKD_METHOD void* FindOrAddTargetEntry(TESObjectREFR* ref /* src: GUESS (high) */, bool setFlag1 /* src: GUESS (medium) */, bool setFlag2 /* src: GUESS (medium) */); // sub_1407e5d00
    SKD_METHOD void Update3D();                         // sub_1407e4fe0
    SKD_METHOD float GetDamage();                       // sub_1407e5930
    SKD_METHOD void* GetOwnerActor();                   // sub_1407e59f0
    SKD_METHOD bool TestExplosionUnderWater();          // sub_1407e8cf0
    SKD_METHOD void SetActorCause_14064cea0(ActorCause* ptr); // sub_14064cea0
    SKD_METHOD unsigned long long AttachDistant();      // sub_1407e4f70
    SKD_METHOD ActorCause* GetActorCause_1407e5a60();   // sub_1407e5a60
    SKD_METHOD long long DetachLight();                 // sub_1407e8670
    SKD_METHOD int* GetAffectedLimbArray(TESObjectREFR* obj /* src: GUESS (medium) */); // sub_1407e8ad0
    SKD_METHOD MagicCaster* GetMagicCaster_1407e8b50(); // sub_1407e8b50
    SKD_METHOD char GetExplosionArtReady();             // sub_1407e9020
    static SKD_METHOD Struct_1401d36e0* SpawnExplosion(void* d__p); // sub_1407e42b0
    SKD_METHOD void AttachLight();                      // sub_1407e8570
    SKD_METHOD void ApplyKnockbackToTarget(Struct_1405ccbf0* target /* src: GUESS (medium) */, float magnitude /* src: GUESS (low) */); // sub_1407e8020
};

static_assert(sizeof(Explosion) == 0x148, "Explosion layout");
static_assert(offsetof(Explosion, sourceFiles) == 0x08, "Explosion layout");
static_assert(offsetof(Explosion, formFlags) == 0x10, "Explosion layout");
static_assert(offsetof(Explosion, formID) == 0x14, "Explosion layout");
static_assert(offsetof(Explosion, inGameFormFlags) == 0x18, "Explosion layout");
static_assert(offsetof(Explosion, formType) == 0x1A, "Explosion layout");
static_assert(offsetof(Explosion, pad1B) == 0x1B, "Explosion layout");
static_assert(offsetof(Explosion, pad1C) == 0x1C, "Explosion layout");
// inherit.py: base BSHandleRefObject at 0x20 (was offsetof(Explosion, __vftable_BSHandleRefObject_); `inherit.py verify` checks it)
static_assert(offsetof(Explosion, _refCount) == 0x28, "Explosion layout");
static_assert(offsetof(Explosion, unk0C) == 0x2C, "Explosion layout");
// inherit.py: base BSTEventSink<BSAnimationGraphEvent> at 0x30 (was offsetof(Explosion, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base IAnimationGraphManagerHolder at 0x38 (was offsetof(Explosion, __vftable_IAnimationGraphManagerHolder_); `inherit.py verify` checks it)
static_assert(offsetof(Explosion, data) == 0x40, "Explosion layout");
static_assert(offsetof(Explosion, parentCell) == 0x60, "Explosion layout");
static_assert(offsetof(Explosion, loadedData) == 0x68, "Explosion layout");
static_assert(offsetof(Explosion, extraList) == 0x70, "Explosion layout");
static_assert(offsetof(Explosion, referenceLock) == 0x90, "Explosion layout");
static_assert(offsetof(Explosion, refScale) == 0x98, "Explosion layout");
static_assert(offsetof(Explosion, modelState) == 0x9A, "Explosion layout");
static_assert(offsetof(Explosion, preDestroyed) == 0x9B, "Explosion layout");
static_assert(offsetof(Explosion, pad9C) == 0x9C, "Explosion layout");
static_assert(offsetof(Explosion, explosionDBHandle) == 0xA0, "Explosion layout");
static_assert(offsetof(Explosion, age) == 0xA8, "Explosion layout");
static_assert(offsetof(Explosion, lifetime) == 0xAC, "Explosion layout");
static_assert(offsetof(Explosion, hitTime) == 0xB0, "Explosion layout");
static_assert(offsetof(Explosion, radius) == 0xB4, "Explosion layout");
static_assert(offsetof(Explosion, imodRadius) == 0xB8, "Explosion layout");
static_assert(offsetof(Explosion, damageMult) == 0xBC, "Explosion layout");
static_assert(offsetof(Explosion, phantom) == 0xC0, "Explosion layout");
static_assert(offsetof(Explosion, targetList) == 0xC8, "Explosion layout");
static_assert(offsetof(Explosion, targetListNext) == 0xD0, "Explosion layout");
static_assert(offsetof(Explosion, sound01) == 0xD8, "Explosion layout");
static_assert(offsetof(Explosion, sound02) == 0xE4, "Explosion layout");
static_assert(offsetof(Explosion, light) == 0xF0, "Explosion layout");
static_assert(offsetof(Explosion, actorOwner) == 0xF8, "Explosion layout");
static_assert(offsetof(Explosion, explodedRefHandle) == 0xFC, "Explosion layout");
static_assert(offsetof(Explosion, createdRefHandle) == 0x100, "Explosion layout");
static_assert(offsetof(Explosion, pad104) == 0x104, "Explosion layout");
static_assert(offsetof(Explosion, actorCause) == 0x108, "Explosion layout");
static_assert(offsetof(Explosion, magicCaster) == 0x110, "Explosion layout");
static_assert(offsetof(Explosion, weaponSource) == 0x118, "Explosion layout");
static_assert(offsetof(Explosion, frameCount) == 0x120, "Explosion layout");
static_assert(offsetof(Explosion, closestPoint) == 0x124, "Explosion layout");
static_assert(offsetof(Explosion, negativeVelocity) == 0x130, "Explosion layout");
static_assert(offsetof(Explosion, damage) == 0x13C, "Explosion layout");
static_assert(offsetof(Explosion, scale) == 0x140, "Explosion layout");
static_assert(offsetof(Explosion, flags) == 0x144, "Explosion layout");
