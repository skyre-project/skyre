// TESRace -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// REAL BASES: TESForm at 00, TESFullName at 20, TESDescription at 30, TESSpellList at 40, BGSSkinForm at 50, BGSBipedObjectForm at 60, BGSKeywordForm at 70, BGSAttackDataForm at 88 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESFullName=20, TESDescription=30, TESSpellList=40, BGSSkinForm=50, BGSBipedObjectForm=60, BGSKeywordForm=70, BGSAttackDataForm=88
// inherit.py: was __vftable_BGSAttackDataForm_ -> the vtable pointer of base BGSAttackDataForm at 88
// inherit.py: was __vftable_BGSBipedObjectForm_ -> the vtable pointer of base BGSBipedObjectForm at 60
// inherit.py: was __vftable_BGSKeywordForm_ -> the vtable pointer of base BGSKeywordForm at 70
// inherit.py: was __vftable_BGSSkinForm_ -> the vtable pointer of base BGSSkinForm at 50
// inherit.py: was __vftable_TESDescription_ -> the vtable pointer of base TESDescription at 30
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 20
// inherit.py: was __vftable_TESSpellList_ -> the vtable pointer of base TESSpellList at 40
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESRace/TESRace.cpp, src/shared/tesforms/TESRace/TESRace_p2.cpp, src/shared/tesforms/TESRace/TESRace_p4.cpp, src/shared/tesforms/TESRace/TESRace_p5.cpp, src/shared/tesforms/TESRace/TESRace_p3.cpp, src/shared/tesforms/TESRace/TESRace_p6.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESFullName.h"
#include "types/TESDescription.h"
#include "types/TESSpellList.h"
#include "types/BGSSkinForm.h"
#include "types/BGSBipedObjectForm.h"
#include "types/BGSKeywordForm.h"
#include "types/BGSAttackDataForm.h"

struct AttackAnimationArrayMap;
struct BGSArtObject;
struct BGSAttackDataMap;
struct BGSBodyPartData;
struct BGSEquipSlot;
struct BGSImpactDataSet;
struct BGSKeyword;
struct BGSMaterialType;
struct BGSMovementType;
struct BGSSoundDescriptorForm;
struct BGSVoiceType;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectARMO;
struct TESObjectREFR;
struct TESRace;

struct Struct_1403e6390;  // classhdr: method type
struct Opaque_1403e6fc0_value;  // classhdr: method type
struct BGSHeadPart;  // classhdr: method type
struct Opaque_1403e67e0_ptr;  // classhdr: method type
struct Opaque_1403e7080_value;  // classhdr: method type
struct Opaque_1403e8850_entry;  // classhdr: method type
struct TESRace_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESRace* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESRace* self);
    /* 002 */ void (*ClearDataComponent)(TESRace* self);
    /* 003 */ void (*CopyComponent)(TESRace* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESRace* self);
    /* 005 */ void (*ClearData)(TESRace* self);
    /* 006 */ bool (*Load)(TESRace* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESRace* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESRace* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESRace* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESRace* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESRace* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESRace* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESRace* self, void* buf);
    /* 00E */ void (*SaveGame)(TESRace* self, void* buf);
    /* 00F */ void (*LoadGame)(TESRace* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESRace* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESRace* self, void* buf);
    /* 012 */ void (*Revert)(TESRace* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESRace* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESRace* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESRace* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESRace* self);
    /* 018 */ bool (*GetRandomAnim)(TESRace* self);
    /* 019 */ bool (*GetPlayable)(TESRace* self);
    /* 01A */ bool (*IsHeadingMarker)(TESRace* self);
    /* 01B */ bool (*GetDangerous)(TESRace* self);
    /* 01C */ bool (*QHasCurrents)(TESRace* self);
    /* 01D */ bool (*GetObstacle)(TESRace* self);
    /* 01E */ bool (*QIsLODLandObject)(TESRace* self);
    /* 01F */ bool (*GetOnLocalMap)(TESRace* self);
    /* 020 */ bool (*GetMustUpdate)(TESRace* self);
    /* 021 */ void (*SetOnLocalMap)(TESRace* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESRace* self);
    /* 023 */ void (*SetDelete)(TESRace* self, bool set);
    /* 024 */ void (*SetAltered)(TESRace* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESRace* self);
    /* 026 */ void (*LoadObjectBound)(TESRace* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESRace* self);
    /* 028 */ bool (*IsObject)(TESRace* self);
    /* 029 */ bool (*IsMagicItem)(TESRace* self);
    /* 02A */ bool (*IsWater)(TESRace* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESRace* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESRace* self);
    /* 02D */ uint32_t (*GetRefCount)(TESRace* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESRace* self, void* tag);
    /* 02F */ void (*Copy)(TESRace* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESRace* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESRace* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESRace* self);
    /* 033 */ bool (*SetFormEditorID)(TESRace* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESRace* self);
    /* 035 */ bool (*IsParentFormTree)(TESRace* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESRace* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESRace* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESRace* self);
    /* 03A */ bool (*QAvailableInGame)(TESRace* self);
};
static_assert(sizeof(TESRace_vtbl) == 0x1D8, "TESRace vtable");

