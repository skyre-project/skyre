// BGSMaterialType -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSMaterialType/BGSMaterialType.cpp, src/shared/tesforms/BGSMaterialType/BGSMaterialType_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"

struct BGSImpactDataSet;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSMaterialType;

struct BGSMaterialType_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSMaterialType* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSMaterialType* self);
    /* 002 */ void (*ClearDataComponent)(BGSMaterialType* self);
    /* 003 */ void (*CopyComponent)(BGSMaterialType* self, BaseFormComponent* rhs);
    /* 004 */ void* InitializeData;
    /* 005 */ void (*ClearData)(BGSMaterialType* self);
    /* 006 */ bool (*Load)(BGSMaterialType* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSMaterialType* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSMaterialType* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSMaterialType* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSMaterialType* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSMaterialType* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSMaterialType* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSMaterialType* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSMaterialType* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSMaterialType* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSMaterialType* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSMaterialType* self, void* buf);
    /* 012 */ void (*Revert)(BGSMaterialType* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSMaterialType* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSMaterialType* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSMaterialType* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSMaterialType* self);
    /* 018 */ bool (*GetRandomAnim)(BGSMaterialType* self);
    /* 019 */ bool (*GetPlayable)(BGSMaterialType* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSMaterialType* self);
    /* 01B */ bool (*GetDangerous)(BGSMaterialType* self);
    /* 01C */ bool (*QHasCurrents)(BGSMaterialType* self);
    /* 01D */ bool (*GetObstacle)(BGSMaterialType* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSMaterialType* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSMaterialType* self);
    /* 020 */ bool (*GetMustUpdate)(BGSMaterialType* self);
    /* 021 */ void (*SetOnLocalMap)(BGSMaterialType* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSMaterialType* self);
    /* 023 */ void (*SetDelete)(BGSMaterialType* self, bool set);
    /* 024 */ void (*SetAltered)(BGSMaterialType* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSMaterialType* self);
    /* 026 */ void (*LoadObjectBound)(BGSMaterialType* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSMaterialType* self);
    /* 028 */ bool (*IsObject)(BGSMaterialType* self);
    /* 029 */ bool (*IsMagicItem)(BGSMaterialType* self);
    /* 02A */ bool (*IsWater)(BGSMaterialType* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSMaterialType* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSMaterialType* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSMaterialType* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSMaterialType* self, void* tag);
    /* 02F */ void (*Copy)(BGSMaterialType* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSMaterialType* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSMaterialType* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSMaterialType* self);
    /* 033 */ bool (*SetFormEditorID)(BGSMaterialType* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSMaterialType* self);
    /* 035 */ bool (*IsParentFormTree)(BGSMaterialType* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSMaterialType* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSMaterialType* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSMaterialType* self);
    /* 03A */ bool (*QAvailableInGame)(BGSMaterialType* self);
};
static_assert(sizeof(BGSMaterialType_vtbl) == 0x1D8, "BGSMaterialType vtable");

struct BGSMaterialType : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSMaterialType();                  // slot 000
    virtual void InitializeData() override;             // slot 004  retail: sub_140322250
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (high) */) override; // slot 006  sub_1403222c0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_1403225d0

    // flat union member was: const BGSMaterialType_vtbl* vtbl;             // classhdr: vtable access

    BGSMaterialType* parentType;              // 20
    clib::BSFixedString materialName;         // 28  BSFixedString
    uint32_t materialID;                      // 30  MATERIAL_ID
    clib::NiColor materialColor;              // 34  NiColor
    float buoyancy;                           // 40
    uint32_t flags;                           // 44  REX::TEnumSet<FLAG, std::uint32_t>
    BGSImpactDataSet* havokImpactDataSet;     // 48

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Construct();                   // sub_1403220d0
    SKD_METHOD unsigned long long InitializeData_140322250(); // sub_140322250
    SKD_METHOD void dtor() noexcept;           // sub_140322a60
    SKD_METHOD BGSMaterialType* DeletingDtor(unsigned int freeMemory);       // sub_140322b60
    static SKD_METHOD BGSMaterialType* GetMaterialType(int key /* src: GUESS (high) */); // sub_1403226f0
    SKD_METHOD void Destruct();                         // sub_140322130
    SKD_METHOD unsigned int InitItemImpl_1403225d0();   // sub_1403225d0
    static SKD_METHOD void* GetColorByMaterial(long long key /* src: GUESS (medium) */); // sub_140322780
    static SKD_METHOD unsigned int GetIsStairs(long long key /* src: GUESS (medium) */); // sub_1403227b0
    __declspec(noinline) bool GetMaterialName(void* outName /* src: GUESS (medium) */); // sub_1403227e0
};

static_assert(sizeof(BGSMaterialType) == 0x50, "BGSMaterialType layout");
static_assert(offsetof(BGSMaterialType, sourceFiles) == 0x08, "BGSMaterialType layout");
static_assert(offsetof(BGSMaterialType, formFlags) == 0x10, "BGSMaterialType layout");
static_assert(offsetof(BGSMaterialType, formID) == 0x14, "BGSMaterialType layout");
static_assert(offsetof(BGSMaterialType, inGameFormFlags) == 0x18, "BGSMaterialType layout");
static_assert(offsetof(BGSMaterialType, formType) == 0x1A, "BGSMaterialType layout");
static_assert(offsetof(BGSMaterialType, pad1B) == 0x1B, "BGSMaterialType layout");
static_assert(offsetof(BGSMaterialType, pad1C) == 0x1C, "BGSMaterialType layout");
static_assert(offsetof(BGSMaterialType, parentType) == 0x20, "BGSMaterialType layout");
static_assert(offsetof(BGSMaterialType, materialName) == 0x28, "BGSMaterialType layout");
static_assert(offsetof(BGSMaterialType, materialID) == 0x30, "BGSMaterialType layout");
static_assert(offsetof(BGSMaterialType, materialColor) == 0x34, "BGSMaterialType layout");
static_assert(offsetof(BGSMaterialType, buoyancy) == 0x40, "BGSMaterialType layout");
static_assert(offsetof(BGSMaterialType, flags) == 0x44, "BGSMaterialType layout");
static_assert(offsetof(BGSMaterialType, havokImpactDataSet) == 0x48, "BGSMaterialType layout");
