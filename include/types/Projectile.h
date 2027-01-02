// Projectile -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/Projectile/Projectile.cpp, src/game/misc/Projectile/Projectile_p2.cpp, src/game/misc/Projectile/Projectile_p3.cpp, src/game/misc/Projectile/Projectile_p4.cpp, src/game/misc/Projectile/Projectile_p5.cpp, src/game/misc/Projectile/Projectile_p6.cpp, src/game/misc/Projectile/Projectile_p7.cpp, src/game/misc/Projectile/Projectile_p8.cpp;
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
struct NiObject;
struct QueuedFile;
struct Struct_1407ea750;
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
struct bhkRefObject;
struct bhkShape;
struct Projectile;

struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct Opaque_140800e00_hitData;  // classhdr: method type
struct Opaque_1407fc9e0_state__p;  // classhdr: method type
struct TESFaction;  // classhdr: method type
struct Struct_1407f1040;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct BGSMaterialType;  // classhdr: method type
struct Projectile__ImpactData;  // classhdr: method type
struct ProjectileImpactRecord;  // classhdr: method type
struct MagicCaster;  // classhdr: method type
struct Projectile_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Projectile* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(Projectile* self);
    /* 002 */ void (*ClearDataComponent)(Projectile* self);
    /* 003 */ void (*CopyComponent)(Projectile* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(Projectile* self);
    /* 005 */ void (*ClearData)(Projectile* self);
    /* 006 */ bool (*Load)(Projectile* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(Projectile* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(Projectile* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(Projectile* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(Projectile* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(Projectile* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(Projectile* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(Projectile* self, void* buf);
    /* 00E */ void (*SaveGame)(Projectile* self, void* buf);
    /* 00F */ void (*LoadGame)(Projectile* self, void* buf);
    /* 010 */ void (*InitLoadGame)(Projectile* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(Projectile* self, void* buf);
    /* 012 */ void (*Revert)(Projectile* self, void* buf);
    /* 013 */ void (*InitItemImpl)(Projectile* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(Projectile* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(Projectile* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(Projectile* self);
    /* 018 */ bool (*GetRandomAnim)(Projectile* self);
    /* 019 */ bool (*GetPlayable)(Projectile* self);
    /* 01A */ bool (*IsHeadingMarker)(Projectile* self);
    /* 01B */ bool (*GetDangerous)(Projectile* self);
    /* 01C */ bool (*QHasCurrents)(Projectile* self);
    /* 01D */ bool (*GetObstacle)(Projectile* self);
    /* 01E */ bool (*QIsLODLandObject)(Projectile* self);
    /* 01F */ bool (*GetOnLocalMap)(Projectile* self);
    /* 020 */ bool (*GetMustUpdate)(Projectile* self);
    /* 021 */ void (*SetOnLocalMap)(Projectile* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(Projectile* self);
    /* 023 */ void (*SetDelete)(Projectile* self, bool set);
    /* 024 */ void (*SetAltered)(Projectile* self, bool set);
    /* 025 */ void (*SaveObjectBound)(Projectile* self);
    /* 026 */ void (*LoadObjectBound)(Projectile* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(Projectile* self);
    /* 028 */ bool (*IsObject)(Projectile* self);
    /* 029 */ bool (*IsMagicItem)(Projectile* self);
    /* 02A */ bool (*IsWater)(Projectile* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(Projectile* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(Projectile* self);
    /* 02D */ uint32_t (*GetRefCount)(Projectile* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(Projectile* self, void* tag);
    /* 02F */ void (*Copy)(Projectile* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(Projectile* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(Projectile* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(Projectile* self);
    /* 033 */ bool (*SetFormEditorID)(Projectile* self, const char* str);
    /* 034 */ bool (*IsParentForm)(Projectile* self);
    /* 035 */ bool (*IsParentFormTree)(Projectile* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(Projectile* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(Projectile* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(Projectile* self);
    /* 03A */ bool (*QAvailableInGame)(Projectile* self);
    /* 03B */ void (*Predestroy)(Projectile* self);
    /* 03C */ BGSLocation* (*GetEditorLocation1)(Projectile* self);
    /* 03D */ bool (*GetEditorLocation2)(Projectile* self, void* outPos, void* outRot, void* outWorldOrCell, TESObjectCELL* fallback);
    /* 03E */ void (*ForceEditorLocation)(Projectile* self, BGSLocation* location);
    /* 03F */ void (*Update3DPosition)(Projectile* self, bool warp);
    /* 040 */ void (*UpdateSoundCallBack)(Projectile* self, bool endSceneAction);
    /* 041 */ bool (*SetDialogueWithPlayer)(Projectile* self, bool flag, bool forceGreet, TESTopicInfo* topic);
    /* 042 */ void (*DamageObject)(Projectile* self, float objectHealth, bool arg3);
    /* 043 */ bool (*GetFullLODRef)(Projectile* self);
    /* 044 */ void (*SetFullLODRef)(Projectile* self, bool set);
    /* 045 */ void* (*GetSequencer)(Projectile* self);
    /* 046 */ bool (*QCanUpdateSync)(Projectile* self);
    /* 047 */ bool (*GetAllowPromoteToPersistent)(Projectile* self);
    /* 048 */ bool (*HasKeywordHelper)(Projectile* self, BGSKeyword* keyword);
    /* 049 */ TESPackage* (*CheckForCurrentAliasPackage)(Projectile* self);
    /* 04A */ BGSScene* (*GetCurrentScene)(Projectile* self);
    /* 04B */ void (*SetCurrentScene)(Projectile* self, BGSScene* scene);
    /* 04C */ bool (*UpdateInDialogue)(Projectile* self, void* response, bool unused);
    /* 04D */ BGSDialogueBranch* (*GetExclusiveBranch)(Projectile* self);
    /* 04E */ void (*SetExclusiveBranch)(Projectile* self, BGSDialogueBranch* branch);
    /* 04F */ void (*StopCurrentDialogue)(Projectile* self);
    /* 050 */ void (*SetActorCause)(Projectile* self, void* cause);
    /* 051 */ void* (*GetActorCause)(Projectile* self);
    /* 052 */ void* GetStartingAngle;
    /* 053 */ void* GetStartingLocation;
    /* 054 */ void (*SetStartingPosition)(Projectile* self, void* pos);
    /* 055 */ void (*UpdateRefLight)(Projectile* self);
    /* 056 */ void* RemoveItem;
    /* 057 */ bool (*AddWornItem)(Projectile* self, TESBoundObject* item, int32_t count, bool forceEquip, uint32_t arg4, uint32_t arg5);
    /* 058 */ void (*DoTrap1)(Projectile* self, void* data);
    /* 059 */ void (*DoTrap2)(Projectile* self, TrapEntry* trap, TargetEntry* target);
    /* 05A */ void (*AddObjectToContainer)(Projectile* self, TESBoundObject* object, ExtraDataList* extraList, int32_t count, TESObjectREFR* fromRefr);
    /* 05B */ void* GetLookingAtLocation;
    /* 05C */ void* GetMagicCaster;
    /* 05D */ void* (*GetMagicTarget)(Projectile* self);
    /* 05E */ bool (*IsChild)(Projectile* self);
    /* 05F */ TESActorBase* (*GetTemplateActorBase)(Projectile* self);
    /* 060 */ void (*SetTemplateActorBase)(Projectile* self, TESActorBase* template_);
    /* 061 */ BSFaceGenNiNode* (*GetFaceNodeSkinned)(Projectile* self);
    /* 062 */ BSFaceGenNiNode* (*GetFaceNode)(Projectile* self);
    /* 063 */ BSFaceGenAnimationData* (*GetFaceGenAnimationData)(Projectile* self);
    /* 064 */ bool (*ClampToGround)(Projectile* self);
    /* 065 */ bool (*DetachHavok)(Projectile* self, NiAVObject* obj3D);
    /* 066 */ void (*InitHavok)(Projectile* self);
    /* 067 */ void* InitRagdollShapes;  // src: GUESS (confidence: low)
    /* 068 */ void* UpdateRagdollShapes;  // src: GUESS (confidence: low)
    /* 069 */ void* RemoveRagdollShapes;  // src: GUESS (confidence: low)
    /* 06A */ NiAVObject* (*Load3D)(Projectile* self, bool backgroundLoading);
    /* 06B */ void (*Release3DRelatedData)(Projectile* self);
    /* 06C */ void (*Set3D)(Projectile* self, NiAVObject* object, bool queue3DTasks);
    /* 06D */ bool (*ShouldBackgroundClone)(Projectile* self);
    /* 06E */ void* IsReadyForAttach;  // src: FO4_PDB
    /* 06F */ NiAVObject* (*Get3D1)(Projectile* self, bool firstPerson);
    /* 070 */ NiAVObject* (*Get3D2)(Projectile* self);
    /* 071 */ bool (*Is3rdPersonVisible)(Projectile* self);
    /* 072 */ bool (*PopulateGraphProjectsToLoad)(Projectile* self);
    /* 073 */ void* GetBoundMin;
    /* 074 */ void* GetBoundMax;
    /* 075 */ void* GetCurrentWeaponAnimType;  // src: LE_MAP
    /* 076 */ bool (*InitNonNPCAnimation)(Projectile* self, NiNode* nodeForAnim);
    /* 077 */ bool (*CheckAndFixSkinAndBoneOrder)(Projectile* self, NiNode* nodeToTest);
    /* 078 */ void* InitKFAnimation;  // src: LE_MAP
    /* 079 */ void (*ModifyAnimationUpdateData)(Projectile* self, void* data);
    /* 07A */ bool (*ShouldSaveAnimationOnUnloading)(Projectile* self);
    /* 07B */ bool (*ShouldSaveAnimationOnSaving)(Projectile* self);
    /* 07C */ bool (*ShouldPerformRevert)(Projectile* self);
    /* 07D */ void (*UpdateAnimation)(Projectile* self, float delta);
    /* 07E */ void* (*GetBiped1)(Projectile* self, bool firstPerson);
    /* 07F */ void* (*GetBiped2)(Projectile* self);
    /* 080 */ void* (*GetCurrentBiped)(Projectile* self);
    /* 081 */ void (*SetBiped)(Projectile* self, void* biped);
    /* 082 */ void* RemoveWeapon;
    /* 083 */ void* Unk_83;
    /* 084 */ void (*SetObjectReference)(Projectile* self, TESBoundObject* object);
    /* 085 */ void (*MoveHavok)(Projectile* self, bool forceRec);
    /* 086 */ void (*GetLinearVelocity)(Projectile* self, void* velocity);
    /* 087 */ void (*SetActionComplete)(Projectile* self, bool set);
    /* 088 */ void (*SetMovementComplete)(Projectile* self, bool set);
    /* 089 */ void (*Disable)(Projectile* self);
    /* 08A */ void (*ResetInventory)(Projectile* self, bool leveledOnly);
    /* 08B */ NiNode* (*GetFireNode)(Projectile* self);
    /* 08C */ void (*SetFireNode)(Projectile* self, NiNode* fireNode);
    /* 08D */ NiAVObject* (*GetCurrent3D)(Projectile* self);
    /* 08E */ Explosion* (*AsExplosion)(Projectile* self);
    /* 08F */ Projectile* (*AsProjectile)(Projectile* self);
    /* 090 */ bool (*OnAddCellPerformQueueReference)(Projectile* self, TESObjectCELL* cell);
    /* 091 */ void (*DoMoveToHigh)(Projectile* self);
    /* 092 */ void (*TryMoveToMiddleLow)(Projectile* self);
    /* 093 */ bool (*TryChangeSkyCellActorsProcessLevel)(Projectile* self);
    /* 094 */ void* SetDisplayGeometry;  // src: FO4_PDB
    /* 095 */ void (*TryUpdateActorLastSeenTime)(Projectile* self);
    /* 096 */ void* SaveGameTest;  // src: LE_MAP
    /* 097 */ TESObjectCELL* (*GetSaveParentCell)(Projectile* self);
    /* 098 */ void (*SetParentCell)(Projectile* self, TESObjectCELL* cell);
    /* 099 */ bool (*IsDead)(Projectile* self, bool notEssential);
    /* 09A */ BSAnimNoteReceiver* (*CreateAnimNoteReceiver)(Projectile* self);
    /* 09B */ BSAnimNoteReceiver* (*GetAnimNoteReceiver)(Projectile* self);
    /* 09C */ bool (*ProcessInWater)(Projectile* self, void* collidable, float waterHeight, float deltaTime);
    /* 09D */ bool (*ApplyCurrent)(Projectile* self, float velocityTime, void* velocity);
    /* 09E */ TESAmmo* (*GetCurrentAmmo)(Projectile* self);
    /* 09F */ void* (*GetDecalGroup)(Projectile* self);
    /* 0A0 */ void* GetProjectileLaunchAngles;  // src: GUESS (confidence: medium)
    /* 0A1 */ void (*UnequipItem)(Projectile* self, uint64_t arg1, TESBoundObject* object);
    /* 0A2 */ bool (*IsMissileProjectile)(Projectile* self);
    /* 0A3 */ bool (*IsGrenadeProjectile)(Projectile* self);
    /* 0A4 */ bool (*IsFlameProjectile)(Projectile* self);
    /* 0A5 */ bool (*IsBeamProjectile)(Projectile* self);
    /* 0A6 */ void* IsFogProjectile;  // src: FO4_PDB
    /* 0A7 */ bool (*IsBarrierProjectile)(Projectile* self);
    /* 0A8 */ void (*OnKill)(Projectile* self);
    /* 0A9 */ void (*Process3D)(Projectile* self);
    /* 0AA */ void (*PostLoad3D)(Projectile* self, NiAVObject* root);
    /* 0AB */ void (*UpdateImpl)(Projectile* self, float delta);
    /* 0AC */ bool (*ProcessImpacts)(Projectile* self);
    /* 0AD */ void (*Update3D)(Projectile* self);
    /* 0AE */ void* IsMine;  // src: FO4_PDB
    /* 0AF */ float (*GetPowerSpeedMult)(Projectile* self);
    /* 0B0 */ float (*GetWeaponSpeedMult)(Projectile* self);
    /* 0B1 */ bool (*GetStopMainSoundAfterImpact)(Projectile* self);
    /* 0B2 */ void (*ReportHavokDeactivation)(Projectile* self);
    /* 0B3 */ bool (*TurnOff)(Projectile* self, Actor* owner, bool noDeactivateSound);
    /* 0B4 */ bool (*IsPermanent)(Projectile* self);
    /* 0B5 */ float (*GetGravity)(Projectile* self);
    /* 0B6 */ void (*CleanUpPointersOnDisable)(Projectile* self);
    /* 0B7 */ bool (*RunTargetPick)(Projectile* self);
    /* 0B8 */ bool (*GetKillOnCollision)(Projectile* self);
    /* 0B9 */ bool (*ShouldBeLimited)(Projectile* self);
    /* 0BA */ bool (*TargetsWholeBody)(Projectile* self);
    /* 0BB */ uint32_t (*GetCollisionGroup)(Projectile* self);
    /* 0BC */ bhkShape* (*GetCollisionShape)(Projectile* self);
    /* 0BD */ void (*AddImpact)(Projectile* self, TESObjectREFR* ref, void* targetLoc, void* velocity, void* collidable, int32_t arg6, uint32_t arg7);
    /* 0BE */ bool (*HandleHits)(Projectile* self, void* collidable);
    /* 0BF */ void (*OnTriggerEnter)(Projectile* self);
    /* 0C0 */ void (*Handle3DLoaded)(Projectile* self);
    /* 0C1 */ bool (*ShouldUseDesiredTarget)(Projectile* self);
};
static_assert(sizeof(Projectile_vtbl) == 0x610, "Projectile vtable");

struct Struct_140802310;  // classhdr: method type
struct GrenadeProjectile;  // classhdr: method type
struct Struct_1408002d0;  // classhdr: method type
struct BGSProjectile;  // classhdr: method type
struct Projectile : public TESObjectREFR {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Projectile();                       // slot 000
    virtual bool Load(TESFile* mod) override;           // slot 006  retail: sub_1407faff0
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00E  sub_1407fb000
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* buf__p /* src: GUESS (high) */) override; // slot 00F  sub_1407fb3b0
    virtual SKD_METHOD void InitLoadGame(BGSLoadFormBuffer* buf__p /* src: COMMONLIB (vtable slot 0x10 a_buf) */) override; // slot 010  sub_1407fbaf0
    virtual SKD_METHOD void FinishLoadGame(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) override; // slot 011  sub_1407fbb70
    virtual void Revert(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 012  retail: sub_1407fbcf0
    virtual bool GetAllowPromoteToPersistent() override; // slot 047  retail: sub_1407fafe0
    virtual SKD_METHOD bool HasKeywordHelper(BGSKeyword* keyword) override; // slot 048  sub_1407fe2b0
    virtual void SetActorCause(void* cause) override;   // slot 050  retail: sub_1407fc040
    virtual long long GetActorCause() override;         // slot 051  retail: sub_1407fc070
    virtual void* GetMagicCaster() override;            // slot 05C  retail: sub_1407fe1f0
    virtual SKD_METHOD unsigned int DetachHavok() override; // slot 065  sub_1407fa360
    virtual void InitHavok() override;                  // slot 066  retail: sub_1407f9fc0
    virtual SKD_METHOD NiAVObject* Load3D(char backgroundLoading /* src: GUESS (medium) */) override; // slot 06A  sub_1407fa490
    virtual long long Set3D(NiAVObject* a2) override;   // slot 06C  retail: sub_1407fa5b0
    virtual void MoveHavok(unsigned char forceRec /* src: GUESS (high) */) override; // slot 085  retail: sub_1407fa350
    virtual char GetLinearVelocity(void* velocity /* src: GUESS (high) */) override; // slot 086  retail: sub_1407fe5d0
    virtual SKD_METHOD NiNode* GetFireNode() override;  // slot 08B  sub_1407fe7b0
    virtual Projectile* AsProjectile() override;        // slot 08F  retail: sub_1407fafb0
    virtual bool OnAddCellPerformQueueReference(TESObjectCELL* cell) override; // slot 090  retail: sub_1407fafc0
    virtual bool IsMissileProjectile();                 // slot 0A2
    virtual bool IsGrenadeProjectile();                 // slot 0A3
    virtual bool IsFlameProjectile();                   // slot 0A4
    virtual bool IsBeamProjectile();                    // slot 0A5
    virtual void IsFogProjectile();                     // slot 0A6  signature unknown
    virtual bool IsBarrierProjectile();                 // slot 0A7
    virtual void OnKill();                              // slot 0A8
    virtual void Process3D();                           // slot 0A9
    virtual SKD_METHOD long long PostLoad3D(void* ap3D /* name src: FO4_PDB */); // slot 0AA  sub_1407fa510
    virtual void UpdateImpl(float delta);               // slot 0AB
    virtual SKD_METHOD unsigned int ProcessImpacts();   // slot 0AC  sub_1407fa910
    virtual SKD_METHOD void Update3D();                 // slot 0AD  sub_1407faf50
    virtual uint8_t IsMine();                           // slot 0AE  signature: slot_sigs.csv (VCR2 GUESS: 4 raw call site(s) agree (arity, argument kinds); 2 retail implementation(s) read no more)
    virtual SKD_METHOD float GetPowerSpeedMult();       // slot 0AF  sub_1407fc000
    virtual float GetWeaponSpeedMult();                 // slot 0B0
    virtual bool GetStopMainSoundAfterImpact();         // slot 0B1
    virtual void ReportHavokDeactivation();             // slot 0B2
    virtual SKD_METHOD char TurnOff(Actor* owner /* src: COMMONLIB (vtable TurnOff signature) */, char noDeactivateSound /* src: COMMONLIB (vtable TurnOff signature) */); // slot 0B3  sub_1407fc340
    virtual SKD_METHOD bool IsPermanent();              // slot 0B4  sub_1407fc440
    virtual SKD_METHOD float GetGravity();              // slot 0B5  sub_1407fc640
    virtual SKD_METHOD void CleanUpPointersOnDisable(); // slot 0B6  sub_1407fcf80
    virtual SKD_METHOD char RunTargetPick();            // slot 0B7  sub_1407fd020
    virtual bool GetKillOnCollision();                  // slot 0B8
    virtual bool ShouldBeLimited();                     // slot 0B9
    virtual bool TargetsWholeBody();                    // slot 0BA
    virtual SKD_METHOD unsigned GetCollisionGroup();    // slot 0BB  sub_1407ff590
    virtual bhkShape* GetCollisionShape();              // slot 0BC
    virtual SKD_METHOD long long AddImpact(TESObjectREFR* ref, int* targetLoc /* src: GUESS (medium) */, int* velocity /* src: GUESS (medium) */, long long collidable /* src: GUESS (medium) */, unsigned arg6 /* src: GUESS (low) */, int arg7 /* src: GUESS (low) */); // slot 0BD  sub_140800410
    virtual SKD_METHOD char HandleHits(char* a2);       // slot 0BE  sub_1408009c0
    virtual void OnTriggerEnter();                      // slot 0BF
    virtual void Handle3DLoaded();                      // slot 0C0
    virtual bool ShouldUseDesiredTarget();              // slot 0C1

    // flat union member was: const Projectile_vtbl* vtbl;                  // classhdr: vtable access

    clib::BSSimpleList<void*> impacts;        // A0  BSSimpleList<ImpactData*>
    clib::NiTransform followOffset;           // B0  NiTransform  // src: FO4_PDB (confidence: high) Projectile::kFollowOffset (old: unk0B0)
    float unk0E4;                             // E4
    bhkRefObject* collisionObject;            // E8  bhkSimpleShapePhantom*  (retail code: bhkRefObject)  // src: FO4_PDB (confidence: medium) Projectile::spCollisionObject (Havok object attached to new 3D and removed from the world in DetachHavok)
    clib::BSSpinLock phantomLock;             // F0  mutable BSSpinLock  // src: GUESS (confidence: high) (spin lock held while the object at E8 is moved or removed)
    clib::NiPoint3 velocity;                  // F8  NiPoint3
    clib::NiPoint3 linearVelocity;            // 104  NiPoint3
    BSLight* light;                           // 110  NiPointer<BSLight>
    Struct_1407ea750* pickCache;              // 118  (retail code: Struct_1407ea750)  // src: GUESS (confidence: low) (reference-counted helper whose content is used in the target pick)
    ActorCause* actorCause;                   // 120  NiPointer<ActorCause>
    uint32_t shooter;                         // 128  ObjectRefHandle
    uint32_t desiredTarget;                   // 12C  ObjectRefHandle
    clib::BSSoundHandle sndHandle;            // 130  BSSoundHandle
    clib::BSSoundHandle sndCountdown;         // 13C  BSSoundHandle
    void* aimTargetHandle;                    // 148  std::uint32_t*  // src: GUESS (confidence: medium) (pointer to a reference handle set by auto aim and read when aiming the projectile)
    InventoryEntryData* inventoryEntryData;   // 150  // src: GUESS (confidence: medium) +0x150 (old: unk150)
    BGSExplosion* explosion;                  // 158
    MagicItem* spell;                         // 160
    uint32_t castingSource;                   // 168  MagicSystem::CastingSource
    uint32_t pad16C;                          // 16C  std::uint32_t
    EffectSetting* avEffect;                  // 170
    QueuedFile* projectileDBFiles;            // 178  NiPointer<QueuedFile>
    clib::ModelDBHandle muzzleFlashDBHandle;  // 180  ModelDBHandle
    NiObject* clonePoolKey;                   // 188  (retail code: NiObject)  // src: FO4_PDB +0x188 (old: unk188)
    float power;                              // 190
    float speedMult;                          // 194
    float range;                              // 198
    float livingTime;                         // 19C
    float weaponDamage;                       // 1A0
    float alpha;                              // 1A4
    float explosionTimer;                     // 1A8
    float minesBlinkSlow;                     // 1AC  // src: EXE +0x1AC (old: unk1AC)
    uint64_t spreadAngles;                    // 1B0  std::uint64_t  // src: GUESS (confidence: medium) (two floats from launch data; auto aim adds the first to yaw, the next to pitch)
    TESObjectWEAP* weaponSource;              // 1B8
    TESAmmo* ammoSource;                      // 1C0
    float distanceMoved;                      // 1C8
    float decidedDecalWidth;                  // 1CC
    float scale;                              // 1D0
    uint32_t flags;                           // 1D4  REX::TEnumSet<Flags, std::uint32_t>
    bool artRequested;                        // 1D8  // src: FO4_PDB (confidence: medium) Projectile::bArtRequested (old: unk1D1)
    uint8_t animationsLoaded;                 // 1D9  std::uint8_t  // src: FO4_PDB (confidence: medium) Projectile::bAnimationsLoaded (old: unk1D9)
    char unk1DA[6];                           // 1DA

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) Projectile* Construct_1407f8850();       // sub_1407f8850
    __declspec(noinline) void* Construct_1407f8a50(char* d);      // sub_1407f8a50
    SKD_METHOD void Destruct_1407f8e30();               // sub_1407f8e30
    SKD_METHOD void* InitHavok_1407f9fc0();             // sub_1407f9fc0
    SKD_METHOD void Update(float dt);                   // sub_1407fa5d0
    SKD_METHOD unsigned Revert(char* buf /* src: GUESS (medium) */);           // sub_1407fbcf0
    SKD_METHOD bool TestProjectileInTriggerZone();      // sub_1407fcab0
    SKD_METHOD void ApplyDecals(float* hitPoint /* src: GUESS (medium) */, float* hitNormal /* src: GUESS (medium) */, unsigned int materialId /* src: GUESS (medium) */, char a5, char* impactOverride /* src: GUESS (medium) */, char* decalExtra /* src: GUESS (medium) */, bool forceDecal /* src: GUESS (medium) */);       // sub_1407fe850
    SKD_METHOD char AddInitialVelocity();               // sub_140801510
    SKD_METHOD __int64 GetRotation(char* outRecord /* src: GUESS (medium) */, char* cachedObj /* src: GUESS (medium) */);     // sub_1408018c0
    SKD_METHOD char* CheckExplosion(float deltaTime /* src: GUESS (high) */); // sub_140802580
    SKD_METHOD bool Check3DLoaded();                    // sub_1408030b0
    SKD_METHOD Projectile* Destruct_140804cd0(int flags /* src: GUESS (high) */, long long aux /* src: GUESS (low) */); // sub_140804cd0
    SKD_METHOD unsigned int* Launch(char* d);           // sub_1407f9300
    SKD_METHOD bool HandleSpellCollision(TESObjectREFR* target /* src: GUESS (medium) */, void* hitData /* src: GUESS (low) */, void* hitPos /* src: GUESS (low) */, int kind /* src: GUESS (low) */, unsigned int hitFlags /* src: GUESS (low) */, bool* hit /* src: GUESS (medium) */); // sub_140800e00
    SKD_METHOD __int64 Sync3DWithReference(char buildMatrix /* src: GUESS (medium) */, char applyFixup /* src: GUESS (medium) */, char* outRecord /* src: GUESS (medium) */);   // sub_140801760
    SKD_METHOD void Kill();                             // sub_1407f9d70
    SKD_METHOD long long CastSpell(TESObjectREFR* owner /* src: GUESS (medium) */, Opaque_140800e00_hitData* context /* src: GUESS (low) */, float hitHeight /* src: GUESS (low) */, float hitRadius /* src: GUESS (low) */);            // sub_1408010c0
    SKD_METHOD bool CheckTriggerBox(TESObjectREFR* target /* src: GUESS (high) */, int hitKind /* src: GUESS (low) */); // sub_140801310
    SKD_METHOD void UpdatePitchForGravity(float dt /* src: GUESS (medium) */); // sub_1407ff810
    SKD_METHOD void ClearImpacts();                     // sub_1406d1e90
    SKD_METHOD char Cleanup(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_1407f7c70
    SKD_METHOD void Initialize();                       // sub_1407f9e40
    SKD_METHOD void SetProjectileOrientation(float* rotMatrix /* src: GUESS (medium) */);    // sub_1407fbf30
    SKD_METHOD __int64 AttachLight();                   // sub_1407fc140
    SKD_METHOD long long DetachLight();                 // sub_1407fc230
    SKD_METHOD char CheckWaterSurfaceCrossing(Opaque_1407fc9e0_state__p* state__p, float* outRatio /* src: GUESS (medium) */); // sub_1407fc9e0
    SKD_METHOD char FindBlastNodes(NiAVObject* apRoot /* name src: FO4_PDB */, unsigned int* arBlastPosition /* name src: FO4_PDB */); // sub_1407fcd40
    SKD_METHOD unsigned char GetMineReactsToTarget(TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* otherRef /* src: GUESS (medium) */, TESFaction* filter /* src: GUESS (low) */); // sub_1407fce30
    SKD_METHOD void SetHavokPosition(float* vec /* src: GUESS (medium) */); // sub_1407fe2f0
    SKD_METHOD void GetCollisionPosition(float* out /* src: GUESS (high) */); // sub_1407fe350
    SKD_METHOD void ComputeLinearVelocity();            // sub_1407fe600
    SKD_METHOD unsigned Move(float* offset /* src: GUESS (medium) */);                  // sub_1407ffa80
    SKD_METHOD void Move(const float* from /* src: GUESS (high) */, const float* to /* src: GUESS (high) */);                  // sub_1407ffb90
    SKD_METHOD void AimProjectile();                    // sub_1407ffec0
    SKD_METHOD unsigned char CheckExplosionProximity(); // sub_140802bc0
    SKD_METHOD unsigned int RemoveFromManagers();       // sub_1407f85d0
    SKD_METHOD long long Init3D();                      // sub_1407f9e80
    SKD_METHOD bool IsPhantomClear();                   // sub_1407fa440
    SKD_METHOD void UpdateInInventory();                // sub_1407fadf0
    SKD_METHOD void TurnOffParticles(char enable /* src: GUESS (medium) */); // sub_1407fc2c0
    SKD_METHOD bool IsEditorCreated();                  // sub_1407fc410
    SKD_METHOD void SetSpell(MagicItem* spell /* src: GUESS (high) */); // sub_1407fe1a0
    SKD_METHOD float GetSpeed();                        // sub_1407fbfa0
    SKD_METHOD Struct_1407f1040* GetImpactData(Actor* targetActor /* src: GUESS (medium) */);      // sub_1407fc080
    SKD_METHOD bool HandleNew3D(BSFadeNode* target /* src: GUESS (low) */);        // sub_1407fe510
    SKD_METHOD BGSMaterialType* GetMaterialAtImpact(Projectile__ImpactData* unused /* src: GUESS (low) */, ProjectileImpactRecord* record /* src: GUESS (medium) */, int overrideIndex /* src: GUESS (medium) */); // sub_1407ff170
    static SKD_METHOD unsigned int InitGlobalFloatObjects(); // sub_1407ff230
    SKD_METHOD void* GetCollisionShape_1407ff6a0();     // sub_1407ff6a0
    SKD_METHOD MagicCaster* DetermineMagicCaster();     // sub_1407fe200
    SKD_METHOD void AimAtPoint(float* tgt /* src: GUESS (medium) target position xyz */); // sub_140800160
    SKD_METHOD void ApplyImpactForce(float* hitPos /* src: GUESS (medium) */, float* hitDir /* src: GUESS (medium) */, Struct_140802310* hitData /* src: GUESS (medium) */); // sub_140802310
    static SKD_METHOD GrenadeProjectile* SpawnProjectileInInventory(void* projectileBase__p, TESObjectREFR* shooter /* src: GUESS (medium) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, void* weaponSource__p); // sub_1407f9ae0
    SKD_METHOD void SetActorCause_1407fc040(ActorCause* ptr); // sub_1407fc040
    SKD_METHOD ActorCause* GetActorCause_1407fc070();   // sub_1407fc070
    static SKD_METHOD void GetConeEndpoints(float* outPoints /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, const float* center /* src: GUESS (medium) */, float baseYaw /* src: GUESS (medium) */, float basePitch /* src: GUESS (medium) */, float angularRadius /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, float phaseOffset /* src: GUESS (medium) */); // sub_1407fc470
    static SKD_METHOD NiAVObject* PickSceneGraph(BSFadeNode* self, void* b__p, void* c__p, float* valuePtr /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */); // sub_1407fc980
    SKD_METHOD void SetLooking(float v);                // sub_1407fe3c0
    static SKD_METHOD bool IsValidImpact(TESObjectREFR* self /* src: GUESS (medium) */, Struct_1408002d0* effect /* src: GUESS (medium) */, Projectile* projectile /* src: GUESS (medium) */, BGSProjectile* vetoArg /* src: GUESS (low) */); // sub_1408002d0
    SKD_METHOD void SpawnCollisionEffects(TESObjectREFR* hitRef /* src: GUESS (medium) */, float* hitPoint /* src: GUESS (medium) */, float* hitNormal /* src: GUESS (medium) */, int materialId /* src: GUESS (medium) */, bool useRotationMatrix /* src: GUESS (medium) */); // sub_140801a50
    SKD_METHOD void SpawnMuzzleFlash();                 // sub_140802230
    SKD_METHOD int CombatHit(Actor* context /* src: GUESS (low) */); // sub_140802f40
    SKD_METHOD bool StopCountdownSound();               // sub_140803030
    SKD_METHOD bool GetProjectileArtReady();            // sub_140803860
    SKD_METHOD char GetMuzzleFlashReady();              // sub_140803940
    SKD_METHOD void RequestArt();                       // sub_140803a10
    SKD_METHOD void ClearHitList();                     // sub_1407eaf20
    SKD_METHOD void TurnOffTracer();                    // sub_1407fc290
    SKD_METHOD bool HasMuzzleFlash();                   // sub_140803900
};

static_assert(sizeof(Projectile) == 0x1E0, "Projectile layout");
static_assert(offsetof(Projectile, sourceFiles) == 0x08, "Projectile layout");
static_assert(offsetof(Projectile, formFlags) == 0x10, "Projectile layout");
static_assert(offsetof(Projectile, formID) == 0x14, "Projectile layout");
static_assert(offsetof(Projectile, inGameFormFlags) == 0x18, "Projectile layout");
static_assert(offsetof(Projectile, formType) == 0x1A, "Projectile layout");
static_assert(offsetof(Projectile, pad1B) == 0x1B, "Projectile layout");
static_assert(offsetof(Projectile, pad1C) == 0x1C, "Projectile layout");
// inherit.py: base BSHandleRefObject at 0x20 (was offsetof(Projectile, __vftable_BSHandleRefObject_); `inherit.py verify` checks it)
static_assert(offsetof(Projectile, _refCount) == 0x28, "Projectile layout");
static_assert(offsetof(Projectile, unk0C) == 0x2C, "Projectile layout");
// inherit.py: base BSTEventSink<BSAnimationGraphEvent> at 0x30 (was offsetof(Projectile, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base IAnimationGraphManagerHolder at 0x38 (was offsetof(Projectile, __vftable_IAnimationGraphManagerHolder_); `inherit.py verify` checks it)
static_assert(offsetof(Projectile, data) == 0x40, "Projectile layout");
static_assert(offsetof(Projectile, parentCell) == 0x60, "Projectile layout");
static_assert(offsetof(Projectile, loadedData) == 0x68, "Projectile layout");
static_assert(offsetof(Projectile, extraList) == 0x70, "Projectile layout");
static_assert(offsetof(Projectile, referenceLock) == 0x90, "Projectile layout");
static_assert(offsetof(Projectile, refScale) == 0x98, "Projectile layout");
static_assert(offsetof(Projectile, modelState) == 0x9A, "Projectile layout");
static_assert(offsetof(Projectile, preDestroyed) == 0x9B, "Projectile layout");
static_assert(offsetof(Projectile, pad9C) == 0x9C, "Projectile layout");
static_assert(offsetof(Projectile, impacts) == 0xA0, "Projectile layout");
static_assert(offsetof(Projectile, followOffset) == 0xB0, "Projectile layout");
static_assert(offsetof(Projectile, unk0E4) == 0xE4, "Projectile layout");
static_assert(offsetof(Projectile, collisionObject) == 0xE8, "Projectile layout");
static_assert(offsetof(Projectile, phantomLock) == 0xF0, "Projectile layout");
static_assert(offsetof(Projectile, velocity) == 0xF8, "Projectile layout");
static_assert(offsetof(Projectile, linearVelocity) == 0x104, "Projectile layout");
static_assert(offsetof(Projectile, light) == 0x110, "Projectile layout");
static_assert(offsetof(Projectile, pickCache) == 0x118, "Projectile layout");
static_assert(offsetof(Projectile, actorCause) == 0x120, "Projectile layout");
static_assert(offsetof(Projectile, shooter) == 0x128, "Projectile layout");
static_assert(offsetof(Projectile, desiredTarget) == 0x12C, "Projectile layout");
static_assert(offsetof(Projectile, sndHandle) == 0x130, "Projectile layout");
static_assert(offsetof(Projectile, sndCountdown) == 0x13C, "Projectile layout");
static_assert(offsetof(Projectile, aimTargetHandle) == 0x148, "Projectile layout");
static_assert(offsetof(Projectile, inventoryEntryData) == 0x150, "Projectile layout");
static_assert(offsetof(Projectile, explosion) == 0x158, "Projectile layout");
static_assert(offsetof(Projectile, spell) == 0x160, "Projectile layout");
static_assert(offsetof(Projectile, castingSource) == 0x168, "Projectile layout");
static_assert(offsetof(Projectile, pad16C) == 0x16C, "Projectile layout");
static_assert(offsetof(Projectile, avEffect) == 0x170, "Projectile layout");
static_assert(offsetof(Projectile, projectileDBFiles) == 0x178, "Projectile layout");
static_assert(offsetof(Projectile, muzzleFlashDBHandle) == 0x180, "Projectile layout");
static_assert(offsetof(Projectile, clonePoolKey) == 0x188, "Projectile layout");
static_assert(offsetof(Projectile, power) == 0x190, "Projectile layout");
static_assert(offsetof(Projectile, speedMult) == 0x194, "Projectile layout");
static_assert(offsetof(Projectile, range) == 0x198, "Projectile layout");
static_assert(offsetof(Projectile, livingTime) == 0x19C, "Projectile layout");
static_assert(offsetof(Projectile, weaponDamage) == 0x1A0, "Projectile layout");
static_assert(offsetof(Projectile, alpha) == 0x1A4, "Projectile layout");
static_assert(offsetof(Projectile, explosionTimer) == 0x1A8, "Projectile layout");
static_assert(offsetof(Projectile, minesBlinkSlow) == 0x1AC, "Projectile layout");
static_assert(offsetof(Projectile, spreadAngles) == 0x1B0, "Projectile layout");
static_assert(offsetof(Projectile, weaponSource) == 0x1B8, "Projectile layout");
static_assert(offsetof(Projectile, ammoSource) == 0x1C0, "Projectile layout");
static_assert(offsetof(Projectile, distanceMoved) == 0x1C8, "Projectile layout");
static_assert(offsetof(Projectile, decidedDecalWidth) == 0x1CC, "Projectile layout");
static_assert(offsetof(Projectile, scale) == 0x1D0, "Projectile layout");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile layout");
static_assert(offsetof(Projectile, artRequested) == 0x1D8, "Projectile layout");
static_assert(offsetof(Projectile, animationsLoaded) == 0x1D9, "Projectile layout");
static_assert(offsetof(Projectile, unk1DA) == 0x1DA, "Projectile layout");