struct TESNPC;  // classhdr: method type
struct TESRace : public TESForm, public TESFullName, public TESDescription, public TESSpellList, public BGSSkinForm, public BGSBipedObjectForm, public BGSKeywordForm, public BGSAttackDataForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESRace();                          // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_1403e36b0
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_1403e3b30
    virtual SKD_METHOD bool Load(TESFile* apFile /* name src: FO4_PDB */) override; // slot 006  sub_1403e3da0
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_1403e5930
    virtual SKD_METHOD bool GetPlayable() override;     // slot 019  sub_1403ebda0
    virtual const char* GetFormEditorID() override;     // slot 032  retail: sub_1403ebd80
    virtual SKD_METHOD bool SetFormEditorID(const char* str /* src: GUESS (high) */) override; // slot 033  sub_1403e8a90

    // flat union member was: const TESRace_vtbl* vtbl;                     // classhdr: vtable access

    clib::TESModel skeletonModels[2];         // 98  TESModel [SEXES::kTotal]
    clib::RACE_DATA data;                     // E8  RACE_DATA
    float clampFaceGeoValue;                  // 18C
    uint8_t unk190[4];                        // 190  std::uint8_t [0x4]
    uint32_t pad194;                          // 194  std::uint32_t
    unsigned char bodyTextureModels[0x50];             // 198  BGSTextureModel [SEXES::kTotal]
    unsigned char behaviorGraphs[0x50];                // 1E8  BGSBehaviorGraphModel [SEXES::kTotal]
    clib::BSFixedString rootBehaviorGraphNames[2]; // 238  BSFixedString [SEXES::kTotal]
    clib::BSFixedString behaviorGraphProjectNames[2]; // 248  BSFixedString [SEXES::kTotal]
    BGSVoiceType* defaultVoiceTypes[2];       // 258
    BGSBodyPartData* bodyPartData;            // 268
    TESObjectARMO* decapitateArmors[2];       // 270
    clib::TESRace__UnkData maleDecapitateArmorModels; // 280  UnkData  // src: GUESS (confidence: medium) (PreloadDecapitateArmor appends the first sex's loaded armor models)
    clib::TESRace__UnkData femaleDecapitateArmorModels; // 298  UnkData  // src: GUESS (confidence: medium) (PreloadDecapitateArmor appends the second sex's loaded armor models)
    void* maleDecapitateMorphNode0;           // 2B0  // src: GUESS (confidence: medium) (morph node for the _0 model of the first sex's decapitate armor)
    void* maleDecapitateMorphNode1;           // 2B8  // src: GUESS (confidence: medium) (morph node for the _1 model of the first sex's decapitate armor)
    void* femaleDecapitateMorphNode0;         // 2C0  // src: GUESS (confidence: medium) (morph node for the _0 model of the second sex's decapitate armor)
    void* femaleDecapitateMorphNode1;         // 2C8  // src: GUESS (confidence: medium) (morph node for the _1 model of the second sex's decapitate armor)
    AttackAnimationArrayMap* attackAnimationArrayMap[2]; // 2D0
    clib::BSFixedString formEditorID;         // 2E0  BSFixedString
    BGSMaterialType* bloodImpactMaterial;     // 2E8
    BGSImpactDataSet* impactDataSet;          // 2F0
    BGSArtObject* dismemberBlood;             // 2F8
    BGSSoundDescriptorForm* corpseOpenSound;  // 300
    BGSSoundDescriptorForm* corpseCloseSound; // 308
    clib::BSFixedString bipedObjectNameA[32]; // 310  BSFixedString [BIPED_OBJECTS::kEditorTotal]
    clib::BSTArray<BGSEquipSlot*> equipSlots; // 410  BSTArray<BGSEquipSlot*>
    uint32_t validEquipTypes;                 // 428  REX::TEnumSet<EquipmentFlag, std::uint32_t>
    uint32_t unk42C;                          // 42C  std::uint32_t
    BGSEquipSlot* unarmedEquipSlot;           // 430
    TESRace* morphRace;                       // 438
    TESRace* armorParentRace;                 // 440
    clib::TESRace__UnkData speedOverrides;        // 448  UnkData  // src: FO4_PDB (confidence: high) TESRace::SpeedOverrideA (array the SPED record adds movement speeds to while loading)
    clib::BSTArray<clib::BSFixedString> phonemeTargets; // 460  BSTArray<BSFixedString>
    BGSMovementType* baseMoveTypes[6];        // 478
    void* faceRelatedData[2];                 // 4A8  FaceRelatedData* [SEXES::kTotal]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int CompareEditorID(TESRace* rhs /* src: GUESS (medium) */); // sub_1401c50d0
    SKD_METHOD TESRace* Construct();                    // sub_1403e3050
    SKD_METHOD bool GetMovementTypeDataForMovementType(BGSMovementType* rec /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */); // sub_1403e6280
    SKD_METHOD bool AddDefaultHeadPart(BGSMovementType* key /* src: GUESS (medium) */, Struct_1403e6390* out /* src: GUESS (medium) */); // sub_1403e6390
    SKD_METHOD void SetSlotData(int slot /* src: GUESS (high) */, Opaque_1403e6fc0_value* value /* src: GUESS (medium) */); // sub_1403e6fc0
    SKD_METHOD void LoadArmorAddonMorphNodes(int slotIndex /* src: GUESS (medium) */); // sub_1403e7930
    SKD_METHOD void StripFacegenTextures(void* node /* src: GUESS (medium) */); // sub_1403e7bd0
    SKD_METHOD long long LookupSlotHashValue(int slot /* src: GUESS (medium) */, unsigned int key /* src: GUESS (medium) */); // sub_1403e8b50
    SKD_METHOD TESRace* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);          // sub_1403eb840
    SKD_METHOD long long GetModel(int modelIndex /* src: GUESS (medium) */);                 // sub_1403e3650
    SKD_METHOD int GetBipedObjectCount();               // sub_1403e85c0
    SKD_METHOD bool GetHasDefaultHeadPart(int sex /* src: GUESS (high) */, const BGSHeadPart* headPart /* src: GUESS (high) */); // sub_1403e6c80
    SKD_METHOD bool HasDecapitateArmor(int index /* src: GUESS (medium) */);  // sub_1403e7cb0
    SKD_METHOD unsigned short* GetTintingTemplateEntryByID(unsigned short recordId /* src: GUESS (medium) */); // sub_1403e8380
    SKD_METHOD bool GetIsVampire();                     // sub_1403e89d0
    SKD_METHOD bool IsDefaultActorHandle();             // sub_1403e8a20
    SKD_METHOD bool AddDefaultHeadPartSimple(int slot /* src: GUESS (high) */, Opaque_1403e67e0_ptr* ptr /* src: GUESS (high) */); // sub_1403e67e0
    SKD_METHOD void AddEntryToIndexedList(int index /* src: GUESS (medium) */, char* entry /* src: GUESS (medium) */); // sub_1403e6d20
    SKD_METHOD void SetSlotValue(int slot /* src: GUESS (medium) */, Opaque_1403e7080_value* value /* src: GUESS (medium) */); // sub_1403e7080
    SKD_METHOD void PreloadDecapitateArmor();           // sub_1403e7490
    SKD_METHOD void sub_1403e6e70(int slot /* src: GUESS (medium) */, char* item /* src: GUESS (medium) */); // sub_1403e6e70
    SKD_METHOD unsigned char IsEquipTypeValid(unsigned idx); // sub_1403e82c0
    SKD_METHOD void CreateFacialBoneRegion(int slot /* src: GUESS (medium) */, Opaque_1403e8850_entry* entry /* src: GUESS (medium) */); // sub_1403e8850
    SKD_METHOD void InitEquipPairTables(int slotIndex /* src: GUESS (medium) */); // sub_1403e8bf0
    SKD_METHOD void Destruct_1403e3350();               // sub_1403e3350
    SKD_METHOD void SetDefaultHeadPart(int slotIndex /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, void* value__p); // sub_1403e6980
    SKD_METHOD unsigned int CreateHead(void* nodeOut__p, TESNPC* npc /* src: GUESS (low) */, bool updateExtra /* src: GUESS (low) */, bool flagArg /* src: GUESS (low) */); // sub_1403e7d10
    SKD_METHOD bool QCanUseWeapons();                   // sub_1403e82e0
    SKD_METHOD void SetFaceDetailsTextureSet(int slotIndex /* src: GUESS (medium) */, uint32_t index /* src: GUESS (high) */, void* value__p); // sub_1403e8650
    SKD_METHOD unsigned char GetMovementTypeSpeedOverrides(__int64 key /* src: GUESS (medium) */, void* dst__p); // sub_1403e9510
    SKD_METHOD long long GetModelLength(int modelIndex /* src: GUESS (medium) */);        // sub_1403e35f0
    SKD_METHOD char* FindEntryByIdInSlot(int slotIndex /* src: GUESS (medium) */, int id /* src: GUESS (medium) */); // sub_1403e6620
    SKD_METHOD __int64 RemoveDefaultHeadPart(int slotIndex /* src: GUESS (medium) */, void* key__p); // sub_1403e6b80
    SKD_METHOD bool QCanUseMeleeWeapons();              // sub_1403e8300
};

