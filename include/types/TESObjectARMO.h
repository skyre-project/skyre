// TESObjectARMO -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObjectARMO/TESObjectARMO.cpp, src/shared/tesforms/TESObjectARMO/TESObjectARMO_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundObject at 00, TESFullName at 30, TESRaceForm at 40, TESEnchantableForm at 50, TESValueForm at 68, TESWeightForm at 78, BGSDestructibleObjectForm at 88, BGSPickupPutdownSounds at 98, TESBipedModelForm at B0, BGSEquipType at 1A0, BGSBipedObjectForm at 1B0, BGSBlockBashData at 1C0, BGSKeywordForm at 1D8, TESDescription at 1F0 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundObject=0, TESFullName=30, TESRaceForm=40, TESEnchantableForm=50, TESValueForm=68, TESWeightForm=78, BGSDestructibleObjectForm=88, BGSPickupPutdownSounds=98, TESBipedModelForm=B0, BGSEquipType=1A0, BGSBipedObjectForm=1B0, BGSBlockBashData=1C0, BGSKeywordForm=1D8, TESDescription=1F0
// inherit.py: was pad0C_84 -> TESWeightForm::pad0C
// inherit.py: was pad14_1EC -> BGSKeywordForm::pad14
// inherit.py: was __vftable_BGSBipedObjectForm_ -> the vtable pointer of base BGSBipedObjectForm at 1B0
// inherit.py: was __vftable_BGSBlockBashData_ -> the vtable pointer of base BGSBlockBashData at 1C0
// inherit.py: was __vftable_BGSDestructibleObjectForm_ -> the vtable pointer of base BGSDestructibleObjectForm at 88
// inherit.py: was __vftable_BGSEquipType_ -> the vtable pointer of base BGSEquipType at 1A0
// inherit.py: was __vftable_BGSKeywordForm_ -> the vtable pointer of base BGSKeywordForm at 1D8
// inherit.py: was __vftable_BGSPickupPutdownSounds_ -> the vtable pointer of base BGSPickupPutdownSounds at 98
// inherit.py: was __vftable_TESBipedModelForm_ -> the vtable pointer of base TESBipedModelForm at B0
// inherit.py: was __vftable_TESDescription_ -> the vtable pointer of base TESDescription at 1F0
// inherit.py: was __vftable_TESEnchantableForm_ -> the vtable pointer of base TESEnchantableForm at 50
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 30
// inherit.py: was __vftable_TESRaceForm_ -> the vtable pointer of base TESRaceForm at 40
// inherit.py: was __vftable_TESValueForm_ -> the vtable pointer of base TESValueForm at 68
// inherit.py: was __vftable_TESWeightForm_ -> the vtable pointer of base TESWeightForm at 78
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundObject.h"
#include "types/TESFullName.h"
#include "types/TESRaceForm.h"
#include "types/TESEnchantableForm.h"
#include "types/TESValueForm.h"
#include "types/TESWeightForm.h"
#include "types/BGSDestructibleObjectForm.h"
#include "types/BGSPickupPutdownSounds.h"
#include "types/TESBipedModelForm.h"
#include "types/BGSEquipType.h"
#include "types/BGSBipedObjectForm.h"
#include "types/BGSBlockBashData.h"
#include "types/BGSKeywordForm.h"
#include "types/TESDescription.h"

struct Actor;
struct BGSEquipSlot;
struct BGSImpactDataSet;
struct BGSKeyword;
struct BGSMaterialType;
struct BGSSoundDescriptorForm;
struct BGSVoiceType;
struct BaseFormComponent;
struct DestructibleObjectData;
struct EnchantmentItem;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectARMA;
struct TESObjectREFR;
struct TESRace;
struct TESWaterForm;
struct TESObjectARMO;

struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct Struct_14027eb80;  // classhdr: method type
struct TESObjectARMO_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESObjectARMO* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESObjectARMO* self);
    /* 002 */ void (*ClearDataComponent)(TESObjectARMO* self);
    /* 003 */ void (*CopyComponent)(TESObjectARMO* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESObjectARMO* self);
    /* 005 */ void (*ClearData)(TESObjectARMO* self);
    /* 006 */ bool (*Load)(TESObjectARMO* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESObjectARMO* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESObjectARMO* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESObjectARMO* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESObjectARMO* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESObjectARMO* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESObjectARMO* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESObjectARMO* self, void* buf);
    /* 00E */ void (*SaveGame)(TESObjectARMO* self, void* buf);
    /* 00F */ void (*LoadGame)(TESObjectARMO* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESObjectARMO* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESObjectARMO* self, void* buf);
    /* 012 */ void (*Revert)(TESObjectARMO* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESObjectARMO* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESObjectARMO* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESObjectARMO* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESObjectARMO* self);
    /* 018 */ bool (*GetRandomAnim)(TESObjectARMO* self);
    /* 019 */ bool (*GetPlayable)(TESObjectARMO* self);
    /* 01A */ bool (*IsHeadingMarker)(TESObjectARMO* self);
    /* 01B */ bool (*GetDangerous)(TESObjectARMO* self);
    /* 01C */ bool (*QHasCurrents)(TESObjectARMO* self);
    /* 01D */ bool (*GetObstacle)(TESObjectARMO* self);
    /* 01E */ bool (*QIsLODLandObject)(TESObjectARMO* self);
    /* 01F */ bool (*GetOnLocalMap)(TESObjectARMO* self);
    /* 020 */ bool (*GetMustUpdate)(TESObjectARMO* self);
    /* 021 */ void (*SetOnLocalMap)(TESObjectARMO* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESObjectARMO* self);
    /* 023 */ void (*SetDelete)(TESObjectARMO* self, bool set);
    /* 024 */ void (*SetAltered)(TESObjectARMO* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESObjectARMO* self);
    /* 026 */ void (*LoadObjectBound)(TESObjectARMO* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESObjectARMO* self);
    /* 028 */ bool (*IsObject)(TESObjectARMO* self);
    /* 029 */ bool (*IsMagicItem)(TESObjectARMO* self);
    /* 02A */ bool (*IsWater)(TESObjectARMO* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESObjectARMO* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESObjectARMO* self);
    /* 02D */ uint32_t (*GetRefCount)(TESObjectARMO* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESObjectARMO* self, void* tag);
    /* 02F */ void (*Copy)(TESObjectARMO* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESObjectARMO* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESObjectARMO* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESObjectARMO* self);
    /* 033 */ bool (*SetFormEditorID)(TESObjectARMO* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESObjectARMO* self);
    /* 035 */ bool (*IsParentFormTree)(TESObjectARMO* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESObjectARMO* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESObjectARMO* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESObjectARMO* self);
    /* 03A */ bool (*QAvailableInGame)(TESObjectARMO* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESObjectARMO* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESObjectARMO* self);
    /* 03E */ bool (*IsAutoCalc)(TESObjectARMO* self);
    /* 03F */ void (*SetAutoCalc)(TESObjectARMO* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESObjectARMO* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESObjectARMO* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESObjectARMO* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESObjectARMO* self);
    /* 044 */ bool (*ReplaceModel)(TESObjectARMO* self);
    /* 045 */ uint32_t (*IncRef)(TESObjectARMO* self);
    /* 046 */ uint32_t (*DecRef)(TESObjectARMO* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESObjectARMO* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESObjectARMO* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESObjectARMO* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESObjectARMO* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESObjectARMO* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESObjectARMO* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESObjectARMO* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESObjectARMO* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESObjectARMO* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESObjectARMO* self);
    /* 051 */ void (*OnCopyReference)(TESObjectARMO* self);
    /* 052 */ void (*OnFinishScale)(TESObjectARMO* self);
};
static_assert(sizeof(TESObjectARMO_vtbl) == 0x298, "TESObjectARMO vtable");

struct TESObjectARMO : public TESBoundObject, public TESFullName, public TESRaceForm, public TESEnchantableForm, public TESValueForm, public TESWeightForm, public BGSDestructibleObjectForm, public BGSPickupPutdownSounds, public TESBipedModelForm, public BGSEquipType, public BGSBipedObjectForm, public BGSBlockBashData, public BGSKeywordForm, public TESDescription {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESObjectARMO();                    // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_14027dae0
    virtual SKD_METHOD bool Load(TESFile* file) override; // slot 006  sub_14027db00
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* buf__p /* src: GUESS (medium) */) override; // slot 00E  sub_14027ee20
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* buf__p /* src: GUESS (high) */) override; // slot 00F  sub_14027ee60
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_14027e780
    virtual TESFile* GetDescriptionOwnerFile() override; // slot 014  retail: sub_14027f1b0
    virtual void Copy(TESForm* srcForm) override;       // slot 02F  retail: sub_14027e4f0

    // flat union member was: const TESObjectARMO_vtbl* vtbl;               // classhdr: vtable access

    using TESEnchantableForm::pad14;         // inherit.py: the flat header's `pad14` (other bases have the name too)
    using TESValueForm::pad0C;               // inherit.py: the flat header's `pad0C` (other bases have the name too)

    uint32_t armorRating;                     // 200  std::uint32_t
    uint32_t pad204;                          // 204  std::uint32_t
    clib::BSTArray<TESObjectARMA*> armorAddons; // 208  BSTArray<TESObjectARMA*>
    TESObjectARMO* templateArmor;             // 220

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_14027d710
    SKD_METHOD void Destruct();                         // sub_14027d900
    SKD_METHOD long long Copy(TESObjectARMO* apCopy /* name src: FO4_PDB */);           // sub_14027e4f0
    __declspec(noinline) void* GetDefaultKeyword_14027ed60();     // sub_14027ed60
    SKD_METHOD int GetArmorSkillActorValue();           // sub_14027edf0
    SKD_METHOD TESObjectARMO* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14027ef80
    SKD_METHOD void CopyFromTemplate();                 // sub_14027e620
    SKD_METHOD unsigned int CopyHelper(TESObjectARMO* src /* src: GUESS (high) */);      // sub_14027e540
    SKD_METHOD void AddToBiped(TESRace* filterRace /* src: GUESS (low) */, void** handlerArg /* src: GUESS (low) */, int handlerFlag /* src: GUESS (low) */);                 // sub_14027eae0
    SKD_METHOD void BuildDefaultModelList(Struct_14027eb80* list /* src: GUESS (medium) */, int flag /* src: GUESS (medium) */);  // sub_14027eb80
    SKD_METHOD bool UseModel(TESRace* context /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */);                 // sub_14027ed00
};

