// BGSColorForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSColorForm.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESFullName at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESFullName=20
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESFullName.h"

struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSColorForm;

struct BGSColorForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSColorForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSColorForm* self);
    /* 002 */ void (*ClearDataComponent)(BGSColorForm* self);
    /* 003 */ void (*CopyComponent)(BGSColorForm* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSColorForm* self);
    /* 005 */ void (*ClearData)(BGSColorForm* self);
    /* 006 */ bool (*Load)(BGSColorForm* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSColorForm* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSColorForm* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSColorForm* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSColorForm* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSColorForm* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSColorForm* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSColorForm* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSColorForm* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSColorForm* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSColorForm* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSColorForm* self, void* buf);
    /* 012 */ void (*Revert)(BGSColorForm* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSColorForm* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSColorForm* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSColorForm* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSColorForm* self);
    /* 018 */ bool (*GetRandomAnim)(BGSColorForm* self);
    /* 019 */ bool (*GetPlayable)(BGSColorForm* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSColorForm* self);
    /* 01B */ bool (*GetDangerous)(BGSColorForm* self);
    /* 01C */ bool (*QHasCurrents)(BGSColorForm* self);
    /* 01D */ bool (*GetObstacle)(BGSColorForm* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSColorForm* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSColorForm* self);
    /* 020 */ bool (*GetMustUpdate)(BGSColorForm* self);
    /* 021 */ void (*SetOnLocalMap)(BGSColorForm* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSColorForm* self);
    /* 023 */ void (*SetDelete)(BGSColorForm* self, bool set);
    /* 024 */ void (*SetAltered)(BGSColorForm* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSColorForm* self);
    /* 026 */ void (*LoadObjectBound)(BGSColorForm* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSColorForm* self);
    /* 028 */ bool (*IsObject)(BGSColorForm* self);
    /* 029 */ bool (*IsMagicItem)(BGSColorForm* self);
    /* 02A */ bool (*IsWater)(BGSColorForm* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSColorForm* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSColorForm* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSColorForm* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSColorForm* self, void* tag);
    /* 02F */ void (*Copy)(BGSColorForm* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSColorForm* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSColorForm* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSColorForm* self);
    /* 033 */ bool (*SetFormEditorID)(BGSColorForm* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSColorForm* self);
    /* 035 */ bool (*IsParentFormTree)(BGSColorForm* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSColorForm* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSColorForm* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSColorForm* self);
    /* 03A */ bool (*QAvailableInGame)(BGSColorForm* self);
};
static_assert(sizeof(BGSColorForm_vtbl) == 0x1D8, "BGSColorForm vtable");

struct BGSColorForm : public TESForm, public TESFullName {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSColorForm();                     // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_14031b530
    virtual void ClearData() override;                  // slot 005  retail: sub_14031b540
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (high) */) override; // slot 006  sub_14031b550

    // flat union member was: const BGSColorForm_vtbl* vtbl;                // classhdr: vtable access

    clib::Color color;                        // 30  Color
    uint32_t flags;                           // 34  REX::TEnumSet<Flag, std::uint32_t>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSColorForm* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14031b770
    SKD_METHOD uint64_t InitializeData_14031b530();     // sub_14031b530
    SKD_METHOD uint64_t ClearData_14031b540();          // sub_14031b540
};

static_assert(sizeof(BGSColorForm) == 0x38, "BGSColorForm layout");
static_assert(offsetof(BGSColorForm, sourceFiles) == 0x08, "BGSColorForm layout");
static_assert(offsetof(BGSColorForm, formFlags) == 0x10, "BGSColorForm layout");
static_assert(offsetof(BGSColorForm, formID) == 0x14, "BGSColorForm layout");
static_assert(offsetof(BGSColorForm, inGameFormFlags) == 0x18, "BGSColorForm layout");
static_assert(offsetof(BGSColorForm, formType) == 0x1A, "BGSColorForm layout");
static_assert(offsetof(BGSColorForm, pad1B) == 0x1B, "BGSColorForm layout");
static_assert(offsetof(BGSColorForm, pad1C) == 0x1C, "BGSColorForm layout");
// inherit.py: base TESFullName at 0x20 (was offsetof(BGSColorForm, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(BGSColorForm, fullName) == 0x28, "BGSColorForm layout");
static_assert(offsetof(BGSColorForm, color) == 0x30, "BGSColorForm layout");
static_assert(offsetof(BGSColorForm, flags) == 0x34, "BGSColorForm layout");