static_assert(sizeof(TESRace) == 0x4B8, "TESRace layout");
static_assert(offsetof(TESRace, sourceFiles) == 0x08, "TESRace layout");
static_assert(offsetof(TESRace, formFlags) == 0x10, "TESRace layout");
static_assert(offsetof(TESRace, formID) == 0x14, "TESRace layout");
static_assert(offsetof(TESRace, inGameFormFlags) == 0x18, "TESRace layout");
static_assert(offsetof(TESRace, formType) == 0x1A, "TESRace layout");
static_assert(offsetof(TESRace, pad1B) == 0x1B, "TESRace layout");
static_assert(offsetof(TESRace, pad1C) == 0x1C, "TESRace layout");
// inherit.py: base TESFullName at 0x20 (was offsetof(TESRace, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESRace, fullName) == 0x28, "TESRace layout");
// inherit.py: base TESDescription at 0x30 (was offsetof(TESRace, __vftable_TESDescription_); `inherit.py verify` checks it)
static_assert(offsetof(TESRace, fileOffset) == 0x38, "TESRace layout");
static_assert(offsetof(TESRace, descriptionText) == 0x3C, "TESRace layout");
// inherit.py: base TESSpellList at 0x40 (was offsetof(TESRace, __vftable_TESSpellList_); `inherit.py verify` checks it)
static_assert(offsetof(TESRace, actorEffects) == 0x48, "TESRace layout");
// inherit.py: base BGSSkinForm at 0x50 (was offsetof(TESRace, __vftable_BGSSkinForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESRace, skin) == 0x58, "TESRace layout");
// inherit.py: base BGSBipedObjectForm at 0x60 (was offsetof(TESRace, __vftable_BGSBipedObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESRace, bipedModelData) == 0x68, "TESRace layout");
// inherit.py: base BGSKeywordForm at 0x70 (was offsetof(TESRace, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESRace, keywords) == 0x78, "TESRace layout");
static_assert(offsetof(TESRace, numKeywords) == 0x80, "TESRace layout");
static_assert(offsetof(TESRace, pad14) == 0x84, "TESRace layout");
// inherit.py: base BGSAttackDataForm at 0x88 (was offsetof(TESRace, __vftable_BGSAttackDataForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESRace, attackDataMap) == 0x90, "TESRace layout");
static_assert(offsetof(TESRace, skeletonModels) == 0x98, "TESRace layout");
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace layout");
static_assert(offsetof(TESRace, clampFaceGeoValue) == 0x18C, "TESRace layout");
static_assert(offsetof(TESRace, unk190) == 0x190, "TESRace layout");
static_assert(offsetof(TESRace, pad194) == 0x194, "TESRace layout");
static_assert(offsetof(TESRace, bodyTextureModels) == 0x198, "TESRace layout");
static_assert(offsetof(TESRace, behaviorGraphs) == 0x1E8, "TESRace layout");
static_assert(offsetof(TESRace, rootBehaviorGraphNames) == 0x238, "TESRace layout");
static_assert(offsetof(TESRace, behaviorGraphProjectNames) == 0x248, "TESRace layout");
static_assert(offsetof(TESRace, defaultVoiceTypes) == 0x258, "TESRace layout");
static_assert(offsetof(TESRace, bodyPartData) == 0x268, "TESRace layout");
static_assert(offsetof(TESRace, decapitateArmors) == 0x270, "TESRace layout");
static_assert(offsetof(TESRace, maleDecapitateArmorModels) == 0x280, "TESRace layout");
static_assert(offsetof(TESRace, femaleDecapitateArmorModels) == 0x298, "TESRace layout");
static_assert(offsetof(TESRace, maleDecapitateMorphNode0) == 0x2B0, "TESRace layout");
static_assert(offsetof(TESRace, maleDecapitateMorphNode1) == 0x2B8, "TESRace layout");
static_assert(offsetof(TESRace, femaleDecapitateMorphNode0) == 0x2C0, "TESRace layout");
static_assert(offsetof(TESRace, femaleDecapitateMorphNode1) == 0x2C8, "TESRace layout");
static_assert(offsetof(TESRace, attackAnimationArrayMap) == 0x2D0, "TESRace layout");
static_assert(offsetof(TESRace, formEditorID) == 0x2E0, "TESRace layout");
static_assert(offsetof(TESRace, bloodImpactMaterial) == 0x2E8, "TESRace layout");
static_assert(offsetof(TESRace, impactDataSet) == 0x2F0, "TESRace layout");
static_assert(offsetof(TESRace, dismemberBlood) == 0x2F8, "TESRace layout");
static_assert(offsetof(TESRace, corpseOpenSound) == 0x300, "TESRace layout");
static_assert(offsetof(TESRace, corpseCloseSound) == 0x308, "TESRace layout");
static_assert(offsetof(TESRace, bipedObjectNameA) == 0x310, "TESRace layout");
static_assert(offsetof(TESRace, equipSlots) == 0x410, "TESRace layout");
static_assert(offsetof(TESRace, validEquipTypes) == 0x428, "TESRace layout");
static_assert(offsetof(TESRace, unk42C) == 0x42C, "TESRace layout");
static_assert(offsetof(TESRace, unarmedEquipSlot) == 0x430, "TESRace layout");
static_assert(offsetof(TESRace, morphRace) == 0x438, "TESRace layout");
static_assert(offsetof(TESRace, armorParentRace) == 0x440, "TESRace layout");
static_assert(offsetof(TESRace, speedOverrides) == 0x448, "TESRace layout");
static_assert(offsetof(TESRace, phonemeTargets) == 0x460, "TESRace layout");
static_assert(offsetof(TESRace, baseMoveTypes) == 0x478, "TESRace layout");
static_assert(offsetof(TESRace, faceRelatedData) == 0x4A8, "TESRace layout");
