// BGSKeyword -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSKeyword.cpp;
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
struct BGSKeyword;

struct BGSKeyword_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSKeyword* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSKeyword* self);
    /* 002 */ void (*ClearDataComponent)(BGSKeyword* self);
    /* 003 */ void (*CopyComponent)(BGSKeyword* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSKeyword* self);
    /* 005 */ void (*ClearData)(BGSKeyword* self);
    /* 006 */ bool (*Load)(BGSKeyword* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSKeyword* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSKeyword* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSKeyword* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSKeyword* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSKeyword* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSKeyword* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSKeyword* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSKeyword* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSKeyword* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSKeyword* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSKeyword* self, void* buf);
    /* 012 */ void (*Revert)(BGSKeyword* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSKeyword* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSKeyword* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSKeyword* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSKeyword* self);
    /* 018 */ bool (*GetRandomAnim)(BGSKeyword* self);
    /* 019 */ bool (*GetPlayable)(BGSKeyword* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSKeyword* self);
    /* 01B */ bool (*GetDangerous)(BGSKeyword* self);
    /* 01C */ bool (*QHasCurrents)(BGSKeyword* self);
    /* 01D */ bool (*GetObstacle)(BGSKeyword* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSKeyword* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSKeyword* self);
    /* 020 */ bool (*GetMustUpdate)(BGSKeyword* self);
    /* 021 */ void (*SetOnLocalMap)(BGSKeyword* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSKeyword* self);
    /* 023 */ void (*SetDelete)(BGSKeyword* self, bool set);
    /* 024 */ void (*SetAltered)(BGSKeyword* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSKeyword* self);
    /* 026 */ void (*LoadObjectBound)(BGSKeyword* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSKeyword* self);
    /* 028 */ bool (*IsObject)(BGSKeyword* self);
    /* 029 */ bool (*IsMagicItem)(BGSKeyword* self);
    /* 02A */ bool (*IsWater)(BGSKeyword* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSKeyword* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSKeyword* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSKeyword* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSKeyword* self, void* tag);
    /* 02F */ void (*Copy)(BGSKeyword* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSKeyword* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSKeyword* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSKeyword* self);
    /* 033 */ bool (*SetFormEditorID)(BGSKeyword* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSKeyword* self);
    /* 035 */ bool (*IsParentFormTree)(BGSKeyword* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSKeyword* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSKeyword* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSKeyword* self);
    /* 03A */ bool (*QAvailableInGame)(BGSKeyword* self);
};
static_assert(sizeof(BGSKeyword_vtbl) == 0x1D8, "BGSKeyword vtable");

struct BGSKeyword : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSKeyword();                       // slot 000
    virtual __declspec(noinline) bool Load(TESFile* mod /* src: GUESS (high) */) override; // slot 006  sub_140391fe0
    virtual const char* GetFormEditorID() override;     // slot 032  retail: sub_14029e710
    virtual SKD_METHOD bool SetFormEditorID(const char* apEditorID /* name src: FO4_PDB */) override; // slot 033  sub_14029e720

    // flat union member was: const BGSKeyword_vtbl* vtbl;                  // classhdr: vtable access

    clib::BSFixedString formEditorID;         // 20  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSKeyword* Construct();                 // sub_140391f50
    __declspec(noinline) void** Destruct() noexcept;              // sub_140391fa0
    __declspec(noinline) BGSKeyword* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140392150
    SKD_METHOD char* GetFormEditorID_14029e710();       // sub_14029e710
};

static_assert(sizeof(BGSKeyword) == 0x28, "BGSKeyword layout");
static_assert(offsetof(BGSKeyword, sourceFiles) == 0x08, "BGSKeyword layout");
static_assert(offsetof(BGSKeyword, formFlags) == 0x10, "BGSKeyword layout");
static_assert(offsetof(BGSKeyword, formID) == 0x14, "BGSKeyword layout");
static_assert(offsetof(BGSKeyword, inGameFormFlags) == 0x18, "BGSKeyword layout");
static_assert(offsetof(BGSKeyword, formType) == 0x1A, "BGSKeyword layout");
static_assert(offsetof(BGSKeyword, pad1B) == 0x1B, "BGSKeyword layout");
static_assert(offsetof(BGSKeyword, pad1C) == 0x1C, "BGSKeyword layout");
static_assert(offsetof(BGSKeyword, formEditorID) == 0x20, "BGSKeyword layout");