static_assert(sizeof(TESObjectARMO) == 0x228, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, sourceFiles) == 0x08, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, formFlags) == 0x10, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, formID) == 0x14, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, inGameFormFlags) == 0x18, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, formType) == 0x1A, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, pad1B) == 0x1B, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, pad1C) == 0x1C, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, boundData) == 0x20, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, pad2C) == 0x2C, "TESObjectARMO layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(TESObjectARMO, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectARMO, fullName) == 0x38, "TESObjectARMO layout");
// inherit.py: base TESRaceForm at 0x40 (was offsetof(TESObjectARMO, __vftable_TESRaceForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectARMO, race) == 0x48, "TESObjectARMO layout");
// inherit.py: base TESEnchantableForm at 0x50 (was offsetof(TESObjectARMO, __vftable_TESEnchantableForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectARMO, formEnchanting) == 0x58, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, castingType) == 0x60, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, amountofEnchantment) == 0x62, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, pad14) == 0x64, "TESObjectARMO layout");
// inherit.py: base TESValueForm at 0x68 (was offsetof(TESObjectARMO, __vftable_TESValueForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectARMO, value) == 0x70, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, pad0C) == 0x74, "TESObjectARMO layout");
// inherit.py: base TESWeightForm at 0x78 (was offsetof(TESObjectARMO, __vftable_TESWeightForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectARMO, weight) == 0x80, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, TESWeightForm::pad0C) == 0x84, "TESObjectARMO layout");
// inherit.py: base BGSDestructibleObjectForm at 0x88 (was offsetof(TESObjectARMO, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectARMO, data) == 0x90, "TESObjectARMO layout");
// inherit.py: base BGSPickupPutdownSounds at 0x98 (was offsetof(TESObjectARMO, __vftable_BGSPickupPutdownSounds_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectARMO, pickupSound) == 0xA0, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, putdownSound) == 0xA8, "TESObjectARMO layout");
// inherit.py: base TESBipedModelForm at 0xB0 (was offsetof(TESObjectARMO, __vftable_TESBipedModelForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectARMO, worldModels) == 0xB8, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, inventoryIcons) == 0x128, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, messageIcons) == 0x148, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, constraintTemplate) == 0x178, "TESObjectARMO layout");
// inherit.py: base BGSEquipType at 0x1A0 (was offsetof(TESObjectARMO, __vftable_BGSEquipType_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectARMO, equipSlot) == 0x1A8, "TESObjectARMO layout");
// inherit.py: base BGSBipedObjectForm at 0x1B0 (was offsetof(TESObjectARMO, __vftable_BGSBipedObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectARMO, bipedModelData) == 0x1B8, "TESObjectARMO layout");
// inherit.py: base BGSBlockBashData at 0x1C0 (was offsetof(TESObjectARMO, __vftable_BGSBlockBashData_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectARMO, blockBashImpactDataSet) == 0x1C8, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, altBlockMaterialType) == 0x1D0, "TESObjectARMO layout");
// inherit.py: base BGSKeywordForm at 0x1D8 (was offsetof(TESObjectARMO, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectARMO, keywords) == 0x1E0, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, numKeywords) == 0x1E8, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, BGSKeywordForm::pad14) == 0x1EC, "TESObjectARMO layout");
// inherit.py: base TESDescription at 0x1F0 (was offsetof(TESObjectARMO, __vftable_TESDescription_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectARMO, fileOffset) == 0x1F8, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, descriptionText) == 0x1FC, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, armorRating) == 0x200, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, pad204) == 0x204, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, armorAddons) == 0x208, "TESObjectARMO layout");
static_assert(offsetof(TESObjectARMO, templateArmor) == 0x220, "TESObjectARMO layout");
