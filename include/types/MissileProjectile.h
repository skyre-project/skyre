// MissileProjectile -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/MissileProjectile/MissileProjectile.cpp, src/game/misc/MissileProjectile/MissileProjectile_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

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
struct MissileProjectile;

struct Struct_1407dfe20;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct MissileProjectile_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MissileProjectile* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(MissileProjectile* self);
    /* 002 */ void (*ClearDataComponent)(MissileProjectile* self);
    /* 003 */ void (*CopyComponent)(MissileProjectile* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(MissileProjectile* self);
    /* 005 */ void (*ClearData)(MissileProjectile* self);
    /* 006 */ bool (*Load)(MissileProjectile* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(MissileProjectile* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(MissileProjectile* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(MissileProjectile* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(MissileProjectile* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(MissileProjectile* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(MissileProjectile* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(MissileProjectile* self, void* buf);
    /* 00E */ void (*SaveGame)(MissileProjectile* self, void* buf);
    /* 00F */ void (*LoadGame)(MissileProjectile* self, void* buf);
    /* 010 */ void (*InitLoadGame)(MissileProjectile* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(MissileProjectile* self, void* buf);
    /* 012 */ void (*Revert)(MissileProjectile* self, void* buf);
    /* 013 */ void (*InitItemImpl)(MissileProjectile* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(MissileProjectile* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(MissileProjectile* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(MissileProjectile* self);
    /* 018 */ bool (*GetRandomAnim)(MissileProjectile* self);
    /* 019 */ bool (*GetPlayable)(MissileProjectile* self);
    /* 01A */ bool (*IsHeadingMarker)(MissileProjectile* self);
    /* 01B */ bool (*GetDangerous)(MissileProjectile* self);
    /* 01C */ bool (*QHasCurrents)(MissileProjectile* self);
    /* 01D */ bool (*GetObstacle)(MissileProjectile* self);
    /* 01E */ bool (*QIsLODLandObject)(MissileProjectile* self);
    /* 01F */ bool (*GetOnLocalMap)(MissileProjectile* self);
    /* 020 */ bool (*GetMustUpdate)(MissileProjectile* self);
    /* 021 */ void (*SetOnLocalMap)(MissileProjectile* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(MissileProjectile* self);
    /* 023 */ void (*SetDelete)(MissileProjectile* self, bool set);
    /* 024 */ void (*SetAltered)(MissileProjectile* self, bool set);
    /* 025 */ void (*SaveObjectBound)(MissileProjectile* self);
    /* 026 */ void (*LoadObjectBound)(MissileProjectile* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(MissileProjectile* self);
    /* 028 */ bool (*IsObject)(MissileProjectile* self);
    /* 029 */ bool (*IsMagicItem)(MissileProjectile* self);
    /* 02A */ bool (*IsWater)(MissileProjectile* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(MissileProjectile* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(MissileProjectile* self);
    /* 02D */ uint32_t (*GetRefCount)(MissileProjectile* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(MissileProjectile* self, void* tag);
    /* 02F */ void (*Copy)(MissileProjectile* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(MissileProjectile* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(MissileProjectile* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(MissileProjectile* self);
    /* 033 */ bool (*SetFormEditorID)(MissileProjectile* self, const char* str);
    /* 034 */ bool (*IsParentForm)(MissileProjectile* self);
    /* 035 */ bool (*IsParentFormTree)(MissileProjectile* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(MissileProjectile* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(MissileProjectile* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(MissileProjectile* self);
    /* 03A */ bool (*QAvailableInGame)(MissileProjectile* self);
    /* 03B */ void (*Predestroy)(MissileProjectile* self);
    /* 03C */ BGSLocation* (*GetEditorLocation1)(MissileProjectile* self);
    /* 03D */ bool (*GetEditorLocation2)(MissileProjectile* self, void* outPos, void* outRot, void* outWorldOrCell, TESObjectCELL* fallback);
    /* 03E */ void (*ForceEditorLocation)(MissileProjectile* self, BGSLocation* location);
    /* 03F */ void (*Update3DPosition)(MissileProjectile* self, bool warp);
    /* 040 */ void (*UpdateSoundCallBack)(MissileProjectile* self, bool endSceneAction);
    /* 041 */ bool (*SetDialogueWithPlayer)(MissileProjectile* self, bool flag, bool forceGreet, TESTopicInfo* topic);
    /* 042 */ void (*DamageObject)(MissileProjectile* self, float objectHealth, bool arg3);
    /* 043 */ bool (*GetFullLODRef)(MissileProjectile* self);
    /* 044 */ void (*SetFullLODRef)(MissileProjectile* self, bool set);
    /* 045 */ void* (*GetSequencer)(MissileProjectile* self);
    /* 046 */ bool (*QCanUpdateSync)(MissileProjectile* self);
    /* 047 */ bool (*GetAllowPromoteToPersistent)(MissileProjectile* self);
    /* 048 */ bool (*HasKeywordHelper)(MissileProjectile* self, BGSKeyword* keyword);
    /* 049 */ TESPackage* (*CheckForCurrentAliasPackage)(MissileProjectile* self);
    /* 04A */ BGSScene* (*GetCurrentScene)(MissileProjectile* self);
    /* 04B */ void (*SetCurrentScene)(MissileProjectile* self, BGSScene* scene);
    /* 04C */ bool (*UpdateInDialogue)(MissileProjectile* self, void* response, bool unused);
    /* 04D */ BGSDialogueBranch* (*GetExclusiveBranch)(MissileProjectile* self);
    /* 04E */ void (*SetExclusiveBranch)(MissileProjectile* self, BGSDialogueBranch* branch);
    /* 04F */ void (*StopCurrentDialogue)(MissileProjectile* self);
    /* 050 */ void (*SetActorCause)(MissileProjectile* self, void* cause);
    /* 051 */ void* (*GetActorCause)(MissileProjectile* self);
    /* 052 */ void* GetStartingAngle;
    /* 053 */ void* GetStartingLocation;
    /* 054 */ void (*SetStartingPosition)(MissileProjectile* self, void* pos);
    /* 055 */ void (*UpdateRefLight)(MissileProjectile* self);
    /* 056 */ void* RemoveItem;
    /* 057 */ bool (*AddWornItem)(MissileProjectile* self, TESBoundObject* item, int32_t count, bool forceEquip, uint32_t arg4, uint32_t arg5);
    /* 058 */ void (*DoTrap1)(MissileProjectile* self, void* data);
    /* 059 */ void (*DoTrap2)(MissileProjectile* self, TrapEntry* trap, TargetEntry* target);
    /* 05A */ void (*AddObjectToContainer)(MissileProjectile* self, TESBoundObject* object, ExtraDataList* extraList, int32_t count, TESObjectREFR* fromRefr);
    /* 05B */ void* GetLookingAtLocation;
    /* 05C */ void* GetMagicCaster;
    /* 05D */ void* (*GetMagicTarget)(MissileProjectile* self);
    /* 05E */ bool (*IsChild)(MissileProjectile* self);
    /* 05F */ TESActorBase* (*GetTemplateActorBase)(MissileProjectile* self);
    /* 060 */ void (*SetTemplateActorBase)(MissileProjectile* self, TESActorBase* template_);
    /* 061 */ BSFaceGenNiNode* (*GetFaceNodeSkinned)(MissileProjectile* self);
    /* 062 */ BSFaceGenNiNode* (*GetFaceNode)(MissileProjectile* self);
    /* 063 */ BSFaceGenAnimationData* (*GetFaceGenAnimationData)(MissileProjectile* self);
    /* 064 */ bool (*ClampToGround)(MissileProjectile* self);
    /* 065 */ bool (*DetachHavok)(MissileProjectile* self, NiAVObject* obj3D);
    /* 066 */ void (*InitHavok)(MissileProjectile* self);
    /* 067 */ void* InitRagdollShapes;  // src: GUESS (confidence: low)
    /* 068 */ void* UpdateRagdollShapes;  // src: GUESS (confidence: low)
    /* 069 */ void* RemoveRagdollShapes;  // src: GUESS (confidence: low)
    /* 06A */ NiAVObject* (*Load3D)(MissileProjectile* self, bool backgroundLoading);
    /* 06B */ void (*Release3DRelatedData)(MissileProjectile* self);
    /* 06C */ void (*Set3D)(MissileProjectile* self, NiAVObject* object, bool queue3DTasks);
    /* 06D */ bool (*ShouldBackgroundClone)(MissileProjectile* self);
    /* 06E */ void* IsReadyForAttach;  // src: FO4_PDB
    /* 06F */ NiAVObject* (*Get3D1)(MissileProjectile* self, bool firstPerson);
    /* 070 */ NiAVObject* (*Get3D2)(MissileProjectile* self);
    /* 071 */ bool (*Is3rdPersonVisible)(MissileProjectile* self);
    /* 072 */ bool (*PopulateGraphProjectsToLoad)(MissileProjectile* self);
    /* 073 */ void* GetBoundMin;
    /* 074 */ void* GetBoundMax;
    /* 075 */ void* GetCurrentWeaponAnimType;  // src: LE_MAP
    /* 076 */ bool (*InitNonNPCAnimation)(MissileProjectile* self, NiNode* nodeForAnim);
    /* 077 */ bool (*CheckAndFixSkinAndBoneOrder)(MissileProjectile* self, NiNode* nodeToTest);
    /* 078 */ void* InitKFAnimation;  // src: LE_MAP
    /* 079 */ void (*ModifyAnimationUpdateData)(MissileProjectile* self, void* data);
    /* 07A */ bool (*ShouldSaveAnimationOnUnloading)(MissileProjectile* self);
    /* 07B */ bool (*ShouldSaveAnimationOnSaving)(MissileProjectile* self);
    /* 07C */ bool (*ShouldPerformRevert)(MissileProjectile* self);
    /* 07D */ void (*UpdateAnimation)(MissileProjectile* self, float delta);
    /* 07E */ void* (*GetBiped1)(MissileProjectile* self, bool firstPerson);
    /* 07F */ void* (*GetBiped2)(MissileProjectile* self);
    /* 080 */ void* (*GetCurrentBiped)(MissileProjectile* self);
    /* 081 */ void (*SetBiped)(MissileProjectile* self, void* biped);
    /* 082 */ void* RemoveWeapon;
    /* 083 */ void* Unk_83;
    /* 084 */ void (*SetObjectReference)(MissileProjectile* self, TESBoundObject* object);
    /* 085 */ void (*MoveHavok)(MissileProjectile* self, bool forceRec);
    /* 086 */ void (*GetLinearVelocity)(MissileProjectile* self, void* velocity);
    /* 087 */ void (*SetActionComplete)(MissileProjectile* self, bool set);
    /* 088 */ void (*SetMovementComplete)(MissileProjectile* self, bool set);
    /* 089 */ void (*Disable)(MissileProjectile* self);
    /* 08A */ void (*ResetInventory)(MissileProjectile* self, bool leveledOnly);
    /* 08B */ NiNode* (*GetFireNode)(MissileProjectile* self);
    /* 08C */ void (*SetFireNode)(MissileProjectile* self, NiNode* fireNode);
    /* 08D */ NiAVObject* (*GetCurrent3D)(MissileProjectile* self);
    /* 08E */ Explosion* (*AsExplosion)(MissileProjectile* self);
    /* 08F */ Projectile* (*AsProjectile)(MissileProjectile* self);
    /* 090 */ bool (*OnAddCellPerformQueueReference)(MissileProjectile* self, TESObjectCELL* cell);
    /* 091 */ void (*DoMoveToHigh)(MissileProjectile* self);
    /* 092 */ void (*TryMoveToMiddleLow)(MissileProjectile* self);
    /* 093 */ bool (*TryChangeSkyCellActorsProcessLevel)(MissileProjectile* self);
    /* 094 */ void* SetDisplayGeometry;  // src: FO4_PDB
    /* 095 */ void (*TryUpdateActorLastSeenTime)(MissileProjectile* self);
    /* 096 */ void* SaveGameTest;  // src: LE_MAP
    /* 097 */ TESObjectCELL* (*GetSaveParentCell)(MissileProjectile* self);
    /* 098 */ void (*SetParentCell)(MissileProjectile* self, TESObjectCELL* cell);
    /* 099 */ bool (*IsDead)(MissileProjectile* self, bool notEssential);
    /* 09A */ BSAnimNoteReceiver* (*CreateAnimNoteReceiver)(MissileProjectile* self);
    /* 09B */ BSAnimNoteReceiver* (*GetAnimNoteReceiver)(MissileProjectile* self);
    /* 09C */ bool (*ProcessInWater)(MissileProjectile* self, void* collidable, float waterHeight, float deltaTime);
    /* 09D */ bool (*ApplyCurrent)(MissileProjectile* self, float velocityTime, void* velocity);
    /* 09E */ TESAmmo* (*GetCurrentAmmo)(MissileProjectile* self);
    /* 09F */ void* (*GetDecalGroup)(MissileProjectile* self);
    /* 0A0 */ void* GetProjectileLaunchAngles;  // src: GUESS (confidence: medium)
    /* 0A1 */ void (*UnequipItem)(MissileProjectile* self, uint64_t arg1, TESBoundObject* object);
    /* 0A2 */ bool (*IsMissileProjectile)(MissileProjectile* self);
    /* 0A3 */ bool (*IsGrenadeProjectile)(MissileProjectile* self);
    /* 0A4 */ bool (*IsFlameProjectile)(MissileProjectile* self);
    /* 0A5 */ bool (*IsBeamProjectile)(MissileProjectile* self);
    /* 0A6 */ void* IsFogProjectile;  // src: FO4_PDB
    /* 0A7 */ bool (*IsBarrierProjectile)(MissileProjectile* self);
    /* 0A8 */ void (*OnKill)(MissileProjectile* self);
    /* 0A9 */ void (*Process3D)(MissileProjectile* self);
    /* 0AA */ void (*PostLoad3D)(MissileProjectile* self, NiAVObject* root);
    /* 0AB */ void (*UpdateImpl)(MissileProjectile* self, float delta);
    /* 0AC */ bool (*ProcessImpacts)(MissileProjectile* self);
    /* 0AD */ void (*Update3D)(MissileProjectile* self);
    /* 0AE */ void* IsMine;  // src: FO4_PDB
    /* 0AF */ float (*GetPowerSpeedMult)(MissileProjectile* self);
    /* 0B0 */ float (*GetWeaponSpeedMult)(MissileProjectile* self);
    /* 0B1 */ bool (*GetStopMainSoundAfterImpact)(MissileProjectile* self);
    /* 0B2 */ void (*ReportHavokDeactivation)(MissileProjectile* self);
    /* 0B3 */ bool (*TurnOff)(MissileProjectile* self, Actor* owner, bool noDeactivateSound);
    /* 0B4 */ bool (*IsPermanent)(MissileProjectile* self);
    /* 0B5 */ float (*GetGravity)(MissileProjectile* self);
    /* 0B6 */ void (*CleanUpPointersOnDisable)(MissileProjectile* self);
    /* 0B7 */ bool (*RunTargetPick)(MissileProjectile* self);
    /* 0B8 */ bool (*GetKillOnCollision)(MissileProjectile* self);
    /* 0B9 */ bool (*ShouldBeLimited)(MissileProjectile* self);
    /* 0BA */ bool (*TargetsWholeBody)(MissileProjectile* self);
    /* 0BB */ uint32_t (*GetCollisionGroup)(MissileProjectile* self);
    /* 0BC */ bhkShape* (*GetCollisionShape)(MissileProjectile* self);
    /* 0BD */ void (*AddImpact)(MissileProjectile* self, TESObjectREFR* ref, void* targetLoc, void* velocity, void* collidable, int32_t arg6, uint32_t arg7);
    /* 0BE */ bool (*HandleHits)(MissileProjectile* self, void* collidable);
    /* 0BF */ void (*OnTriggerEnter)(MissileProjectile* self);
    /* 0C0 */ void (*Handle3DLoaded)(MissileProjectile* self);
    /* 0C1 */ bool (*ShouldUseDesiredTarget)(MissileProjectile* self);
    /* 0C2 */ void* Unk_C2;
    /* 0C3 */ void* ShouldReorient;  // src: FO4_PDB
};
static_assert(sizeof(MissileProjectile_vtbl) == 0x620, "MissileProjectile vtable");

struct bhkRigidBodyT;  // classhdr: method type
struct MissileProjectile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MissileProjectile();                // slot 000
    virtual void InitializeDataComponent();             // slot 001
    virtual void ClearDataComponent();                  // slot 002
    virtual void CopyComponent(BaseFormComponent* rhs); // slot 003
    virtual void InitializeData();                      // slot 004
    virtual void ClearData();                           // slot 005
    virtual bool Load(TESFile* mod);                    // slot 006
    virtual bool LoadPartial(TESFile* mod);             // slot 007
    virtual bool LoadEdit(TESFile* mod);                // slot 008
    virtual TESForm* CreateDuplicateForm(bool createEditorID, void* copyMap); // slot 009
    virtual bool AddChange(uint32_t changeFlags);       // slot 00A
    virtual void RemoveChange(uint32_t changeFlags);    // slot 00B
    virtual bool FindInFileFast(TESFile* mod);          // slot 00C
    virtual bool CheckSaveGame(void* buf);              // slot 00D
    virtual SKD_METHOD void* SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // slot 00E  sub_1407f4d70
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // slot 00F  sub_1407f4dc0
    virtual void InitLoadGame(void* buf);               // slot 010
    virtual SKD_METHOD long long FinishLoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */); // slot 011  sub_1407f4e10
    virtual SKD_METHOD long long Revert(BGSLoadGameBuffer* buf /* src: GUESS (medium) */); // slot 012  sub_1407f4e50
    virtual void InitItemImpl();                        // slot 013
    virtual TESFile* GetDescriptionOwnerFile();         // slot 014
    virtual void GetSavedFormType();                    // slot 015  signature unknown
    virtual void GetFormDetailedString(char* buf, uint32_t bufLen); // slot 016
    virtual bool GetKnown();                            // slot 017
    virtual bool GetRandomAnim();                       // slot 018
    virtual bool GetPlayable();                         // slot 019
    virtual bool IsHeadingMarker();                     // slot 01A
    virtual bool GetDangerous();                        // slot 01B
    virtual bool QHasCurrents();                        // slot 01C
    virtual bool GetObstacle();                         // slot 01D
    virtual bool QIsLODLandObject();                    // slot 01E
    virtual bool GetOnLocalMap();                       // slot 01F
    virtual bool GetMustUpdate();                       // slot 020
    virtual void SetOnLocalMap(bool set);               // slot 021
    virtual bool GetIgnoredBySandbox();                 // slot 022
    virtual void SetDelete(bool set);                   // slot 023
    virtual void SetAltered(bool set);                  // slot 024
    virtual void SaveObjectBound();                     // slot 025
    virtual void LoadObjectBound(TESFile* mod);         // slot 026
    virtual bool IsBoundObject();                       // slot 027
    virtual bool IsObject();                            // slot 028
    virtual bool IsMagicItem();                         // slot 029
    virtual bool IsWater();                             // slot 02A
    virtual TESObjectREFR* AsReference1();              // slot 02B
    virtual TESObjectREFR* AsReference2();              // slot 02C
    virtual uint32_t GetRefCount();                     // slot 02D
    virtual const char* GetTextForParsedSubTag(void* tag); // slot 02E
    virtual void Copy(TESForm* srcForm);                // slot 02F
    virtual bool BelongsInGroup(void* form, bool allowParentGroups, bool currentOnly); // slot 030
    virtual void CreateGroupData(void* form, void* group); // slot 031
    virtual const char* GetFormEditorID();              // slot 032
    virtual bool SetFormEditorID(const char* str);      // slot 033
    virtual bool IsParentForm();                        // slot 034
    virtual bool IsParentFormTree();                    // slot 035
    virtual void IsFormTypeChild();                     // slot 036  signature unknown
    virtual bool Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount); // slot 037
    virtual void SetFormID(uint32_t id, bool updateFile); // slot 038
    virtual const char* GetObjectTypeName();            // slot 039
    virtual bool QAvailableInGame();                    // slot 03A
    virtual void Predestroy();                          // slot 03B
    virtual BGSLocation* GetEditorLocation1();          // slot 03C
    virtual bool GetEditorLocation2(void* outPos, void* outRot, void* outWorldOrCell, TESObjectCELL* fallback); // slot 03D
    virtual void ForceEditorLocation(BGSLocation* location); // slot 03E
    virtual void Update3DPosition(bool warp);           // slot 03F
    virtual void UpdateSoundCallBack(bool endSceneAction); // slot 040
    virtual bool SetDialogueWithPlayer(bool flag, bool forceGreet, TESTopicInfo* topic); // slot 041
    virtual void DamageObject(float objectHealth, bool arg3); // slot 042
    virtual bool GetFullLODRef();                       // slot 043
    virtual void SetFullLODRef(bool set);               // slot 044
    virtual void* GetSequencer();                       // slot 045
    virtual bool QCanUpdateSync();                      // slot 046
    virtual bool GetAllowPromoteToPersistent();         // slot 047
    virtual bool HasKeywordHelper(BGSKeyword* keyword); // slot 048
    virtual TESPackage* CheckForCurrentAliasPackage();  // slot 049
    virtual BGSScene* GetCurrentScene();                // slot 04A
    virtual void SetCurrentScene(BGSScene* scene);      // slot 04B
    virtual bool UpdateInDialogue(void* response, bool unused); // slot 04C
    virtual BGSDialogueBranch* GetExclusiveBranch();    // slot 04D
    virtual void SetExclusiveBranch(BGSDialogueBranch* branch); // slot 04E
    virtual void StopCurrentDialogue();                 // slot 04F
    virtual void SetActorCause(void* cause);            // slot 050
    virtual void* GetActorCause();                      // slot 051
    virtual void GetStartingAngle();                    // slot 052  signature unknown
    virtual void GetStartingLocation();                 // slot 053  signature unknown
    virtual void SetStartingPosition(void* pos);        // slot 054
    virtual void UpdateRefLight();                      // slot 055
    virtual void RemoveItem();                          // slot 056  signature unknown
    virtual bool AddWornItem(TESBoundObject* item, int32_t count, bool forceEquip, uint32_t arg4, uint32_t arg5); // slot 057
    virtual void DoTrap1(void* data);                   // slot 058
    virtual void DoTrap2(TrapEntry* trap, TargetEntry* target); // slot 059
    virtual void AddObjectToContainer(TESBoundObject* object, ExtraDataList* extraList, int32_t count, TESObjectREFR* fromRefr); // slot 05A
    virtual void GetLookingAtLocation();                // slot 05B  signature unknown
    virtual void GetMagicCaster();                      // slot 05C  signature unknown
    virtual void* GetMagicTarget();                     // slot 05D
    virtual bool IsChild();                             // slot 05E
    virtual TESActorBase* GetTemplateActorBase();       // slot 05F
    virtual void SetTemplateActorBase(TESActorBase* template_); // slot 060
    virtual BSFaceGenNiNode* GetFaceNodeSkinned();      // slot 061
    virtual BSFaceGenNiNode* GetFaceNode();             // slot 062
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData(); // slot 063
    virtual bool ClampToGround();                       // slot 064
    virtual bool DetachHavok(NiAVObject* obj3D);        // slot 065
    virtual void InitHavok();                           // slot 066
    virtual void InitRagdollShapes();                   // slot 067  signature unknown
    virtual void UpdateRagdollShapes();                 // slot 068  signature unknown
    virtual void RemoveRagdollShapes();                 // slot 069  signature unknown
    virtual NiAVObject* Load3D(bool backgroundLoading); // slot 06A
    virtual void Release3DRelatedData();                // slot 06B
    virtual void Set3D(NiAVObject* object, bool queue3DTasks); // slot 06C
    virtual bool ShouldBackgroundClone();               // slot 06D
    virtual void IsReadyForAttach();                    // slot 06E  signature unknown
    virtual NiAVObject* Get3D1(bool firstPerson);       // slot 06F
    virtual NiAVObject* Get3D2();                       // slot 070
    virtual bool Is3rdPersonVisible();                  // slot 071
    virtual bool PopulateGraphProjectsToLoad();         // slot 072
    virtual void GetBoundMin();                         // slot 073  signature unknown
    virtual void GetBoundMax();                         // slot 074  signature unknown
    virtual void GetCurrentWeaponAnimType();            // slot 075  signature unknown
    virtual bool InitNonNPCAnimation(NiNode* nodeForAnim); // slot 076
    virtual bool CheckAndFixSkinAndBoneOrder(NiNode* nodeToTest); // slot 077
    virtual void InitKFAnimation();                     // slot 078  signature unknown
    virtual void ModifyAnimationUpdateData(void* data); // slot 079
    virtual bool ShouldSaveAnimationOnUnloading();      // slot 07A
    virtual bool ShouldSaveAnimationOnSaving();         // slot 07B
    virtual bool ShouldPerformRevert();                 // slot 07C
    virtual void UpdateAnimation(float delta);          // slot 07D
    virtual void* GetBiped1(bool firstPerson);          // slot 07E
    virtual void* GetBiped2();                          // slot 07F
    virtual void* GetCurrentBiped();                    // slot 080
    virtual void SetBiped(void* biped);                 // slot 081
    virtual void RemoveWeapon();                        // slot 082  signature unknown
    virtual void Unk_83();                              // slot 083  signature unknown
    virtual void SetObjectReference(TESBoundObject* object); // slot 084
    virtual void MoveHavok(bool forceRec);              // slot 085
    virtual void GetLinearVelocity(void* velocity);     // slot 086
    virtual void SetActionComplete(bool set);           // slot 087
    virtual void SetMovementComplete(bool set);         // slot 088
    virtual void Disable();                             // slot 089
    virtual void ResetInventory(bool leveledOnly);      // slot 08A
    virtual NiNode* GetFireNode();                      // slot 08B
    virtual void SetFireNode(NiNode* fireNode);         // slot 08C
    virtual NiAVObject* GetCurrent3D();                 // slot 08D
    virtual Explosion* AsExplosion();                   // slot 08E
    virtual Projectile* AsProjectile();                 // slot 08F
    virtual bool OnAddCellPerformQueueReference(TESObjectCELL* cell); // slot 090
    virtual void DoMoveToHigh();                        // slot 091
    virtual void TryMoveToMiddleLow();                  // slot 092
    virtual bool TryChangeSkyCellActorsProcessLevel();  // slot 093
    virtual void SetDisplayGeometry();                  // slot 094  signature unknown
    virtual void TryUpdateActorLastSeenTime();          // slot 095
    virtual void SaveGameTest();                        // slot 096  signature unknown
    virtual TESObjectCELL* GetSaveParentCell();         // slot 097
    virtual void SetParentCell(TESObjectCELL* cell);    // slot 098
    virtual bool IsDead(bool notEssential);             // slot 099
    virtual BSAnimNoteReceiver* CreateAnimNoteReceiver(); // slot 09A
    virtual BSAnimNoteReceiver* GetAnimNoteReceiver();  // slot 09B
    virtual bool ProcessInWater(void* collidable, float waterHeight, float deltaTime); // slot 09C
    virtual bool ApplyCurrent(float velocityTime, void* velocity); // slot 09D
    virtual TESAmmo* GetCurrentAmmo();                  // slot 09E
    virtual void* GetDecalGroup();                      // slot 09F
    virtual void GetProjectileLaunchAngles();           // slot 0A0  signature unknown
    virtual void UnequipItem(uint64_t arg1, TESBoundObject* object); // slot 0A1
    virtual bool IsMissileProjectile();                 // slot 0A2
    virtual bool IsGrenadeProjectile();                 // slot 0A3
    virtual bool IsFlameProjectile();                   // slot 0A4
    virtual bool IsBeamProjectile();                    // slot 0A5
    virtual void IsFogProjectile();                     // slot 0A6  signature unknown
    virtual bool IsBarrierProjectile();                 // slot 0A7
    virtual void OnKill();                              // slot 0A8
    virtual SKD_METHOD void Process3D();                // slot 0A9  sub_1407f2150
    virtual void PostLoad3D(NiAVObject* root);          // slot 0AA
    virtual SKD_METHOD void UpdateImpl(float dt);       // slot 0AB  sub_1407f2310
    virtual SKD_METHOD unsigned int ProcessImpacts();   // slot 0AC  sub_1407f2ab0
    virtual void Update3D();                            // slot 0AD
    virtual void IsMine();                              // slot 0AE  signature unknown
    virtual float GetPowerSpeedMult();                  // slot 0AF
    virtual float GetWeaponSpeedMult();                 // slot 0B0
    virtual bool GetStopMainSoundAfterImpact();         // slot 0B1
    virtual void ReportHavokDeactivation();             // slot 0B2
    virtual bool TurnOff(Actor* owner, bool noDeactivateSound); // slot 0B3
    virtual bool IsPermanent();                         // slot 0B4
    virtual float GetGravity();                         // slot 0B5
    virtual void CleanUpPointersOnDisable();            // slot 0B6
    virtual bool RunTargetPick();                       // slot 0B7
    virtual SKD_METHOD bool GetKillOnCollision();       // slot 0B8  sub_1407f4d40
    virtual bool ShouldBeLimited();                     // slot 0B9
    virtual bool TargetsWholeBody();                    // slot 0BA
    virtual uint32_t GetCollisionGroup();               // slot 0BB
    virtual bhkShape* GetCollisionShape();              // slot 0BC
    virtual SKD_METHOD char* AddImpact(TESObjectREFR* ref /* src: COMMONLIB (high) */, long long targetLoc /* src: COMMONLIB (high) */, long long velocity /* src: COMMONLIB (high) */, char* collidable /* src: COMMONLIB (high) */, int arg6 /* src: COMMONLIB (high) */, char arg7 /* src: COMMONLIB (high) */); // slot 0BD  sub_1407f4f90
    virtual bool HandleHits(void* collidable);          // slot 0BE
    virtual void OnTriggerEnter();                      // slot 0BF
    virtual SKD_METHOD void Handle3DLoaded();           // slot 0C0  sub_1407f5090
    virtual bool ShouldUseDesiredTarget();              // slot 0C1
    virtual void Unk_C2();                              // slot 0C2  signature unknown
    virtual void ShouldReorient();                      // slot 0C3  signature unknown

    // flat union member was: const MissileProjectile_vtbl* vtbl;           // classhdr: vtable access

    clib::TESFileContainer sourceFiles;       // 08  TESFileContainer
    uint32_t formFlags;                       // 10  std::uint32_t
    uint32_t formID;                          // 14  FormID
    uint16_t inGameFormFlags;                 // 18  REX::TEnumSet<InGameFormFlag, std::uint16_t>
    uint8_t formType;                         // 1A  REX::TEnumSet<FormType, std::uint8_t>
    uint8_t pad1B;                            // 1B  std::uint8_t
    uint32_t pad1C;                           // 1C  std::uint32_t
    void* __vftable_BSHandleRefObject_;       // 20
    uint32_t _refCount;                       // 28  volatile std::uint32_t
    float unk0C;                              // 2C
    void* __vftable_BSTEventSink_;            // 30
    void* __vftable_IAnimationGraphManagerHolder_; // 38
    clib::OBJ_REFR data;                      // 40  OBJ_REFR
    TESObjectCELL* parentCell;                // 60
    LOADED_REF_DATA* loadedData;              // 68
    clib::ExtraDataList extraList;            // 70  ExtraDataList
    clib::BSSpinLock set3DLock;               // 90  BSSpinLock  // src: GUESS (confidence: medium) (spin lock held while ProcessStick calls Set3D with null)
    uint16_t refScale;                        // 98  std::uint16_t
    int8_t modelState;                        // 9A  std::int8_t
    bool preDestroyed;                        // 9B
    uint32_t pad9C;                           // 9C  std::uint32_t
    clib::BSSimpleList<void*> impacts;        // A0  BSSimpleList<ImpactData*>
    clib::NiTransform followOffset;           // B0  NiTransform  // src: FO4_PDB (confidence: medium) MissileProjectile::kFollowOffset (UpdateImpl multiplies the node world transform by it and applies the result in both)
    float unk0E4;                             // E4
    void* unk0E8;                             // E8  bhkSimpleShapePhantom*
    clib::BSSpinLock unk0F0;                  // F0  mutable BSSpinLock
    clib::NiPoint3 velocity;                  // F8  NiPoint3
    clib::NiPoint3 linearVelocity;            // 104  NiPoint3
    BSLight* light;                           // 110  NiPointer<BSLight>
    void* unk118;                             // 118
    ActorCause* actorCause;                   // 120  NiPointer<ActorCause>
    uint32_t shooter;                         // 128  ObjectRefHandle
    uint32_t desiredTarget;                   // 12C  ObjectRefHandle
    clib::BSSoundHandle sndHandle;            // 130  BSSoundHandle
    clib::BSSoundHandle sndCountdown;         // 13C  BSSoundHandle
    void* aimTarget;                          // 148  std::uint32_t*  // src: GUESS (confidence: medium) (UpdateImpl aims the projectile at its line-of-sight position)
    InventoryEntryData* inventoryEntryData;   // 150  // src: GUESS (confidence: medium) +0x150 (old: unk150)
    BGSExplosion* explosion;                  // 158
    MagicItem* spell;                         // 160
    uint32_t castingSource;                   // 168  MagicSystem::CastingSource
    uint32_t pad16C;                          // 16C  std::uint32_t
    EffectSetting* avEffect;                  // 170
    QueuedFile* projectileDBFiles;            // 178  NiPointer<QueuedFile>
    clib::ModelDBHandle muzzleFlashDBHandle;  // 180  ModelDBHandle
    void* clonePoolKey;                       // 188  // src: FO4_PDB +0x188 (old: unk188)
    float power;                              // 190
    float speedMult;                          // 194
    float range;                              // 198
    float livingTime;                         // 19C
    float weaponDamage;                       // 1A0
    float alpha;                              // 1A4
    float explosionTimer;                     // 1A8
    float minesBlinkSlow;                     // 1AC  // src: EXE +0x1AC (old: unk1AC)
    uint64_t unk1B0;                          // 1B0  std::uint64_t
    TESObjectWEAP* weaponSource;              // 1B8
    TESAmmo* ammoSource;                      // 1C0
    float distanceMoved;                      // 1C8
    float decidedDecalWidth;                  // 1CC
    float scale;                              // 1D0
    uint32_t flags;                           // 1D4  REX::TEnumSet<Flags, std::uint32_t>
    bool unk1D1;                              // 1D8
    uint8_t unk1D9;                           // 1D9  std::uint8_t
    char unk1DA[6];                           // 1DA
    uint32_t impactResult;                    // 1E0  ImpactResult
    bool waitingToInitialize3D;               // 1E4
    uint8_t deferProcessImpale;               // 1E5  std::uint8_t  // src: FO4_PDB +0x1E5 (old: unk1E5)
    uint16_t unk1E6;                          // 1E6  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MissileProjectile* Construct_1407f1fc0(); // sub_1407f1fc0
    SKD_METHOD MissileProjectile* Construct_1407f2020(Struct_1407dfe20* initData /* src: GUESS (low) */); // sub_1407f2020
    SKD_METHOD long long Destruct();                    // sub_1407f2080
    SKD_METHOD void* DeletingDtor(unsigned int flag /* src: GUESS (medium) */);       // sub_1407f5210
    SKD_METHOD void ProcessStick();                     // sub_1407f43a0
    SKD_METHOD unsigned long long Initialize3D();       // sub_1407f4e80
    SKD_METHOD bool ProcessBounce();                    // sub_1407f2c00
    SKD_METHOD void ProcessImpale();                    // sub_1407f3080
    SKD_METHOD uint64_t AddCollisionObjectToWorld(bhkRigidBodyT* collisionObj /* src: GUESS (low) */); // sub_1407f4c80
};

static_assert(sizeof(MissileProjectile) == 0x1E8, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, sourceFiles) == 0x08, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, formFlags) == 0x10, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, formID) == 0x14, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, inGameFormFlags) == 0x18, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, formType) == 0x1A, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, pad1B) == 0x1B, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, pad1C) == 0x1C, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, __vftable_BSHandleRefObject_) == 0x20, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, _refCount) == 0x28, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, unk0C) == 0x2C, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, __vftable_BSTEventSink_) == 0x30, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, __vftable_IAnimationGraphManagerHolder_) == 0x38, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, data) == 0x40, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, parentCell) == 0x60, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, loadedData) == 0x68, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, extraList) == 0x70, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, set3DLock) == 0x90, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, refScale) == 0x98, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, modelState) == 0x9A, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, preDestroyed) == 0x9B, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, pad9C) == 0x9C, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, impacts) == 0xA0, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, followOffset) == 0xB0, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, unk0E4) == 0xE4, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, unk0E8) == 0xE8, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, unk0F0) == 0xF0, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, velocity) == 0xF8, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, linearVelocity) == 0x104, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, light) == 0x110, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, unk118) == 0x118, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, actorCause) == 0x120, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, shooter) == 0x128, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, desiredTarget) == 0x12C, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, sndHandle) == 0x130, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, sndCountdown) == 0x13C, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, aimTarget) == 0x148, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, inventoryEntryData) == 0x150, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, explosion) == 0x158, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, spell) == 0x160, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, castingSource) == 0x168, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, pad16C) == 0x16C, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, avEffect) == 0x170, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, projectileDBFiles) == 0x178, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, muzzleFlashDBHandle) == 0x180, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, clonePoolKey) == 0x188, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, power) == 0x190, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, speedMult) == 0x194, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, range) == 0x198, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, livingTime) == 0x19C, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, weaponDamage) == 0x1A0, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, alpha) == 0x1A4, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, explosionTimer) == 0x1A8, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, minesBlinkSlow) == 0x1AC, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, unk1B0) == 0x1B0, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, weaponSource) == 0x1B8, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, ammoSource) == 0x1C0, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, distanceMoved) == 0x1C8, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, decidedDecalWidth) == 0x1CC, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, scale) == 0x1D0, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, flags) == 0x1D4, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, unk1D1) == 0x1D8, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, unk1D9) == 0x1D9, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, unk1DA) == 0x1DA, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, impactResult) == 0x1E0, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, waitingToInitialize3D) == 0x1E4, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, deferProcessImpale) == 0x1E5, "MissileProjectile layout");
static_assert(offsetof(MissileProjectile, unk1E6) == 0x1E6, "MissileProjectile layout");
