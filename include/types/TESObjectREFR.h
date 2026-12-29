// TESObjectREFR -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObjectREFR/TESObjectREFR.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p2.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p3.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p4.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p5.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p6.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p7.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p8.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p31.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p25.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p24.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p26.cpp, src/game/interface/menus/TESObjectREFR.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p27.cpp, src/game/misc/Projectile/TESObjectREFR.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p28.cpp, src/shared/tesforms/BGSLocation/TESObjectREFR.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p29.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p30.cpp, src/shared/tesforms/TESTrapListener/TESObjectREFR.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p9.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p10.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p11.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p12.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p13.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p14.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p15.cpp, src/shared/tesforms/TESObjectREFR/TESObjectREFR_p16.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, BSHandleRefObject at 20, BSTEventSink<BSAnimationGraphEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSAnimationGraphEvent>) at 30, IAnimationGraphManagerHolder at 38 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, BSHandleRefObject=20, BSTEventSink<BSAnimationGraphEvent>=30, IAnimationGraphManagerHolder=38
// inherit.py: was __vftable_BSHandleRefObject_ -> the vtable pointer of base BSHandleRefObject at 20
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<BSAnimationGraphEvent> at 30
// inherit.py: was __vftable_IAnimationGraphManagerHolder_ -> the vtable pointer of base IAnimationGraphManagerHolder at 38
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/TESForm.h"
#include "types/BSHandleRefObject.h"
#include "types/BSTEvent.h"
#include "types/IAnimationGraphManagerHolder.h"

struct BGSDialogueBranch;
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
struct NiNode;
struct Projectile;
struct TESActorBase;
struct TESAmmo;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectCELL;
struct TESPackage;
struct TESTopicInfo;
struct TargetEntry;
struct TrapEntry;
struct TESObjectREFR;

struct NiControllerSequence;  // classhdr: method type
struct NiTimeController;  // classhdr: method type
struct FORM;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSBaseAlias;  // classhdr: method type
struct TESContainer;  // classhdr: method type
struct TESQuest;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct BSAnimationGraphEvent;  // classhdr: method type
struct Actor;  // classhdr: method type
struct TESWorldSpace;  // classhdr: method type
struct TESRace;  // classhdr: method type
struct TESObject;  // classhdr: method type
struct BGSLocationRefType;  // classhdr: method type
struct TESObjectWEAP;  // classhdr: method type
struct FORM_GROUP;  // classhdr: method type
struct Struct_14024b340;  // classhdr: method type
struct TESIdleForm;  // classhdr: method type
struct Opaque_1403b92f0_auxBuf;  // classhdr: method type
struct Struct_140468a20;  // classhdr: method type
struct Opaque_1407d9f90_ctx1;  // classhdr: method type
struct Struct_140802310;  // classhdr: method type
struct CombatPathT;  // classhdr: method type
struct Opaque_1408ed620_dest;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct BGSArtObject;  // classhdr: method type
struct AIProcess;  // classhdr: method type
struct MiddleHighProcessData;  // classhdr: method type
struct BSOcclusionShape;  // classhdr: method type
struct BSMultiBoundRoom;  // classhdr: method type
struct NiObject;  // classhdr: method type
struct Struct_1407e16e0;  // classhdr: method type
struct Struct_1402cdb80;  // classhdr: method type
struct Opaque_1402dd7d0_handleArg4;  // classhdr: method type
struct Opaque_140162670_sequence;  // classhdr: method type
struct TESTopic;  // classhdr: method type
struct Struct_1402e1700;  // classhdr: method type
struct NiControllerManager;  // classhdr: method type
struct BaseExtraList;  // classhdr: method type
struct AnimationUpdateData;  // classhdr: method type
struct Struct_14021f3b0;  // classhdr: method type
struct bhkWorldObject;  // classhdr: method type
struct Struct_1402ddd00;  // classhdr: method type
struct TESFaction;  // classhdr: method type
struct BGSZoneTargetListener;  // classhdr: method type
struct BGSListForm;  // classhdr: method type
struct TESWaterForm;  // classhdr: method type
struct BSRangeNode;  // classhdr: method type
struct BGSDebris;  // classhdr: method type
struct QueuedFile;  // classhdr: method type
struct TESLevItem;  // classhdr: method type
struct NiPointLight;  // classhdr: method type
struct TESModel;  // classhdr: method type
struct Struct_1402da3d0;  // classhdr: method type
struct BGSMessage;  // classhdr: method type
struct BGSEncounterZone;  // classhdr: method type
struct DialogueItem;  // classhdr: method type
struct ActorCause;  // classhdr: method type
struct BGSEntryPointFunctionDataTwoValue;  // classhdr: method type
struct BoundItemEffect;  // classhdr: method type
struct MagicItem;  // classhdr: method type
struct TESObjectLIGH;  // classhdr: method type
struct TESEffectShader;  // classhdr: method type
struct Opaque_1402f7420_unusedArg;  // classhdr: method type
struct BSAnimationUpdateData;  // classhdr: method type
struct TESObjectREFR_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESObjectREFR* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESObjectREFR* self);
    /* 002 */ void (*ClearDataComponent)(TESObjectREFR* self);
    /* 003 */ void (*CopyComponent)(TESObjectREFR* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESObjectREFR* self);
    /* 005 */ void (*ClearData)(TESObjectREFR* self);
    /* 006 */ bool (*Load)(TESObjectREFR* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESObjectREFR* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESObjectREFR* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESObjectREFR* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESObjectREFR* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESObjectREFR* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESObjectREFR* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESObjectREFR* self, void* buf);
    /* 00E */ void (*SaveGame)(TESObjectREFR* self, void* buf);
    /* 00F */ void (*LoadGame)(TESObjectREFR* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESObjectREFR* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESObjectREFR* self, void* buf);
    /* 012 */ void (*Revert)(TESObjectREFR* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESObjectREFR* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESObjectREFR* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESObjectREFR* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESObjectREFR* self);
    /* 018 */ bool (*GetRandomAnim)(TESObjectREFR* self);
    /* 019 */ bool (*GetPlayable)(TESObjectREFR* self);
    /* 01A */ bool (*IsHeadingMarker)(TESObjectREFR* self);
    /* 01B */ bool (*GetDangerous)(TESObjectREFR* self);
    /* 01C */ bool (*QHasCurrents)(TESObjectREFR* self);
    /* 01D */ bool (*GetObstacle)(TESObjectREFR* self);
    /* 01E */ bool (*QIsLODLandObject)(TESObjectREFR* self);
    /* 01F */ bool (*GetOnLocalMap)(TESObjectREFR* self);
    /* 020 */ bool (*GetMustUpdate)(TESObjectREFR* self);
    /* 021 */ void (*SetOnLocalMap)(TESObjectREFR* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESObjectREFR* self);
    /* 023 */ void (*SetDelete)(TESObjectREFR* self, bool set);
    /* 024 */ void (*SetAltered)(TESObjectREFR* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESObjectREFR* self);
    /* 026 */ void (*LoadObjectBound)(TESObjectREFR* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESObjectREFR* self);
    /* 028 */ bool (*IsObject)(TESObjectREFR* self);
    /* 029 */ bool (*IsMagicItem)(TESObjectREFR* self);
    /* 02A */ bool (*IsWater)(TESObjectREFR* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESObjectREFR* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESObjectREFR* self);
    /* 02D */ uint32_t (*GetRefCount)(TESObjectREFR* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESObjectREFR* self, void* tag);
    /* 02F */ void (*Copy)(TESObjectREFR* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESObjectREFR* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESObjectREFR* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESObjectREFR* self);
    /* 033 */ bool (*SetFormEditorID)(TESObjectREFR* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESObjectREFR* self);
    /* 035 */ bool (*IsParentFormTree)(TESObjectREFR* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESObjectREFR* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESObjectREFR* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESObjectREFR* self);
    /* 03A */ bool (*QAvailableInGame)(TESObjectREFR* self);
    /* 03B */ void (*Predestroy)(TESObjectREFR* self);
    /* 03C */ BGSLocation* (*GetEditorLocation1)(TESObjectREFR* self);
    /* 03D */ bool (*GetEditorLocation2)(TESObjectREFR* self, void* outPos, void* outRot, void* outWorldOrCell, TESObjectCELL* fallback);
    /* 03E */ void (*ForceEditorLocation)(TESObjectREFR* self, BGSLocation* location);
    /* 03F */ void (*Update3DPosition)(TESObjectREFR* self, bool warp);
    /* 040 */ void (*UpdateSoundCallBack)(TESObjectREFR* self, bool endSceneAction);
    /* 041 */ bool (*SetDialogueWithPlayer)(TESObjectREFR* self, bool flag, bool forceGreet, TESTopicInfo* topic);
    /* 042 */ void (*DamageObject)(TESObjectREFR* self, float objectHealth, bool arg3);
    /* 043 */ bool (*GetFullLODRef)(TESObjectREFR* self);
    /* 044 */ void (*SetFullLODRef)(TESObjectREFR* self, bool set);
    /* 045 */ void* (*GetSequencer)(TESObjectREFR* self);
    /* 046 */ bool (*QCanUpdateSync)(TESObjectREFR* self);
    /* 047 */ bool (*GetAllowPromoteToPersistent)(TESObjectREFR* self);
    /* 048 */ bool (*HasKeywordHelper)(TESObjectREFR* self, BGSKeyword* keyword);
    /* 049 */ TESPackage* (*CheckForCurrentAliasPackage)(TESObjectREFR* self);
    /* 04A */ BGSScene* (*GetCurrentScene)(TESObjectREFR* self);
    /* 04B */ void (*SetCurrentScene)(TESObjectREFR* self, BGSScene* scene);
    /* 04C */ bool (*UpdateInDialogue)(TESObjectREFR* self, void* response, bool unused);
    /* 04D */ BGSDialogueBranch* (*GetExclusiveBranch)(TESObjectREFR* self);
    /* 04E */ void (*SetExclusiveBranch)(TESObjectREFR* self, BGSDialogueBranch* branch);
    /* 04F */ void (*StopCurrentDialogue)(TESObjectREFR* self);
    /* 050 */ void (*SetActorCause)(TESObjectREFR* self, void* cause);
    /* 051 */ void* (*GetActorCause)(TESObjectREFR* self);
    /* 052 */ void* GetStartingAngle;
    /* 053 */ void* GetStartingLocation;
    /* 054 */ void (*SetStartingPosition)(TESObjectREFR* self, void* pos);
    /* 055 */ void (*UpdateRefLight)(TESObjectREFR* self);
    /* 056 */ void* RemoveItem;
    /* 057 */ bool (*AddWornItem)(TESObjectREFR* self, TESBoundObject* item, int32_t count, bool forceEquip, uint32_t arg4, uint32_t arg5);
    /* 058 */ void (*DoTrap1)(TESObjectREFR* self, void* data);
    /* 059 */ void (*DoTrap2)(TESObjectREFR* self, TrapEntry* trap, TargetEntry* target);
    /* 05A */ void (*AddObjectToContainer)(TESObjectREFR* self, TESBoundObject* object, ExtraDataList* extraList, int32_t count, TESObjectREFR* fromRefr);
    /* 05B */ void* GetLookingAtLocation;
    /* 05C */ void* GetMagicCaster;
    /* 05D */ void* (*GetMagicTarget)(TESObjectREFR* self);
    /* 05E */ bool (*IsChild)(TESObjectREFR* self);
    /* 05F */ TESActorBase* (*GetTemplateActorBase)(TESObjectREFR* self);
    /* 060 */ void (*SetTemplateActorBase)(TESObjectREFR* self, TESActorBase* template_);
    /* 061 */ BSFaceGenNiNode* (*GetFaceNodeSkinned)(TESObjectREFR* self);
    /* 062 */ BSFaceGenNiNode* (*GetFaceNode)(TESObjectREFR* self);
    /* 063 */ BSFaceGenAnimationData* (*GetFaceGenAnimationData)(TESObjectREFR* self);
    /* 064 */ bool (*ClampToGround)(TESObjectREFR* self);
    /* 065 */ bool (*DetachHavok)(TESObjectREFR* self, NiAVObject* obj3D);
    /* 066 */ void (*InitHavok)(TESObjectREFR* self);
    /* 067 */ void* InitRagdollShapes;  // src: GUESS (confidence: low)
    /* 068 */ void* UpdateRagdollShapes;  // src: GUESS (confidence: low)
    /* 069 */ void* RemoveRagdollShapes;  // src: GUESS (confidence: low)
    /* 06A */ NiAVObject* (*Load3D)(TESObjectREFR* self, bool backgroundLoading);
    /* 06B */ void (*Release3DRelatedData)(TESObjectREFR* self);
    /* 06C */ void (*Set3D)(TESObjectREFR* self, NiAVObject* object, bool queue3DTasks);
    /* 06D */ bool (*ShouldBackgroundClone)(TESObjectREFR* self);
    /* 06E */ void* IsReadyForAttach;  // src: FO4_PDB
    /* 06F */ NiAVObject* (*Get3D1)(TESObjectREFR* self, bool firstPerson);
    /* 070 */ NiAVObject* (*Get3D2)(TESObjectREFR* self);
    /* 071 */ bool (*Is3rdPersonVisible)(TESObjectREFR* self);
    /* 072 */ bool (*PopulateGraphProjectsToLoad)(TESObjectREFR* self);
    /* 073 */ void* GetBoundMin;
    /* 074 */ void* GetBoundMax;
    /* 075 */ void* GetCurrentWeaponAnimType;  // src: LE_MAP
    /* 076 */ bool (*InitNonNPCAnimation)(TESObjectREFR* self, NiNode* nodeForAnim);
    /* 077 */ bool (*CheckAndFixSkinAndBoneOrder)(TESObjectREFR* self, NiNode* nodeToTest);
    /* 078 */ void* InitKFAnimation;  // src: LE_MAP
    /* 079 */ void (*ModifyAnimationUpdateData)(TESObjectREFR* self, void* data);
    /* 07A */ bool (*ShouldSaveAnimationOnUnloading)(TESObjectREFR* self);
    /* 07B */ bool (*ShouldSaveAnimationOnSaving)(TESObjectREFR* self);
    /* 07C */ bool (*ShouldPerformRevert)(TESObjectREFR* self);
    /* 07D */ void (*UpdateAnimation)(TESObjectREFR* self, float delta);
    /* 07E */ void* (*GetBiped1)(TESObjectREFR* self, bool firstPerson);
    /* 07F */ void* (*GetBiped2)(TESObjectREFR* self);
    /* 080 */ void* (*GetCurrentBiped)(TESObjectREFR* self);
    /* 081 */ void (*SetBiped)(TESObjectREFR* self, void* biped);
    /* 082 */ void* RemoveWeapon;
    /* 083 */ void* Unk_83;
    /* 084 */ void (*SetObjectReference)(TESObjectREFR* self, TESBoundObject* object);
    /* 085 */ void (*MoveHavok)(TESObjectREFR* self, bool forceRec);
    /* 086 */ void (*GetLinearVelocity)(TESObjectREFR* self, void* velocity);
    /* 087 */ void (*SetActionComplete)(TESObjectREFR* self, bool set);
    /* 088 */ void (*SetMovementComplete)(TESObjectREFR* self, bool set);
    /* 089 */ void (*Disable)(TESObjectREFR* self);
    /* 08A */ void (*ResetInventory)(TESObjectREFR* self, bool leveledOnly);
    /* 08B */ NiNode* (*GetFireNode)(TESObjectREFR* self);
    /* 08C */ void (*SetFireNode)(TESObjectREFR* self, NiNode* fireNode);
    /* 08D */ NiAVObject* (*GetCurrent3D)(TESObjectREFR* self);
    /* 08E */ Explosion* (*AsExplosion)(TESObjectREFR* self);
    /* 08F */ Projectile* (*AsProjectile)(TESObjectREFR* self);
    /* 090 */ bool (*OnAddCellPerformQueueReference)(TESObjectREFR* self, TESObjectCELL* cell);
    /* 091 */ void (*DoMoveToHigh)(TESObjectREFR* self);
    /* 092 */ void (*TryMoveToMiddleLow)(TESObjectREFR* self);
    /* 093 */ bool (*TryChangeSkyCellActorsProcessLevel)(TESObjectREFR* self);
    /* 094 */ void* SetDisplayGeometry;  // src: FO4_PDB
    /* 095 */ void (*TryUpdateActorLastSeenTime)(TESObjectREFR* self);
    /* 096 */ void* SaveGameTest;  // src: LE_MAP
    /* 097 */ TESObjectCELL* (*GetSaveParentCell)(TESObjectREFR* self);
    /* 098 */ void (*SetParentCell)(TESObjectREFR* self, TESObjectCELL* cell);
    /* 099 */ bool (*IsDead)(TESObjectREFR* self, bool notEssential);
    /* 09A */ BSAnimNoteReceiver* (*CreateAnimNoteReceiver)(TESObjectREFR* self);
    /* 09B */ BSAnimNoteReceiver* (*GetAnimNoteReceiver)(TESObjectREFR* self);
    /* 09C */ bool (*ProcessInWater)(TESObjectREFR* self, void* collidable, float waterHeight, float deltaTime);
    /* 09D */ bool (*ApplyCurrent)(TESObjectREFR* self, float velocityTime, void* velocity);
    /* 09E */ TESAmmo* (*GetCurrentAmmo)(TESObjectREFR* self);
    /* 09F */ void* (*GetDecalGroup)(TESObjectREFR* self);
    /* 0A0 */ void* GetProjectileLaunchAngles;  // src: GUESS (confidence: medium)
    /* 0A1 */ void (*UnequipItem)(TESObjectREFR* self, uint64_t arg1, TESBoundObject* object);
};
static_assert(sizeof(TESObjectREFR_vtbl) == 0x510, "TESObjectREFR vtable");

