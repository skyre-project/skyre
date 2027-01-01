// BGSAssociationType -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSAssociationType.cpp;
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

struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSAssociationType;

struct BGSAssociationType_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSAssociationType* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSAssociationType* self);
    /* 002 */ void (*ClearDataComponent)(BGSAssociationType* self);
    /* 003 */ void (*CopyComponent)(BGSAssociationType* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSAssociationType* self);
    /* 005 */ void (*ClearData)(BGSAssociationType* self);
    /* 006 */ bool (*Load)(BGSAssociationType* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSAssociationType* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSAssociationType* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSAssociationType* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSAssociationType* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSAssociationType* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSAssociationType* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSAssociationType* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSAssociationType* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSAssociationType* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSAssociationType* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSAssociationType* self, void* buf);
    /* 012 */ void (*Revert)(BGSAssociationType* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSAssociationType* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSAssociationType* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSAssociationType* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSAssociationType* self);
    /* 018 */ bool (*GetRandomAnim)(BGSAssociationType* self);
    /* 019 */ bool (*GetPlayable)(BGSAssociationType* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSAssociationType* self);
    /* 01B */ bool (*GetDangerous)(BGSAssociationType* self);
    /* 01C */ bool (*QHasCurrents)(BGSAssociationType* self);
    /* 01D */ bool (*GetObstacle)(BGSAssociationType* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSAssociationType* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSAssociationType* self);
    /* 020 */ bool (*GetMustUpdate)(BGSAssociationType* self);
    /* 021 */ void (*SetOnLocalMap)(BGSAssociationType* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSAssociationType* self);
    /* 023 */ void (*SetDelete)(BGSAssociationType* self, bool set);
    /* 024 */ void (*SetAltered)(BGSAssociationType* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSAssociationType* self);
    /* 026 */ void (*LoadObjectBound)(BGSAssociationType* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSAssociationType* self);
    /* 028 */ bool (*IsObject)(BGSAssociationType* self);
    /* 029 */ bool (*IsMagicItem)(BGSAssociationType* self);
    /* 02A */ bool (*IsWater)(BGSAssociationType* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSAssociationType* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSAssociationType* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSAssociationType* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSAssociationType* self, void* tag);
    /* 02F */ void (*Copy)(BGSAssociationType* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSAssociationType* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSAssociationType* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSAssociationType* self);
    /* 033 */ bool (*SetFormEditorID)(BGSAssociationType* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSAssociationType* self);
    /* 035 */ bool (*IsParentFormTree)(BGSAssociationType* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSAssociationType* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSAssociationType* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSAssociationType* self);
    /* 03A */ bool (*QAvailableInGame)(BGSAssociationType* self);
};
static_assert(sizeof(BGSAssociationType_vtbl) == 0x1D8, "BGSAssociationType vtable");

struct BGSAssociationType : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSAssociationType();               // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_140389430
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1403894c0

    // flat union member was: const BGSAssociationType_vtbl* vtbl;          // classhdr: vtable access

    uint8_t associationLabel[8];              // 20  std::uint8_t [0x8]  // src: FO4_PDB (confidence: high) BGSAssociationType::pAssociationLabel (start of the two by two label array, set up and loaded in the same way)
    uint8_t femaleParentLabel[8];             // 28  std::uint8_t [0x8]  // src: GUESS (confidence: high) (loaded from the FPRT record)
    uint8_t maleChildLabel[8];                // 30  std::uint8_t [0x8]  // src: GUESS (confidence: high) (loaded from the MCHT record)
    uint8_t femaleChildLabel[8];              // 38  std::uint8_t [0x8]  // src: GUESS (confidence: high) (loaded from the FCHT record)
    uint32_t flags;                           // 40  REX::TEnumSet<FLAGS, std::uint32_t>
    uint32_t pad44;                           // 44  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSAssociationType* Construct();           // sub_140389310
    __declspec(noinline) void sub_1403893e0();                    // sub_1403893e0
    SKD_METHOD BGSAssociationType* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) (bit 0 gates free) */);       // sub_140389800
};

static_assert(sizeof(BGSAssociationType) == 0x48, "BGSAssociationType layout");
static_assert(offsetof(BGSAssociationType, sourceFiles) == 0x08, "BGSAssociationType layout");
static_assert(offsetof(BGSAssociationType, formFlags) == 0x10, "BGSAssociationType layout");
static_assert(offsetof(BGSAssociationType, formID) == 0x14, "BGSAssociationType layout");
static_assert(offsetof(BGSAssociationType, inGameFormFlags) == 0x18, "BGSAssociationType layout");
static_assert(offsetof(BGSAssociationType, formType) == 0x1A, "BGSAssociationType layout");
static_assert(offsetof(BGSAssociationType, pad1B) == 0x1B, "BGSAssociationType layout");
static_assert(offsetof(BGSAssociationType, pad1C) == 0x1C, "BGSAssociationType layout");
static_assert(offsetof(BGSAssociationType, associationLabel) == 0x20, "BGSAssociationType layout");
static_assert(offsetof(BGSAssociationType, femaleParentLabel) == 0x28, "BGSAssociationType layout");
static_assert(offsetof(BGSAssociationType, maleChildLabel) == 0x30, "BGSAssociationType layout");
static_assert(offsetof(BGSAssociationType, femaleChildLabel) == 0x38, "BGSAssociationType layout");
static_assert(offsetof(BGSAssociationType, flags) == 0x40, "BGSAssociationType layout");
static_assert(offsetof(BGSAssociationType, pad44) == 0x44, "BGSAssociationType layout");
