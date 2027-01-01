// BGSConstructibleObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSConstructibleObject/BGSConstructibleObject.cpp, src/shared/tesforms/BGSConstructibleObject/BGSConstructibleObject_p2.cpp, src/shared/tesforms/BGSConstructibleObject/BGSConstructibleObject_p3.cpp;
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

struct BGSKeyword;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSConstructibleObject;

struct BGSConstructibleObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSConstructibleObject* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSConstructibleObject* self);
    /* 002 */ void (*ClearDataComponent)(BGSConstructibleObject* self);
    /* 003 */ void (*CopyComponent)(BGSConstructibleObject* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSConstructibleObject* self);
    /* 005 */ void (*ClearData)(BGSConstructibleObject* self);
    /* 006 */ bool (*Load)(BGSConstructibleObject* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSConstructibleObject* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSConstructibleObject* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSConstructibleObject* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSConstructibleObject* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSConstructibleObject* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSConstructibleObject* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSConstructibleObject* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSConstructibleObject* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSConstructibleObject* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSConstructibleObject* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSConstructibleObject* self, void* buf);
    /* 012 */ void (*Revert)(BGSConstructibleObject* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSConstructibleObject* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSConstructibleObject* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSConstructibleObject* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSConstructibleObject* self);
    /* 018 */ bool (*GetRandomAnim)(BGSConstructibleObject* self);
    /* 019 */ bool (*GetPlayable)(BGSConstructibleObject* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSConstructibleObject* self);
    /* 01B */ bool (*GetDangerous)(BGSConstructibleObject* self);
    /* 01C */ bool (*QHasCurrents)(BGSConstructibleObject* self);
    /* 01D */ bool (*GetObstacle)(BGSConstructibleObject* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSConstructibleObject* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSConstructibleObject* self);
    /* 020 */ bool (*GetMustUpdate)(BGSConstructibleObject* self);
    /* 021 */ void (*SetOnLocalMap)(BGSConstructibleObject* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSConstructibleObject* self);
    /* 023 */ void (*SetDelete)(BGSConstructibleObject* self, bool set);
    /* 024 */ void (*SetAltered)(BGSConstructibleObject* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSConstructibleObject* self);
    /* 026 */ void (*LoadObjectBound)(BGSConstructibleObject* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSConstructibleObject* self);
    /* 028 */ bool (*IsObject)(BGSConstructibleObject* self);
    /* 029 */ bool (*IsMagicItem)(BGSConstructibleObject* self);
    /* 02A */ bool (*IsWater)(BGSConstructibleObject* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSConstructibleObject* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSConstructibleObject* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSConstructibleObject* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSConstructibleObject* self, void* tag);
    /* 02F */ void (*Copy)(BGSConstructibleObject* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSConstructibleObject* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSConstructibleObject* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSConstructibleObject* self);
    /* 033 */ bool (*SetFormEditorID)(BGSConstructibleObject* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSConstructibleObject* self);
    /* 035 */ bool (*IsParentFormTree)(BGSConstructibleObject* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSConstructibleObject* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSConstructibleObject* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSConstructibleObject* self);
    /* 03A */ bool (*QAvailableInGame)(BGSConstructibleObject* self);
};
static_assert(sizeof(BGSConstructibleObject_vtbl) == 0x1D8, "BGSConstructibleObject vtable");

struct BGSConstructibleObject : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSConstructibleObject();           // slot 000
    virtual void InitializeData() override;             // slot 004  retail: sub_14025de70
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_14025de90
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_14025dec0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14025e2c0

    // flat union member was: const BGSConstructibleObject_vtbl* vtbl;      // classhdr: vtable access

    clib::TESContainer requiredItems;         // 20  TESContainer
    clib::TESCondition conditions;            // 38  TESCondition
    TESForm* createdItem;                     // 40
    BGSKeyword* benchKeyword;                 // 48
    clib::BGSConstructibleObject__ConstructibleObjectData data; // 50  ConstructibleObjectData
    uint16_t pad52;                           // 52  std::uint16_t
    uint32_t unk54;                           // 54  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSConstructibleObject* Construct();           // sub_14025dd80
    SKD_METHOD void Destruct();                         // sub_14025de00
    SKD_METHOD unsigned int InitItemImpl_14025e2c0();   // sub_14025e2c0
    SKD_METHOD char CanBeCreatedOnWorkbench(char* furnitureObject /* src: GUESS (medium) */, char checkConditions /* src: GUESS (medium) */); // sub_14025e3b0
    __declspec(noinline) BGSConstructibleObject* DeletingDtor(unsigned int flag);       // sub_14025e7a0
    SKD_METHOD float GetCraftingCostScale();            // sub_140421be0
    SKD_METHOD bool PlayerHasRequiredItems();             // sub_14025e420
    SKD_METHOD char PlayerPassesConditions();           // sub_14025e600
    SKD_METHOD char Create();                           // sub_14025e4e0
};

static_assert(sizeof(BGSConstructibleObject) == 0x58, "BGSConstructibleObject layout");
static_assert(offsetof(BGSConstructibleObject, sourceFiles) == 0x08, "BGSConstructibleObject layout");
static_assert(offsetof(BGSConstructibleObject, formFlags) == 0x10, "BGSConstructibleObject layout");
static_assert(offsetof(BGSConstructibleObject, formID) == 0x14, "BGSConstructibleObject layout");
static_assert(offsetof(BGSConstructibleObject, inGameFormFlags) == 0x18, "BGSConstructibleObject layout");
static_assert(offsetof(BGSConstructibleObject, formType) == 0x1A, "BGSConstructibleObject layout");
static_assert(offsetof(BGSConstructibleObject, pad1B) == 0x1B, "BGSConstructibleObject layout");
static_assert(offsetof(BGSConstructibleObject, pad1C) == 0x1C, "BGSConstructibleObject layout");
static_assert(offsetof(BGSConstructibleObject, requiredItems) == 0x20, "BGSConstructibleObject layout");
static_assert(offsetof(BGSConstructibleObject, conditions) == 0x38, "BGSConstructibleObject layout");
static_assert(offsetof(BGSConstructibleObject, createdItem) == 0x40, "BGSConstructibleObject layout");
static_assert(offsetof(BGSConstructibleObject, benchKeyword) == 0x48, "BGSConstructibleObject layout");
static_assert(offsetof(BGSConstructibleObject, data) == 0x50, "BGSConstructibleObject layout");
static_assert(offsetof(BGSConstructibleObject, pad52) == 0x52, "BGSConstructibleObject layout");
static_assert(offsetof(BGSConstructibleObject, unk54) == 0x54, "BGSConstructibleObject layout");