struct bhkCollisionObject;  // classhdr: method type
struct NiObjectNET;  // classhdr: method type
struct bhkNiCollisionObject;  // classhdr: method type
struct BGSRefAlias;  // classhdr: method type
struct NiCollisionObject;  // classhdr: method type
struct CollisionUpdateRequest;  // classhdr: method type
struct TESNPC;  // classhdr: method type
struct BSMultiBound;  // classhdr: method type
struct InventoryChanges;  // classhdr: method type
struct TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSinkT<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESObjectREFR();                    // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_1402ddc80
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_1402ddd00
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1402de330
    virtual SKD_METHOD TESObjectREFR* CreateDuplicateForm(bool unused2 /* src: GUESS (low) */, void* copyMap /* src: GUESS (medium) */) override; // slot 009  sub_1402ddfa0
    virtual bool CheckSaveGame(void* buf) override;     // slot 00D  retail: sub_1402e0a40
    virtual void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00E  retail: sub_1402e0b10
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00F  sub_1402e0c70
    virtual void InitLoadGame(BGSLoadFormBuffer* buf) override; // slot 010  retail: sub_1402e1020
    virtual SKD_METHOD void FinishLoadGame(BGSLoadFormBuffer* changeBuf__p /* src: GUESS (high) */) override; // slot 011  sub_1402e1180
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 012  sub_1402e1430
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_1402dec90
    virtual void GetSavedFormType() override;           // slot 015  retail: sub_1402e39d0
    virtual SKD_METHOD int GetFormDetailedString(char* out, unsigned int size) override; // slot 016  sub_1402f0730
    virtual SKD_METHOD bool GetRandomAnim() override;   // slot 018  sub_1402ee6b0
    virtual bool IsHeadingMarker() override;            // slot 01A  retail: sub_1402e3bf0
    virtual SKD_METHOD bool GetDangerous() override;    // slot 01B  sub_1402e3da0
    virtual bool GetObstacle() override;                // slot 01D  retail: sub_1402e3dc0
    virtual SKD_METHOD bool GetOnLocalMap() override;   // slot 01F  sub_1402e4790
    virtual SKD_METHOD bool GetMustUpdate() override;   // slot 020  sub_1402fa0a0
    virtual void SetOnLocalMap(bool set) override;      // slot 021  retail: sub_1402e47d0
    virtual SKD_METHOD bool GetIgnoredBySandbox() override; // slot 022  sub_1402e48c0
    virtual SKD_METHOD void SetDelete(bool set /* src: GUESS (low) */) override; // slot 023  sub_1402e3de0
    virtual SKD_METHOD void SetAltered(bool set /* src: GUESS (high) */) override; // slot 024  sub_1402f0610
    virtual SKD_METHOD bool IsWater() override;         // slot 02A  sub_1402e3ee0
    virtual TESObjectREFR* AsReference1() override;     // slot 02B  retail: sub_1402fa360
    virtual TESObjectREFR* AsReference2() override;     // slot 02C  retail: sub_1402fa350
    virtual bool BelongsInGroup(void* form, bool allowParentGroups, bool currentOnly) override; // slot 030  retail: sub_1402df670
    virtual SKD_METHOD void CreateGroupData(FORM* outRecord__p /* src: GUESS (medium) */, FORM_GROUP* request__p /* src: GUESS (medium) */) override; // slot 031  sub_1402df750
    virtual SKD_METHOD const char* GetFormEditorID() override; // slot 032  sub_1402f0670
    virtual SKD_METHOD void Predestroy();               // slot 03B  sub_1402dd930
    virtual BGSLocation* GetEditorLocation1();          // slot 03C
    virtual SKD_METHOD bool GetEditorLocation2(unsigned int* outA /* src: GUESS (medium) */, unsigned int* outB /* src: GUESS (medium) */, void** outPtr /* src: GUESS (medium) */, TESObjectCELL* fallbackCell /* src: GUESS (medium) (fallback owner cell) */); // slot 03D  sub_1402dfa60
    virtual void ForceEditorLocation(BGSLocation* location); // slot 03E
    virtual SKD_METHOD __int64 Update3DPosition(unsigned char warp /* src: GUESS (high) */); // slot 03F  sub_1402dfd50
    virtual SKD_METHOD void UpdateSoundCallBack();      // slot 040  sub_1402e02d0
    virtual SKD_METHOD bool SetDialogueWithPlayer(bool beginFlag /* src: GUESS (high) */, bool a3, TESTopicInfo* topic); // slot 041  sub_1402e0870
    virtual SKD_METHOD void DamageObject(float v /* src: COMMONLIB (a_objectHealth) */, bool force /* src: GUESS (medium) */); // slot 042  sub_1402e09d0
    virtual bool GetFullLODRef();                       // slot 043
    virtual SKD_METHOD long long SetFullLODRef(char set /* src: GUESS (high) */); // slot 044  sub_1402e3d10
    virtual SKD_METHOD __int64 GetSequencer();          // slot 045  sub_1402e3e70
    virtual bool QCanUpdateSync();                      // slot 046
    virtual bool GetAllowPromoteToPersistent();         // slot 047
    virtual bool HasKeywordHelper(BGSKeyword* keyword); // slot 048
    virtual TESPackage* CheckForCurrentAliasPackage();  // slot 049
    virtual BGSScene* GetCurrentScene();                // slot 04A
    virtual void SetCurrentScene(BGSScene* scene);      // slot 04B
    virtual SKD_METHOD char UpdateInDialogue(char* record__p /* src: GUESS (high) */); // slot 04C  sub_1402e6af0
    virtual SKD_METHOD unsigned long long GetExclusiveBranch(); // slot 04D  sub_1402e6e50
    virtual SKD_METHOD char* SetExclusiveBranch(BGSDialogueBranch* branch /* src: COMMONLIB (vtable slot 0x4e parameter a_branch) */); // slot 04E  sub_1402e6e80
    virtual SKD_METHOD void StopCurrentDialogue();      // slot 04F  sub_1402e6eb0
    virtual void SetActorCause(void* cause);            // slot 050
    virtual SKD_METHOD long long GetActorCause();       // slot 051  sub_140300cc0
    virtual SKD_METHOD void* GetStartingAngle(void* outAngle /* src: GUESS (medium) */); // slot 052  sub_1402e71a0
    virtual SKD_METHOD void* GetStartingLocation(void* outLocation /* src: GUESS (medium) */); // slot 053  sub_1402e71d0
    virtual void SetStartingPosition(void* pos);        // slot 054
    virtual SKD_METHOD __int64 UpdateRefLight();        // slot 055  sub_1402e77d0
    virtual SKD_METHOD unsigned int* RemoveItem(unsigned int* outHandle /* src: GUESS (medium) */, TESForm* item /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int reason /* src: GUESS (low) */, long long extraList /* src: GUESS (low) */, long long moveToRef /* src: GUESS (low) */, long long dropLoc /* src: GUESS (low) */, long long rotate /* src: GUESS (low) */); // slot 056  sub_1402e7cc0
    virtual SKD_METHOD char AddWornItem(TESBoundObject* item /* src: GUESS (high) */, int count /* src: GUESS (medium) */, void* arg4 /* src: GUESS (low) */); // slot 057  sub_1402e8260
    virtual void DoTrap1(void* data);                   // slot 058
    virtual void DoTrap2(TrapEntry* trap, TargetEntry* target); // slot 059
    virtual SKD_METHOD void AddObjectToContainer(TESBoundObject* object /* src: GUESS (high) */, ExtraDataList* extraList, int count /* src: GUESS (medium) */, TESObjectREFR* fromRefr); // slot 05A  sub_1402e8940
    virtual SKD_METHOD float* GetLookingAtLocation(float* a2); // slot 05B  sub_1402e8b90
    virtual SKD_METHOD void* GetMagicCaster();          // slot 05C  sub_1402e8cc0
    virtual SKD_METHOD void* GetMagicTarget();          // slot 05D  sub_1402e8dd0
    virtual bool IsChild();                             // slot 05E
    virtual TESActorBase* GetTemplateActorBase();       // slot 05F
    virtual void SetTemplateActorBase(TESActorBase* template_); // slot 060
    virtual BSFaceGenNiNode* GetFaceNodeSkinned();      // slot 061
    virtual BSFaceGenNiNode* GetFaceNode();             // slot 062
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData(); // slot 063
    virtual SKD_METHOD char ClampToGround();            // slot 064  sub_1402e8f80
    virtual SKD_METHOD unsigned int DetachHavok();      // slot 065  sub_1402e9340
    virtual SKD_METHOD void InitHavok();                // slot 066  sub_1402e9590
    virtual void InitRagdollShapes();                   // slot 067  signature unknown
    virtual void UpdateRagdollShapes();                 // slot 068  signature unknown
    virtual void RemoveRagdollShapes();                 // slot 069  signature unknown
    virtual SKD_METHOD NiAVObject* Load3D(char publish /* src: GUESS (medium) */); // slot 06A  sub_1402e9ee0
    virtual SKD_METHOD long long Release3DRelatedData(); // slot 06B  sub_1402ea8c0
    virtual SKD_METHOD long long Set3D(NiAVObject* a2); // slot 06C  sub_1402ead30
    virtual bool ShouldBackgroundClone();               // slot 06D
    virtual void IsReadyForAttach();                    // slot 06E  signature unknown
    virtual NiAVObject* Get3D1(bool firstPerson);       // slot 06F
    virtual NiAVObject* Get3D2();                       // slot 070
    virtual bool Is3rdPersonVisible();                  // slot 071
    virtual SKD_METHOD char PopulateGraphProjectsToLoad(BSFadeNode* name /* src: GUESS (low) */, char* table__p /* src: GUESS (medium) */); // slot 072  sub_1402fc9e0
    virtual SKD_METHOD float* GetBoundMin(float* outDelta /* src: GUESS (medium) */); // slot 073  sub_1402eeec0
    virtual SKD_METHOD void* GetBoundMax(void* outVec /* src: GUESS (high) */); // slot 074  sub_1402eefc0
    virtual int GetCurrentWeaponAnimType();             // slot 075  signature: slot_sigs.csv (sigunify)
    virtual SKD_METHOD char InitNonNPCAnimation(NiNode* nodeForAnim); // slot 076  sub_1402ef180
    virtual SKD_METHOD char CheckAndFixSkinAndBoneOrder(NiNode* nodeToTest); // slot 077  sub_1402fd220
    virtual SKD_METHOD char InitKFAnimation(BSFadeNode* arg2 /* src: GUESS (low) */); // slot 078  sub_1402fd3f0
    virtual void ModifyAnimationUpdateData(BSAnimationUpdateData* data); // slot 079  signature: slot_sigs.csv (sigunify)
    virtual SKD_METHOD bool ShouldSaveAnimationOnUnloading(); // slot 07A  sub_1402fd7b0
    virtual SKD_METHOD bool ShouldSaveAnimationOnSaving(); // slot 07B  sub_1402fd800
    virtual bool ShouldPerformRevert();                 // slot 07C
    virtual SKD_METHOD char UpdateAnimation(float dt /* src: GUESS (high) */); // slot 07D  sub_1402fd930
    virtual void* GetBiped1(bool firstPerson);          // slot 07E
    virtual SKD_METHOD __int64* GetBiped2();            // slot 07F  sub_1402ef5f0
    virtual void* GetCurrentBiped();                    // slot 080
    virtual void SetBiped(void* biped);                 // slot 081
    virtual long long RemoveWeapon(int equipIndex);     // slot 082  signature: slot_sigs.csv (sigunify)
    virtual void Unk_83();                              // slot 083  signature unknown
    virtual SKD_METHOD void SetObjectReference(TESBoundObject* object); // slot 084  sub_1402f0c00
    virtual SKD_METHOD void MoveHavok(unsigned char forceRec /* src: GUESS (high) */); // slot 085  sub_1402f10d0
    virtual SKD_METHOD char GetLinearVelocity(void* velocity /* src: GUESS (high) */); // slot 086  sub_1402f1100
    virtual void SetActionComplete(bool set);           // slot 087
    virtual void SetMovementComplete(bool set);         // slot 088
    virtual SKD_METHOD char Disable();                  // slot 089  sub_1402f2d70
    virtual SKD_METHOD long long ResetInventory(char a2 /* src: GUESS (high) leveledOnly */); // slot 08A  sub_1402f3330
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
    virtual SKD_METHOD void* SaveGameTest();            // slot 096  sub_1402f39f0
    virtual TESObjectCELL* GetSaveParentCell();         // slot 097
    virtual SKD_METHOD void SetParentCell(TESObjectCELL* newCell /* src: GUESS (medium) */); // slot 098  sub_1402f3e70
    virtual bool IsDead(bool notEssential);             // slot 099
    virtual SKD_METHOD long long CreateAnimNoteReceiver(); // slot 09A  sub_1402f5520
    virtual SKD_METHOD unsigned long long GetAnimNoteReceiver(); // slot 09B  sub_1402f56b0
    virtual SKD_METHOD bool ProcessInWater(char* collidable /* src: GUESS (high) */, float waterHeight /* src: GUESS (high) */, float deltaTime /* src: GUESS (high) */); // slot 09C  sub_1402f58a0
    virtual bool ApplyCurrent(float velocityTime, void* velocity); // slot 09D
    virtual TESAmmo* GetCurrentAmmo();                  // slot 09E
    virtual void* GetDecalGroup();                      // slot 09F
    virtual SKD_METHOD long long GetProjectileLaunchAngles(NiNode* p2, void* a3, void* a4); // slot 0A0  sub_1402f62e0
    virtual void UnequipItem(uint64_t arg1, TESBoundObject* object); // slot 0A1
    virtual BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSourceT<BSAnimationGraphEvent>* a_eventSource) override; // base BSTEventSink<BSAnimationGraphEvent> at 30, slot 001  retail: sub_1402fcb80

    // flat union member was: const TESObjectREFR_vtbl* vtbl;               // classhdr: vtable access

    clib::OBJ_REFR data;                      // 40  OBJ_REFR
    TESObjectCELL* parentCell;                // 60
    LOADED_REF_DATA* loadedData;              // 68
    clib::ExtraDataList extraList;            // 70  ExtraDataList
    clib::BSSpinLock referenceLock;           // 90  BSSpinLock  // src: GUESS (confidence: medium) (recursive spin lock held while updating or tearing down the reference)
    uint16_t refScale;                        // 98  std::uint16_t
    int8_t modelState;                        // 9A  std::int8_t
    bool preDestroyed;                        // 9B
    uint32_t pad9C;                           // 9C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void CallVirtualUnderRecursiveLock(void* a, bool b); // sub_14017fcd0
    SKD_METHOD bool QVisibleDistantNonTree();           // sub_14019d8a0
    SKD_METHOD unsigned char UpdateActivationCollision(char* tagHolder /* src: GUESS (low) */); // sub_1401d9d90
    SKD_METHOD void PlayAnimation_Impl(NiTimeController* ctrl /* src: GUESS (medium) */, char* seqPrimary /* src: GUESS (low) */, char* seqSecondary /* src: GUESS (low) */, bool forceRebind /* src: GUESS (low) */); // sub_1401da760
    SKD_METHOD InventoryChanges* MakeInventoryChanges(); // sub_14022b2e0
    SKD_METHOD int GetStealValue(void** entryData /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, bool includeUnowned /* src: GUESS (medium) */); // sub_14022b5e0
    SKD_METHOD char* sub_1402754e0();                   // sub_1402754e0
    SKD_METHOD bool IsSameBaseObject(long long* ref2__p /* src: GUESS (medium) */, char flag /* src: GUESS (low) */); // sub_1402dd3e0
    SKD_METHOD unsigned int BelongsInGroup(FORM* form /* src: GUESS (medium) */, bool allowParentGroups /* src: GUESS (high) */, bool currentOnly /* src: GUESS (high) */);           // sub_1402df670
    SKD_METHOD void AddLockChange();                    // sub_1402df840
    SKD_METHOD unsigned int CheckSaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */);           // sub_1402e0a40
    SKD_METHOD long long SaveGame(char* buf /* src: GUESS (high) */);           // sub_1402e0b10
    SKD_METHOD long long InitLoadGame(char* buf /* src: GUESS (medium) */);           // sub_1402e1020
    SKD_METHOD unsigned* CreateReference(unsigned char formType /* src: GUESS (high) */, unsigned char flag /* src: GUESS (low) */); // sub_1402e3780
    SKD_METHOD void SetVisibleOnMap(bool on /* src: GUESS (high) */); // sub_1402e3ac0
    SKD_METHOD unsigned int IsHeadingMarker_1402e3bf0(); // sub_1402e3bf0
    SKD_METHOD bool IsDecalRef();                       // sub_1402e3fd0
    SKD_METHOD void ApplyDecal();                       // sub_1402e40c0
    SKD_METHOD unsigned GetInaccessible();              // sub_1402e4800
    SKD_METHOD bool IsBaseFormValid();                  // sub_1402e5510
    SKD_METHOD int HavokDeactivateCallback();           // sub_1402e59b0
    SKD_METHOD char HasQuestObject();                   // sub_1402e5a60
    SKD_METHOD unsigned char IsDragonCrashMarker();     // sub_1402e66e0
    SKD_METHOD void RemoveQuestAlias(BGSBaseAlias* alias /* src: GUESS (medium) */);     // sub_1402e6870
    SKD_METHOD float GetScale();                        // sub_1402e6f30
    SKD_METHOD long long* GetInventoryItemAt(unsigned int index /* src: GUESS (medium) */, char useCachedList /* src: GUESS (low) */); // sub_1402e84b0
    SKD_METHOD float GetWeightInContainer();            // sub_1402e8690
    SKD_METHOD void AddAliasContainerToInventory(TESContainer* container /* src: GUESS (low) */, TESQuest* quest /* src: GUESS (low) */, int aliasId /* src: GUESS (low) */); // sub_1402e8760
    SKD_METHOD long long GetInventoryItem(TESBoundObject* extraArg /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */);    // sub_1402e88f0
    SKD_METHOD void InitHavokForPlaceableWater();       // sub_1402ebd20
    SKD_METHOD void SetLimbRemoved(unsigned value /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */);     // sub_1402ef720
    SKD_METHOD void RemoveAmmo();                       // sub_1402f0030
    SKD_METHOD long long GetDisplayFullName();          // sub_1402f08d0
    SKD_METHOD bool ActivateRef(char* target /* src: GUESS (medium) */, unsigned char arg3 /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */, int arg5 /* src: GUESS (low) */, bool arg6 /* src: GUESS (low) */); // sub_1402f11b0
    SKD_METHOD void MoveRefToNewSpace(long long* a_interior, long long* a_worldSpace); // sub_1402f1e50
    SKD_METHOD void MarkAsPickedUp();                   // sub_1402f38a0
    SKD_METHOD void MarkAsDeleted();                    // sub_1402f3980
    SKD_METHOD BGSLocation* GetCurrentLocation();       // sub_1402f3b70
    SKD_METHOD float GetDistance(TESObjectREFR* o, char a, char b); // sub_1402f4120
    SKD_METHOD bool IsCrimeToActivate();                // sub_1402f4a50
    SKD_METHOD float GetRelevantWaterHeight();          // sub_1402f5860
    SKD_METHOD void SetUnderwater(unsigned char up /* src: GUESS (medium) */);            // sub_1402f5950
    SKD_METHOD TESObjectREFR* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1402f90e0
    SKD_METHOD char SaveAnimation(BGSSaveGameBuffer* streamBuf /* src: GUESS (low) */);      // sub_1402fc3e0
    SKD_METHOD char LoadAnimation(BGSLoadGameBuffer* buf /* src: GUESS (medium) */);     // sub_1402fc5e0
    SKD_METHOD long long ProcessEvent(BSAnimationGraphEvent* event /* src: GUESS (medium) */);           // sub_1402fcb80
    SKD_METHOD char PopulateGraphNodesToTarget(char* nodes__p /* src: GUESS (high) */);           // sub_1402fd4f0
    SKD_METHOD long long PostChangeAnimationManager(unsigned long long* graph1 /* src: GUESS (medium) */, void* graph2 /* src: GUESS (medium) */);           // sub_1402fd630
    SKD_METHOD bool SetAnimationGraphManagerImpl(unsigned long long* manager /* src: GUESS (medium) */);           // sub_1402fd6a0
    SKD_METHOD bool GetAnimationGraphManagerImpl(long long* outPtr /* src: GUESS (medium) */);           // sub_1402fd720
    SKD_METHOD char SetupAnimEventSinks(long long* animGraphPtr /* src: GUESS (medium) (smart pointer to BShkbAnimationGraph) */);           // sub_1402fd750
    SKD_METHOD void UpdateAnimation_RootDelays();       // sub_1402fdd30
    SKD_METHOD bool HasRenderableData();                // sub_1402fdfd0
    SKD_METHOD bool HasFreeMarker(bool flag);           // sub_1402ff6d0
    SKD_METHOD unsigned int GetFirstFreeMarkerIndex(Actor* targetRef /* src: GUESS (medium) */, char allowFallback /* src: GUESS (low) */); // sub_1402ff700
    SKD_METHOD void FreeUpAllMarkers();                 // sub_1402ff9f0
    SKD_METHOD void SetCurrentCharge(float value /* src: GUESS (medium) */);     // sub_1402ffae0
    SKD_METHOD float GetHealth();                       // sub_1402ffba0
    SKD_METHOD float GetFOV();                          // sub_1402fff70
    SKD_METHOD float GetFade(float add);                // sub_140300020
    SKD_METHOD void* GetOwnershipGlobal();              // sub_140300560
    SKD_METHOD int GetOwnershipRank();                  // sub_140300640
    SKD_METHOD void SetOwner(TESForm* a /* src: GUESS (low) */); // sub_140300740
    SKD_METHOD unsigned char IsAnOwner(long long* candidate /* src: GUESS (medium) */, char checkOwnership /* src: GUESS (medium) */, unsigned char defaultResult /* src: GUESS (medium) */); // sub_140300cf0
    SKD_METHOD void* AddTeleport();                     // sub_140300f80
    SKD_METHOD void* AddLock();                         // sub_140301160
    SKD_METHOD bool IsLeveledCreature();                // sub_140301630
    SKD_METHOD void InitChildActivates(TESObjectREFR* target /* src: GUESS (medium) */); // sub_140302bf0
    SKD_METHOD void SetEnableStateParent(int* handle /* src: GUESS (low) */, bool forceLink /* src: GUESS (low) */);    // sub_140302ef0
    SKD_METHOD void DetachFromParentRef3D();            // sub_1403036a0
    SKD_METHOD void UpdateChildMarkerPositions();       // sub_1403038c0
    SKD_METHOD void SetDroppedItemData(TESObjectREFR* child /* src: GUESS (medium) */); // sub_140303a80
    SKD_METHOD unsigned long ResetRecordsByKey();       // sub_1404420d0
    SKD_METHOD bool sub_140449940(long long* other__p /* src: GUESS (medium) */, float baseRadius /* src: GUESS (medium) */); // sub_140449940
    SKD_METHOD bool HasCollidableBody();                // sub_1405d54b0
    SKD_METHOD unsigned long long UnloadWornItemEnchants(); // sub_1405d5b30
    SKD_METHOD char RestoreRagDollData(Struct_14024b340* ragDollData /* src: GUESS (low) */); // sub_1402e6780
    SKD_METHOD unsigned int GetInventoryItemCount(char globalSlot /* src: GUESS (low) */, unsigned char slotArg /* src: GUESS (low) */); // sub_1402e8520
    SKD_METHOD void AttachWeapon(TESObjectWEAP* weapon /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */); // sub_1402ef830
    SKD_METHOD bool PlayObjectInteraction(TESForm* actor /* src: GUESS (medium) */); // sub_1402f1b80
    SKD_METHOD unsigned char GetRefRespawns();            // sub_1402f3830
    SKD_METHOD TESForm* GetOwner();                     // sub_140300440
    SKD_METHOD unsigned short GetCalcLevel(bool jitter /* src: GUESS (medium) */); // sub_140300b90
    SKD_METHOD void* GetLock();                         // sub_140301360
    SKD_METHOD unsigned long long QueryCollisionScaledOffset(TESIdleForm* record /* src: GUESS (low) */, float *scale /* src: GUESS (medium) */, Opaque_1403b92f0_auxBuf* auxBuf /* src: GUESS (low) */, float *outFloat /* src: GUESS (medium) */, unsigned flags); // sub_1403b92f0
    SKD_METHOD char CollectEffectTargets(Struct_140468a20* a2); // sub_140468a20
    SKD_METHOD void CastWornEnchantments();             // sub_1405d59b0
    SKD_METHOD void* GetAITargetRef();                  // sub_14068be20
    SKD_METHOD float ComputeExcessScaledValue(float value /* src: GUESS (low) */, float baseValue /* src: GUESS (low) */); // sub_1406bd530
    SKD_METHOD long long RefreshBipedSlotCollision(bool flag /* src: GUESS (medium) takes the simple path when set */, int slotIndex /* src: GUESS (medium) biped slot index */); // sub_1406c7e50
    SKD_METHOD void SetHandNodesMagnitude(NiAVObject* node /* src: GUESS (medium) */, float value /* src: GUESS (low) */); // sub_1407d90f0
    SKD_METHOD __int64 SendAnimationEvent(int* id /* src: GUESS (medium) */, char* eventData /* src: GUESS (low) */, int formId /* src: GUESS (low) */, int key /* src: GUESS (low) */, void* fn /* src: GUESS (low) */, void* ctx0 /* src: GUESS (low) */, Opaque_1407d9f90_ctx1* ctx1 /* src: GUESS (low) */, bool limited /* src: GUESS (low) */); // sub_1407d9f90
    SKD_METHOD void SetDirectionVector(float* vec /* src: GUESS (medium) */, bool accumulate /* src: GUESS (medium) */); // sub_140801650
    SKD_METHOD float UpdateHeadingTowardTarget(float dt /* src: GUESS (medium) */, float* outRot /* src: GUESS (medium) */); // sub_140869190
    SKD_METHOD bool IsTargetBehindDirection(float* target /* src: GUESS (medium) */); // sub_14086a870
    SKD_METHOD bool IsActorMovingToward(float* target /* src: GUESS (low) */); // sub_14086a950
    SKD_METHOD void CalculateItemRanges(char* form /* src: GUESS (medium) */, float* outFloor /* src: GUESS (medium) */, float* outClamp /* src: GUESS (medium) */, TESAmmo* extraForm /* src: GUESS (medium) */); // sub_14086aca0
    SKD_METHOD CombatPathT* Create(int* pos /* src: GUESS (medium) */, float maxDist /* src: GUESS (low) */, int mode /* src: GUESS (medium) */); // sub_1408ed500
    SKD_METHOD char* Create_1408ed620(Opaque_1408ed620_dest* dest /* src: GUESS (low) */, int flags /* src: GUESS (low) */); // sub_1408ed620
    SKD_METHOD float EvaluateTargetScore(TESObjectREFR* ref /* src: GUESS (low) */); // sub_1408f29c0
    SKD_METHOD float ScoreCombatTarget(Actor* target /* src: GUESS (low) */); // sub_1408f2a50
    SKD_METHOD void RemoveFromContainer(TESObjectREFR* self /* src: GUESS (medium) */, bool forceNotify /* src: GUESS (low) */, unsigned extraArg /* src: GUESS (low) */, void* vmObj__p); // sub_140a564c0
    SKD_METHOD bool Disable_140a56710(bool fadeOut /* src: GUESS (medium) */, bool sendEvent /* src: GUESS (low) */, void* vm__p, unsigned int stackId /* src: GUESS (medium) */); // sub_140a56710
    SKD_METHOD char Enable(char enable /* src: GUESS (medium) */, char notify /* src: GUESS (low) */, char* extra /* src: GUESS (low) */, unsigned handle /* src: GUESS (medium) */); // sub_140a56910
    SKD_METHOD void MoveTo_Impl(unsigned int* destHandle /* src: GUESS (medium) */, TESObjectCELL* targetCell /* src: GUESS (medium) */, TESWorldSpace* targetWorldSpace /* src: GUESS (medium) */, float* position /* src: GUESS (medium) */, float* rotation /* src: GUESS (medium) */); // sub_140a5d370
    SKD_METHOD void ApplyArtObject(BGSArtObject* target /* src: GUESS (medium) */, float delay /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */, bool simple /* src: GUESS (high) */, bool simpleFlag /* src: GUESS (medium) */, char* extra /* src: GUESS (medium) */, bool queueFlag /* src: GUESS (medium) */); // sub_14036d190
    SKD_METHOD void ReleaseLoadedData();                // sub_1402f65b0
    SKD_METHOD bool Script_IsRegistered();              // sub_140345c50
    SKD_METHOD unsigned int IsDead();                   // sub_1402f4060
    SKD_METHOD void RemoveSubObjectByKey();             // sub_1402f68c0
    SKD_METHOD unsigned int SetFirstFreeMarkerReserved(Actor* ctx /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */); // sub_1402ff890
    SKD_METHOD float GetCurrentCharge();                // sub_1402ffa90
    SKD_METHOD float GetFloatClampedMin1();             // sub_1402ffd40
    SKD_METHOD bool QBoundInsideMultibound(void* ctx__p); // sub_140301890
    SKD_METHOD char VisitRef(Projectile* obj /* src: GUESS (low) (callback context passed through to vtbl slot 0x240) */); // sub_140407af0
    SKD_METHOD long long PlayIdleWithTags(char useAltTag /* src: GUESS (low) */, short tagA /* src: GUESS (low) */, short tagB /* src: GUESS (low) */, unsigned* flagsPtr /* src: GUESS (low) */, long long ctxA /* src: GUESS (low) */, AIProcess* ctxB /* src: GUESS (low) */, MiddleHighProcessData* ctxBase /* src: GUESS (low) */); // sub_14071f720
    SKD_METHOD TESObjectREFR* GetRefNodeFromHandle();   // sub_140755b40
    SKD_METHOD void CollectNearbyRefs(float* pos /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, void* out__p, bool ignoreZ /* src: GUESS (low) */); // sub_14078aad0
    static SKD_METHOD void* SayToCallBack(unsigned formId /* src: GUESS (high) */, char flag /* src: GUESS (medium) */); // sub_1402e0270
    static SKD_METHOD char AddAddonNodes(BSFadeNode* node /* src: GUESS (medium) */); // sub_1402e5c00
    static SKD_METHOD bool HasAddonNodes(BSFadeNode* apNode /* name src: FO4_PDB */); // sub_1402e6300
    SKD_METHOD void AttachAmmo(TESAmmo* ammo /* src: GUESS (low) */);         // sub_1402efe20
    SKD_METHOD float GetRadius();                       // sub_1402ffd70
    SKD_METHOD bool IsWorldSpaceInListForm();           // sub_14075d9d0
    SKD_METHOD float WaitForTimedFloatResult();         // sub_140761ec0
    SKD_METHOD void SetExtraDecalGroup(long long groupPtr /* src: GUESS (medium) */); // sub_140166b20
    SKD_METHOD void SetEnableStateParentRef_14016aa50(BSOcclusionShape* newRef /* src: GUESS (medium) ref to store in the enable-state-parent extra */); // sub_14016aa50
    SKD_METHOD void SetExtraRoom(BSMultiBoundRoom* newRoom /* src: GUESS (medium) */); // sub_14016ad90
    SKD_METHOD void RemoveItemFromExtraList(unsigned int* item /* src: GUESS (medium) */); // sub_14016b900
    SKD_METHOD void SetLightScale(float scale /* src: GUESS (medium) */, long long unused3 /* src: GUESS (low) */, long long unused4 /* src: GUESS (low) */); // sub_14016c830
    __declspec(noinline) void ClearExtraDataArray();              // sub_14016cf10
    SKD_METHOD void SetFormFlags0x01000000(bool set);   // sub_1401e6560
    SKD_METHOD bool InitInventoryIfRequired(bool keep /* src: GUESS (medium) */); // sub_14022b060
    SKD_METHOD void** Destruct();                       // sub_1402dd6e0
    SKD_METHOD TESObjectREFR* Construct(Struct_1407e16e0* unusedArg2 /* src: GUESS (low) */, Struct_1402cdb80* handleArg3 /* src: GUESS (low) */, Opaque_1402dd7d0_handleArg4* handleArg4 /* src: GUESS (low) */);           // sub_1402dd7d0
    SKD_METHOD void SetLastFinishedSequence(Opaque_140162670_sequence* apSequenceName /* name src: FO4_PDB */); // sub_1402dfa00
    SKD_METHOD void Speak(TESTopic* b);                 // sub_1402e0990
    SKD_METHOD void GatherHavokSaveData(Struct_1402e1700* out__p); // sub_1402e1700
    SKD_METHOD void LoadHavokData(BGSLoadGameBuffer* loadBuffer /* src: GUESS (high) */); // sub_1402e19a0
    SKD_METHOD void ResetAnimation();                   // sub_1402e2a50
    SKD_METHOD bool SetSequencePosition(NiControllerManager* ctrlMgr /* src: GUESS (medium) */, const char* seqName /* src: GUESS (high) */, float time /* src: GUESS (medium) */); // sub_1402e2f00
    SKD_METHOD unsigned int GetLightingObjectType();    // sub_1402e3690
    SKD_METHOD void SetLightOff(unsigned char flag /* src: GUESS (medium) */); // sub_1402e3b80
    SKD_METHOD bool IsProceduralWater();                // sub_1402e3f50
    SKD_METHOD long long SetRefPersists(char attachFlag /* src: GUESS (medium) (b selects attach vs detach path) */);     // sub_1402e4b20
    SKD_METHOD bool HasNonStartsEnabledAlias();         // sub_1402e5b20
    SKD_METHOD char GetOriginalOpenByDefaultState();    // sub_1402e64a0
    SKD_METHOD void* GetMapNameForLocation();           // sub_1402e64f0
    SKD_METHOD void EnsureStartingPosition();           // sub_1402e7310
    SKD_METHOD bool CanBeMoved();                       // sub_1402e73a0
    SKD_METHOD int SubmitSceneQueryRecords(void* node__p, void* userData__p, unsigned filter /* src: GUESS (low) */, TESObjectREFR* sceneState /* src: GUESS (low) */); // sub_1401d45b0
    SKD_METHOD TESWorldSpace* GetWorldSpace();          // sub_1402f3e00
    SKD_METHOD char UpdateParentCell();                 // sub_1402f3fc0
    SKD_METHOD void* GetDeltaForAngle(void* outVec__p, float offset /* src: GUESS (medium) */);    // sub_1402f4290
    SKD_METHOD void AddWaterRefToWaterSystem();         // sub_1402f56e0
    SKD_METHOD void RemoveWaterRefFromWaterSystem();    // sub_1402f57f0
    __declspec(noinline) unsigned* GetHandle(unsigned* out /* src: GUESS (medium) */) throw(...);           // sub_1402f60c0
    SKD_METHOD void AttachEnchantmentVisuals(BSFadeNode* targetHint /* src: GUESS (low) */, TESBoundObject* targetRef /* src: GUESS (medium) */, BaseExtraList* keyOverride /* src: GUESS (medium) */); // sub_1402f6180
    SKD_METHOD bool IsSkyStaticRef();                   // sub_1402f62a0
    SKD_METHOD long long GetDisplayNameLength();        // sub_1402f6310
    SKD_METHOD void NotifyObstacleManagerOn3DChange(BSFadeNode* registerFlag /* src: GUESS (low) */); // sub_1402f6340
    SKD_METHOD char AddMoveChangeFlag();                // sub_1402f6420
    SKD_METHOD AnimationUpdateData* SetupAnimationUpdateDataForReference(AnimationUpdateData* updateData /* src: GUESS (low) */); // sub_1402fcb40
    SKD_METHOD bool UpdateWeaponAnimations(Struct_14021f3b0* blockPtr /* src: GUESS (low) */, void* srcArg__p); // sub_1402fd480
    SKD_METHOD unsigned char GetAnimationGraphPath(NiNode* lookupKey /* src: GUESS (low) */, char* out /* src: GUESS (low) */);  // sub_1402fd880
    SKD_METHOD __int64 SetGlobal(TESObjectCELL* extraPtr /* src: GUESS (medium) */);               // sub_140300810
    SKD_METHOD void SetScale(float scale /* src: GUESS (medium) */); // sub_1402e6f80
    SKD_METHOD void GetTransform(void* out__p);         // sub_1402eee20
    SKD_METHOD void SetAngleOnReferenceZ(float angleZ /* src: GUESS (high) */); // sub_1402f0e20
    SKD_METHOD unsigned char GetMarkerUsed(unsigned context /* src: GUESS (low) */, unsigned char flag);         // sub_1402ff030
    SKD_METHOD unsigned* GetMarkerUser(unsigned* out /* src: GUESS (high) */, unsigned a /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */);       // sub_1402ff140
    SKD_METHOD void InitHavokForWaterfall();            // sub_1402edbb0
    SKD_METHOD void SetTeleportName(long long apName /* name src: FO4_PDB */); // sub_140164fd0
    SKD_METHOD void SetModelHandle(void** item /* src: GUESS (medium) */);    // sub_140279200
    SKD_METHOD void ReleaseOwnedData();                 // sub_1402dd590
    SKD_METHOD void AttachSound(bool attach);           // sub_1402f4cc0
    SKD_METHOD bool ShouldLoad3D_1402f51b0();           // sub_1402f51b0
    SKD_METHOD void UpdateAddonNodeSounds(unsigned char flag /* src: GUESS (medium) (nonzero test on forward) */); // sub_1402f5240
    SKD_METHOD void* GetOrCreateHavokLink(bhkWorldObject* source /* src: GUESS (medium) */, NiNode* target /* src: GUESS (medium) */); // sub_1402f6800
    SKD_METHOD float UpdateAnimation();                 // sub_1402fdba0
    SKD_METHOD __int64 UpdateAnimation_Controllers();   // sub_1402fdbf0
    SKD_METHOD void UpdateAnimation_GraphManager(float delta /* src: GUESS (medium) */); // sub_1402fdeb0
    SKD_METHOD float GetLightRadius_140300250();        // sub_140300250
    SKD_METHOD Struct_1402ddd00* SetLightDimmer(float value /* src: GUESS (medium) */); // sub_140300270
    SKD_METHOD unsigned char IsLightActive();           // sub_140300310
    SKD_METHOD uint8_t CheckEnableParentLoop();         // sub_140303010
    SKD_METHOD bool IsInSameLocationWithKeyword(Actor* refB /* src: GUESS (medium) */, BGSKeyword* key /* src: GUESS (low) */); // sub_140340650
    SKD_METHOD bool IsAtLocationInRadius(float* pos /* src: GUESS (medium) */, TESObjectCELL* cell /* src: GUESS (medium) */, TESWorldSpace* worldSpace /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */); // sub_140449a30
    SKD_METHOD float GetDistanceSqFromReference(TESObjectREFR* b /* src: GUESS (high) */, bool allowFlag11 /* src: GUESS (high) */, bool skipCheck /* src: GUESS (high) */); // sub_1402f41e0
    SKD_METHOD void UpdateHavokAttachmentState();       // sub_14067bf60
    SKD_METHOD void UpdateAddonNodeSoundsRecursive(void* node__p, bool inheritedRemove /* src: GUESS (medium) */); // sub_1402f52b0
    SKD_METHOD TESContainer* GetCalcLevel();            // sub_1402e8660
    SKD_METHOD long long DeleteWhenAble();              // sub_1407e4750
    SKD_METHOD bool sub_140275530(float rate /* src: GUESS (medium) */, char increase /* src: GUESS (medium) */); // sub_140275530
    SKD_METHOD char MustRefPersist();                   // sub_1402e4c00
    SKD_METHOD void RemoveFromHandleTable();            // sub_1403befc0
    SKD_METHOD void* GetLinkedObjectOfType();           // sub_140164510
    SKD_METHOD void* GetAttachedWeaponBase();           // sub_140164540
    SKD_METHOD void* GetLinkedRef_140164fa0();          // sub_140164fa0
    SKD_METHOD unsigned char GetLookupFlag0x36();       // sub_140165790
    SKD_METHOD unsigned char IsDisabled();              // sub_140165800
    SKD_METHOD long long* SetExtraDataFlag02(bool set /* src: GUESS (high) */); // sub_140165830
    SKD_METHOD unsigned char GetExtraFlagBit2();        // sub_140165870
    SKD_METHOD void SetCachedRecordByte(unsigned char value /* src: GUESS (medium) */); // sub_1401658e0
    SKD_METHOD void* GetExtraDataPayload_140166cf0();   // sub_140166cf0
    SKD_METHOD unsigned long long GetKeyedExtraValue(); // sub_14016a870
    SKD_METHOD unsigned long long GetKeyedExtraValue_14016b6b0(); // sub_14016b6b0
    SKD_METHOD float GetExtraFloatValue_14016c800();    // sub_14016c800
    SKD_METHOD char* GetKeyedRecordPayload();           // sub_14016cbc0
    SKD_METHOD char* GetKeyedRecordPayload_14016cbf0(); // sub_14016cbf0
    SKD_METHOD char* GetKeyedComponentData();           // sub_14016cfa0
    SKD_METHOD long long GetExtraDataValue(TESObjectREFR* fallbackArg /* src: GUESS (low) */); // sub_140170620
    SKD_METHOD unsigned int GetExtraFlagOrDefaultTrue(); // sub_140170910
    SKD_METHOD unsigned long long GetKeyedExtraValue_140170c20(); // sub_140170c20
    SKD_METHOD unsigned* FindNodeByStringHash(void* node__p); // sub_140182cc0
    SKD_METHOD unsigned* FindNodeByStringHash_14018d2b0(void* node__p); // sub_14018d2b0
    SKD_METHOD void CollectMatchingNodes(BSFadeNode* node /* src: GUESS (medium) */, void* outArray__p); // sub_1401d4fe0
    SKD_METHOD char HasQualifyingListEntry();           // sub_1401d5c60
    SKD_METHOD float GetScaledStageValue(float lo /* src: GUESS (low) */, float hi /* src: GUESS (low) */, void* out__p); // sub_1401d5d00
    SKD_METHOD float FindDestructionStage(unsigned char lvl /* src: GUESS (medium) */, float a /* src: GUESS (low) */, float b /* src: GUESS (low) */, long long* out /* src: GUESS (medium) */); // sub_1401d5de0
    SKD_METHOD unsigned RemoveHandleReference(int* key /* src: GUESS (low) */); // sub_1402d93a0
    SKD_METHOD void ClearElementArray();                // sub_1402dd640
    SKD_METHOD bool SortsBeforeRef(TESObjectREFR* ref2 /* src: GUESS (high) */);       // sub_1402df5d0
    SKD_METHOD char SayForceGoodbyeGreetingToPlayer(TESTopic* ctx /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_1402e0660
    SKD_METHOD void SaveHavokData(BGSSaveGameBuffer* stream);      // sub_1402e1810
    SKD_METHOD unsigned char IsCurrentRecipient();      // sub_1402e3f00
    SKD_METHOD bool IsLODWater();                       // sub_1402e3f90
    SKD_METHOD long long UpdateDecal();                 // sub_1402e4040
    SKD_METHOD void RemoveDecal();                      // sub_1402e4080
    SKD_METHOD char HasAliasedObject();                 // sub_1402e5ac0
    SKD_METHOD long long HasKeywordHelper_1402e6620(BGSKeyword* keyword /* src: GUESS (high) */); // sub_1402e6620
    SKD_METHOD unsigned char HasEffectKeyword(BGSKeyword* apKeyword /* name src: FO4_PDB */); // sub_1402e6670
    SKD_METHOD bool IsDragonLandMarker();               // sub_1402e66b0
    SKD_METHOD unsigned int* SetStartingPosition(float* aposition /* name src: FO4_PDB */);           // sub_1402e7200
    SKD_METHOD void RefreshInventoryScripts(void* unusedParam2 /* src: GUESS (low) */, TESLevItem* unusedParam3 /* src: GUESS (low) */, void* unusedParam4 /* src: GUESS (low) */); // sub_1402e7400
    SKD_METHOD void SetThirdPersonNodeVisibility(void* refr__p, bool show /* src: GUESS (medium) */); // sub_1402e7640
    SKD_METHOD void* SetSpellEffectLight(NiPointLight* refHandle /* src: GUESS (low) */); // sub_1402e7700
    SKD_METHOD void FindOverlappedCells(clib::BSScrapArray<void>* outList /* src: GUESS (medium) */);    // sub_1402f59b0
    SKD_METHOD bool GetEditorDead();                    // sub_1402e3c90
    SKD_METHOD char GetObstacle(void* arg2__p, void* arg3__p, void* arg4__p);           // sub_1402e3dc0
    SKD_METHOD bool IsPromoted();                       // sub_1402e4f00
    SKD_METHOD bool CanBeEnableParent(TESObjectREFR* ctx /* src: GUESS (low) */);   // sub_1402e51c0
    SKD_METHOD long long DetachWaterfallHavok();        // sub_1402e9130
    SKD_METHOD void AddLight(char flag /* src: GUESS (low) (selects lookup variant) */);           // sub_1402e7860
    SKD_METHOD void RemoveLight(char flag /* src: GUESS (medium) */);         // sub_1402e7930
    SKD_METHOD void KillLight(char wantSecond /* src: GUESS (low) */);   // sub_1402e7970
    SKD_METHOD long long UpdateOpenCloseState(int op /* src: GUESS (medium) */); // sub_1402e7a40
    SKD_METHOD void UpdateChangeFlags(int op /* src: GUESS (low) */); // sub_1402e7ac0
    SKD_METHOD long long AddReferenceItem(void* itemChanges__p, int count /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */, char silent /* src: GUESS (low) */);  // sub_1402e7b60
    SKD_METHOD void AddBoundObjectItem(TESBoundObject* item /* src: GUESS (low) */, long long extraList /* src: GUESS (low) */, int count /* src: GUESS (low) */, TESObjectREFR* sourceRef /* src: GUESS (low) */); // sub_1402e7c40
    SKD_METHOD bool RemoveWornItem(TESBoundObject* payload /* src: GUESS (low) */, int mode /* src: GUESS (low) */, BaseExtraList* context /* src: GUESS (low) */);    // sub_1402e8300
    SKD_METHOD bool WearingObject(TESBoundObject* key /* src: GUESS (low) */); // sub_1402e83b0
    SKD_METHOD bool HasBaseSubRecordMatch(int key /* src: GUESS (low) */); // sub_1402e8440
    SKD_METHOD unsigned char GetVATStarget();           // sub_1402e8f10
    SKD_METHOD long long ReleaseTriggers();             // sub_1402e99f0
    SKD_METHOD long long GetObjectsInZone();            // sub_1402e9a90
    SKD_METHOD void Set3DSimple(BSFadeNode* target /* src: GUESS (medium) */); // sub_1402eb8f0
    SKD_METHOD void Set3DVerySimple(BSFadeNode* newData /* src: GUESS (low) */); // sub_1402ebb20
    SKD_METHOD char TracksLoadEvents();                 // sub_1402ebc60
    SKD_METHOD void InitHavokForPrimitiveTrigger();     // sub_1402ec7b0
    SKD_METHOD void InitHavokForCollisionObject();      // sub_1402ed130
    SKD_METHOD void BuildAcousticSpaceRigidBody();      // sub_1402ed6a0
    SKD_METHOD bool GetHasMandatoryAnimUpdate();        // sub_1402eeb00
    SKD_METHOD void ReleaseCachedName();                // sub_1402eeb40
    SKD_METHOD void ReleaseRelatedGraphics();           // sub_1402eeb70
    SKD_METHOD TESModel* GetTESModel();                 // sub_1402eebe0
    SKD_METHOD Struct_1402da3d0* GetOrientation(Struct_1402da3d0* out /* src: GUESS (medium) */);    // sub_1402eedd0
    SKD_METHOD int EndSequence(NiControllerSequence* sequence /* src: GUESS (medium) */);             // sub_1402ef4f0
    SKD_METHOD int GetCauseofDeath();                   // sub_1402ef7a0
    SKD_METHOD int GetLastHitLimb();                    // sub_1402ef800
    SKD_METHOD void SetTextData(BGSMessage* apDisplayName /* name src: FO4_PDB */, TESQuest* apOwnerQuest /* name src: FO4_PDB */, unsigned long long auiInstanceID /* name src: FO4_PDB */); // sub_1402f08a0
    SKD_METHOD TESForm* GetOriginalObjectReference();   // sub_1402f0b40
    SKD_METHOD unsigned* GetWorldLocation(void* out__p);       // sub_1402f0b70
    SKD_METHOD void SetAngle(float* angle /* src: GUESS (medium) */); // sub_1402f0c30
    SKD_METHOD void SetAngleOnReferenceX(float afx /* name src: FO4_PDB */); // sub_1402f0d20
    SKD_METHOD void SetPositionZ(float z /* src: GUESS (medium) */); // sub_1402f1010
    SKD_METHOD char CalculateWouldDoFavor(Actor* target /* src: GUESS (medium) */); // sub_1402f1990
    SKD_METHOD void** MoveToStartingLocation();         // sub_1402f3a60
    SKD_METHOD void SetRank(long long refHandle /* src: GUESS (low) */);            // sub_1403008e0
    SKD_METHOD void RemoveOwner();                      // sub_1403009b0
    SKD_METHOD BGSEncounterZone* GetEncounterZone();    // sub_140300ab0
    SKD_METHOD BGSEncounterZone* GetLocationEncounterZone(); // sub_140300b20
    SKD_METHOD void SetEncounterZone(BGSEncounterZone* data /* src: GUESS (low) */); // sub_140300b60
    SKD_METHOD void SetSayToTopicInfo(DialogueItem* extraData /* src: GUESS (medium) */); // sub_140300c30
    SKD_METHOD void SetSayToTopic(TESTopic* extraArg /* src: GUESS (low) */); // sub_140300c60
    SKD_METHOD void SetActorCause_140300c90(ActorCause* actorCause /* src: GUESS (low) */);           // sub_140300c90
    SKD_METHOD void* GetLinkedDoorTeleportRotation();   // sub_1403010e0
    SKD_METHOD char RemoveLock();                       // sub_1403011f0
    SKD_METHOD long long ResolveExtraTargetHandle();    // sub_140301420
    SKD_METHOD void UnLock();                           // sub_140301500
    SKD_METHOD void Lock();                             // sub_140301540
    SKD_METHOD long long* GetExtraLock();               // sub_140301580
    SKD_METHOD void* InitFromLeveledItemBase();         // sub_140301750
    SKD_METHOD bool QCenterInsideMultibound(void* obj__p);   // sub_1403018e0
    SKD_METHOD char QVerticesInsideMultibound();        // sub_140301940
    SKD_METHOD char QWithinMultibound(void* target__p, char notify /* src: GUESS (low) */); // sub_140301960
    SKD_METHOD float* GetMultiBoundHalfExtent();        // sub_140301a50
    SKD_METHOD void* GetSpawnContainer(void* payload__p); // sub_140301de0
    SKD_METHOD void* UpdateSpawnContainerLine();        // sub_140301ec0
    SKD_METHOD char CheckUsesExternalEmittance();       // sub_140301f60
    SKD_METHOD char AreRefLinksCircular();              // sub_140302070
    SKD_METHOD long long RemoveLinkLines();             // sub_1403020c0
    SKD_METHOD __int64 ForwardPlaneLinkLines();         // sub_140302240
    SKD_METHOD long long ActivateLineNode(char suppressActivate /* src: GUESS (low) */); // sub_140302980
    SKD_METHOD int UpdateLinkedRefs(char mode /* src: GUESS (low) */); // sub_140302a40
    SKD_METHOD __int64 RebuildEnableLine(char skipAttach /* src: GUESS (medium) */); // sub_140302b00
    SKD_METHOD bool IsActivatingChildren();             // sub_140302bc0
    SKD_METHOD long long UpdateChildActivates();        // sub_140302d50
    SKD_METHOD int* GetEnableStateParent(int* passthrough /* src: GUESS (low) */); // sub_140302ec0
    SKD_METHOD long long AttachToParentRef3D();         // sub_140303590
    SKD_METHOD int AttachAllChildRef3D();               // sub_1403037b0
    SKD_METHOD void ApplyPerkEntryOnePlusMultiplicative(int mode /* src: GUESS (low) */, uint8_t count /* src: GUESS (medium) */, float** values /* src: GUESS (medium) */, BGSEntryPointFunctionDataTwoValue* entry /* src: GUESS (medium) */); // sub_14038d7f0
    SKD_METHOD __int64 Set3DNodeFlags(long long value /* src: GUESS (low) */); // sub_14043d460
    SKD_METHOD unsigned char CheckChildrenLoaded();     // sub_1405532c0
    SKD_METHOD BoundItemEffect* sub_1405c34b0(MagicItem* initArg1 /* src: GUESS (low) */, long long* initArg2 /* src: GUESS (low) */); // sub_1405c34b0
    SKD_METHOD int GetGoldAmount();                     // sub_14068be50
    SKD_METHOD void Actor_InterruptExpiredCast(int actionCode /* src: GUESS (low) */, float timeLeft /* src: GUESS (low) */, float timeDelta /* src: GUESS (low) */); // sub_1406c6bb0
    SKD_METHOD __int64 Actor_SetFlag20State(char enable /* src: GUESS (medium) */); // sub_1406c7c50
    SKD_METHOD char EvaluateAliasFillCriteria(void* a2__p); // sub_1406ef680
    SKD_METHOD unsigned AllocateAndCopyEntry(void* record__p); // sub_1406efce0
    SKD_METHOD char TryRegisterInteractionCandidate(void* a2__p); // sub_140734960
    SKD_METHOD void ReleaseDistantDeferredObjects();    // sub_1407420f0
    SKD_METHOD void* GetOrCreateActorSingleton();       // sub_14076f700
    SKD_METHOD float GetScaledBoundY();                 // sub_140866880
    SKD_METHOD bool CheckActorSegmentSweepCollision(float* segStart /* src: GUESS (medium) */, float* segEnd /* src: GUESS (medium) */, float speed /* src: GUESS (low) */, float maxDist /* src: GUESS (medium) */); // sub_140869540
    __declspec(noinline) void SetLight(NiPointLight* r);          // sub_1402e7570
    SKD_METHOD void AttachTorch(TESObjectLIGH* arg /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_1402ef9e0
    SKD_METHOD void RemoveTorch(unsigned char flag /* src: GUESS (medium) */); // sub_1402efc00
    SKD_METHOD void SetMultiBoundRef(TESObjectREFR* other);      // sub_140301db0
    SKD_METHOD void Enable();                           // sub_1402f2840
    SKD_METHOD void ApplyEffectShader(TESEffectShader* target, float duration, TESObjectREFR* ref, bool camera, Opaque_1402f7420_unusedArg*, BSFadeNode* payload, bool flag); // sub_1402f7420
    SKD_METHOD char InitAnimation();                    // sub_1402fcff0
    SKD_METHOD TESWorldSpace* GetSpace();               // sub_1402f3d30
    SKD_METHOD bool GetInterior();                      // sub_1402f3da0
    SKD_METHOD void CreateLoadedData();                 // sub_1402f6480
    static SKD_METHOD void LoadHavokDataForCollisionObject(bhkCollisionObject* self, void* ctx__p); // sub_1402e2520
    static SKD_METHOD char RemoveAddonNodes(BSFadeNode* self); // sub_1402e5fe0
    static SKD_METHOD bool HasAddonFlags(NiObjectNET* self_1402e63b0); // sub_1402e63b0
    static SKD_METHOD void RandomizeAddons(NiObjectNET* self_1402e63f0, float value /* src: GUESS (medium) */); // sub_1402e63f0
    SKD_METHOD TESTopicInfo* GetTopicInfoForPlayerGreeting(); // sub_1402e01b0
    static SKD_METHOD void TransChangeCallback(bhkNiCollisionObject* self, unsigned int parts); // sub_1402f4360
    SKD_METHOD unsigned long long MoveToEditorLocation(TESObjectCELL* editRequest /* src: GUESS (low) */, char forceCommit /* src: GUESS (medium) */); // sub_1402dfbd0
    static SKD_METHOD char RemoveSounds(NiNode* self);  // sub_1402e6250
    SKD_METHOD char ReplaceModel();                     // sub_1402eeaa0
    static SKD_METHOD unsigned long long SaveControllerManager(NiControllerManager* self, BGSSaveGameBuffer* saveBuf /* src: GUESS (high) */, float weight /* src: GUESS (medium) */); // sub_1402e31a0
    static SKD_METHOD void LoadControllerManager(NiControllerManager* self, BGSLoadGameBuffer* seq /* src: GUESS (medium) */, float t /* src: GUESS (medium) */); // sub_1402e3270
    static SKD_METHOD void DetachAddonNodes(NiNode* self); // sub_1402e6190
    static SKD_METHOD bool GetDistant3DDataFromFile(TESFile* self, void* out__p__p); // sub_1402f3550
    SKD_METHOD void RemoveParentsFromPersistentChildren(); // sub_1402e4d50
    SKD_METHOD __int64 AddQuestAlias(TESQuest* quest /* src: GUESS (low) */, BGSRefAlias* refAlias /* src: GUESS (low) */, __int64 arg4 /* src: GUESS (low) */); // sub_1402e6810
    SKD_METHOD bool GetInteraction(void** outValue /* src: GUESS (low) */); // sub_1402e6710
    static SKD_METHOD int FilteredAddObject(NiCollisionObject* self, CollisionUpdateRequest* ctx /* src: GUESS (low) (byte +8 cleared on result) */); // sub_1402e9000
    SKD_METHOD uint32_t GetSavedFormType_1402e39d0();   // sub_1402e39d0
    SKD_METHOD void SetOnLocalMap_1402e47d0(void* show__p); // sub_1402e47d0
    SKD_METHOD bool MustBeVisibleDistant();             // sub_1402e4990
    SKD_METHOD unsigned char IsCellLoaded();            // sub_1402e4a60
    SKD_METHOD bool GetRefPersists();                   // sub_1402e4ac0
    SKD_METHOD bool GetPersistFlagValue();              // sub_1402e4ad0
    SKD_METHOD bool GetTemporarilyPersistent();         // sub_1402e4ae0
    SKD_METHOD bool GetPermanentlyPersistent();         // sub_1402e4b10
    static SKD_METHOD bool IsRefInWorldspace(TESWorldSpace* apRef /* name src: FO4_PDB */, TESWorldSpace* aiFilterData /* name src: FO4_PDB */); // sub_1402e5060
    static SKD_METHOD bool IsHavokStillActive(void* node__p); // sub_1402e57b0
    static SKD_METHOD unsigned char AddMasterParticleAddonNodes(NiNode* self /* src: GUESS (medium) */); // sub_1402e5e10
    static SKD_METHOD unsigned char RemoveMasterParticleAddonNodes(NiNode* apNode /* name src: FO4_PDB */); // sub_1402e5f10
    static SKD_METHOD void CullAddonNodes(BSFadeNode* self, unsigned char value /* src: GUESS (low) */); // sub_1402e6480
    SKD_METHOD void DropAddOn3DReplacement(long long* source /* src: GUESS (medium) */); // sub_1402e87e0
    SKD_METHOD bool Is3DHighPriority();                 // sub_1402e9e40
    SKD_METHOD NiNode* Get3D2_1402ebce0();              // sub_1402ebce0
    SKD_METHOD void UpdateReference3D();                // sub_1402ee6d0
    static SKD_METHOD float* GetBoundMax_1402ef0c0(float* out /* src: GUESS (high) */, BSFadeNode* obj /* src: GUESS (medium) */); // sub_1402ef0c0
    SKD_METHOD unsigned long long UpdateMultiBoundPrimitive(); // sub_1402f0380
    SKD_METHOD void SetAngleOnReferenceY(float afy /* name src: FO4_PDB */); // sub_1402f0da0
    SKD_METHOD void CullChildMarkers(unsigned char abCull /* name src: FO4_PDB */); // sub_1402f54f0
    SKD_METHOD void SpeakSoundHelper(char* soundFile /* src: GUESS (medium) */, int* soundHandle /* src: GUESS (medium) */, char* outputModel /* src: GUESS (low) */); // sub_1402f6700
    SKD_METHOD bool SetMarkerUsed(unsigned markerId /* src: GUESS (low) */, void** expectedOwner /* src: GUESS (medium) */, char create /* src: GUESS (medium) */, char skipOwnerCheck /* src: GUESS (medium) */); // sub_1402ff270
    SKD_METHOD void SetHealth(float newValue /* src: GUESS (medium) */); // sub_1402ffc80
    SKD_METHOD __int64 SetRadius(float value /* src: GUESS (medium) */); // sub_1402ffe90
    SKD_METHOD float GetTimeLeft();                     // sub_140300330
    SKD_METHOD long long RemoveTeleport();              // sub_140301030
    SKD_METHOD const char* GetMapMarkerName();          // sub_140301130
    SKD_METHOD void SetLeveledCreature(TESNPC* a, TESNPC* b); // sub_1403016e0
    SKD_METHOD void* GetMultiBoundData();               // sub_140301a20
    SKD_METHOD int SetSpawnContainer(int* containerHandle /* src: GUESS (medium) */);          // sub_140301e10
    SKD_METHOD TESWorldSpace* GetPackageStartLocationWorld(); // sub_140303b00
    SKD_METHOD TESObjectCELL* GetPackageStartLocationInteriorCell(); // sub_140303b30
    SKD_METHOD char* GetPackageStartLocationCoord();    // sub_140303b60
    SKD_METHOD void SetPackageStartLocation(TESWorldSpace* extraData /* src: GUESS (low) */, TESObjectCELL* owner /* src: GUESS (low) */, clib::NiPoint3* flags__p /* src: GUESS (low) */, float weight /* src: GUESS (low) */); // sub_140303ba0
    SKD_METHOD void SetItemOriginalReference(int* arg /* src: GUESS (low) */); // sub_1406cf420
    SKD_METHOD void SetCurrentSceneActionComplete(int aeType /* name src: FO4_PDB */); // sub_1402e6ab0
    static SKD_METHOD BSMultiBound* GetMultiBound(unsigned* formId /* src: GUESS (high) */); // sub_140301b00
    static SKD_METHOD BSMultiBoundRoom* GetMultiBoundRoom(int* key /* src: GUESS (medium) */); // sub_140301be0
    SKD_METHOD bool UpdateMultiboundShapeTransformsRecursive(void* obj__p); // sub_1402f5cd0
    SKD_METHOD void SetLocationOnReference(const float* pos); // sub_1402f0ef0
    SKD_METHOD void* GetLinkedDoorTeleportPosition();   // sub_1403010a0
    SKD_METHOD void* GetCalcLevel_1402f0b30();          // sub_1402f0b30
    SKD_METHOD float GetWeight();                       // sub_140300ee0
    SKD_METHOD float GetHeight();                       // sub_1408668e0
    SKD_METHOD void SetLoadStateFlag(bool isActive /* src: GUESS (high) */);          // sub_1401e64c0
    SKD_METHOD void ResetFloatToOne();                  // sub_1402754c0
    SKD_METHOD bool HasTemp3D();                        // sub_1402e4a20
    SKD_METHOD unsigned char IsParentCellFiltered();    // sub_1402e4a90
    SKD_METHOD bool CanLinkTo(void* expected__p);       // sub_1402e5620
    static SKD_METHOD int HavokActivateCallback(NiNode* node /* src: GUESS (medium) */); // sub_1402e58b0
    SKD_METHOD InventoryChanges* Create_1402e69d0(TESContainer* containerKey /* src: GUESS (low) */, TESQuest* extraData /* src: GUESS (low) */, int flags /* src: GUESS (low) */); // sub_1402e69d0
    SKD_METHOD void PruneInventoryChanges();            // sub_1402e87b0
    SKD_METHOD unsigned long long GetDeathObject();     // sub_1402ef7d0
    SKD_METHOD void SetPositionX(float x /* src: GUESS (medium) */); // sub_1402f1050
    SKD_METHOD void SetPositionY(float y /* src: GUESS (medium) */); // sub_1402f1090
    SKD_METHOD float GetDistanceFromPoint(const float* targetVector /* src: GUESS (high) */); // sub_1402f40a0
    SKD_METHOD float GetMagnitude();                    // sub_1403000e0
    SKD_METHOD int CallObjectReference();               // sub_140300ed0
    SKD_METHOD void RefreshSounds();                    // sub_1407e8440
    SKD_METHOD float GetRandomizedBoundThreshold();     // sub_1408f3550
    SKD_METHOD bool GetQuestObject();                   // sub_1402e5a50
    SKD_METHOD bool Is3DCritical();                     // sub_1402e6600
    SKD_METHOD bool GetAction(unsigned int b);          // sub_1402e7a20
    SKD_METHOD unsigned long long GetActionRef();       // sub_1402e7b50
    SKD_METHOD float GetModelBoundSize();               // sub_1402eeba0
    SKD_METHOD void* GetMyLock();                       // sub_140301410
    SKD_METHOD void* GetMultiBoundRef();                // sub_140301da0
    SKD_METHOD unsigned long long GetEmittanceSource(); // sub_140301ff0
    SKD_METHOD void* GetRandomTeleportMarker();         // sub_140302030
    SKD_METHOD unsigned char GetEnableStateInverse();   // sub_140302ff0
    SKD_METHOD void* GetEnableStateChildList();         // sub_1403033d0
    SKD_METHOD void SetFlag80000(bool set);             // sub_1402e4a30
};

static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR layout");
static_assert(offsetof(TESObjectREFR, sourceFiles) == 0x08, "TESObjectREFR layout");
static_assert(offsetof(TESObjectREFR, formFlags) == 0x10, "TESObjectREFR layout");
static_assert(offsetof(TESObjectREFR, formID) == 0x14, "TESObjectREFR layout");
static_assert(offsetof(TESObjectREFR, inGameFormFlags) == 0x18, "TESObjectREFR layout");
static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "TESObjectREFR layout");
static_assert(offsetof(TESObjectREFR, pad1B) == 0x1B, "TESObjectREFR layout");
static_assert(offsetof(TESObjectREFR, pad1C) == 0x1C, "TESObjectREFR layout");
// inherit.py: base BSHandleRefObject at 0x20 (was offsetof(TESObjectREFR, __vftable_BSHandleRefObject_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectREFR, _refCount) == 0x28, "TESObjectREFR layout");
static_assert(offsetof(TESObjectREFR, unk0C) == 0x2C, "TESObjectREFR layout");
// inherit.py: base BSTEventSink<BSAnimationGraphEvent> at 0x30 (was offsetof(TESObjectREFR, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base IAnimationGraphManagerHolder at 0x38 (was offsetof(TESObjectREFR, __vftable_IAnimationGraphManagerHolder_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR layout");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR layout");
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "TESObjectREFR layout");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR layout");
static_assert(offsetof(TESObjectREFR, referenceLock) == 0x90, "TESObjectREFR layout");
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR layout");
static_assert(offsetof(TESObjectREFR, modelState) == 0x9A, "TESObjectREFR layout");
static_assert(offsetof(TESObjectREFR, preDestroyed) == 0x9B, "TESObjectREFR layout");
static_assert(offsetof(TESObjectREFR, pad9C) == 0x9C, "TESObjectREFR layout");
