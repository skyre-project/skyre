// BGSLocationRefType -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSLocationRefType.cpp;
// keep it in step with the class file.
// REAL BASES: BGSKeyword at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSKeyword=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSKeyword.h"

struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSLocationRefType;

struct BGSLocationRefType_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSLocationRefType* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSLocationRefType* self);
    /* 002 */ void (*ClearDataComponent)(BGSLocationRefType* self);
    /* 003 */ void (*CopyComponent)(BGSLocationRefType* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSLocationRefType* self);
    /* 005 */ void (*ClearData)(BGSLocationRefType* self);
    /* 006 */ bool (*Load)(BGSLocationRefType* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSLocationRefType* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSLocationRefType* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSLocationRefType* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSLocationRefType* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSLocationRefType* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSLocationRefType* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSLocationRefType* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSLocationRefType* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSLocationRefType* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSLocationRefType* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSLocationRefType* self, void* buf);
    /* 012 */ void (*Revert)(BGSLocationRefType* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSLocationRefType* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSLocationRefType* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSLocationRefType* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSLocationRefType* self);
    /* 018 */ bool (*GetRandomAnim)(BGSLocationRefType* self);
    /* 019 */ bool (*GetPlayable)(BGSLocationRefType* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSLocationRefType* self);
    /* 01B */ bool (*GetDangerous)(BGSLocationRefType* self);
    /* 01C */ bool (*QHasCurrents)(BGSLocationRefType* self);
    /* 01D */ bool (*GetObstacle)(BGSLocationRefType* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSLocationRefType* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSLocationRefType* self);
    /* 020 */ bool (*GetMustUpdate)(BGSLocationRefType* self);
    /* 021 */ void (*SetOnLocalMap)(BGSLocationRefType* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSLocationRefType* self);
    /* 023 */ void (*SetDelete)(BGSLocationRefType* self, bool set);
    /* 024 */ void (*SetAltered)(BGSLocationRefType* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSLocationRefType* self);
    /* 026 */ void (*LoadObjectBound)(BGSLocationRefType* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSLocationRefType* self);
    /* 028 */ bool (*IsObject)(BGSLocationRefType* self);
    /* 029 */ bool (*IsMagicItem)(BGSLocationRefType* self);
    /* 02A */ bool (*IsWater)(BGSLocationRefType* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSLocationRefType* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSLocationRefType* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSLocationRefType* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSLocationRefType* self, void* tag);
    /* 02F */ void (*Copy)(BGSLocationRefType* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSLocationRefType* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSLocationRefType* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSLocationRefType* self);
    /* 033 */ bool (*SetFormEditorID)(BGSLocationRefType* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSLocationRefType* self);
    /* 035 */ bool (*IsParentFormTree)(BGSLocationRefType* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSLocationRefType* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSLocationRefType* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSLocationRefType* self);
    /* 03A */ bool (*QAvailableInGame)(BGSLocationRefType* self);
};
static_assert(sizeof(BGSLocationRefType_vtbl) == 0x1D8, "BGSLocationRefType vtable");

struct BGSLocationRefType : public BGSKeyword {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSLocationRefType();               // slot 000
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14029e660

    // flat union member was: const BGSLocationRefType_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSLocationRefType* Construct();         // sub_14029e5f0
    __declspec(noinline) long long Construct_14029e620() noexcept;         // sub_14029e620
    __declspec(noinline) BGSLocationRefType* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14029e6b0
};

static_assert(sizeof(BGSLocationRefType) == 0x28, "BGSLocationRefType layout");
static_assert(offsetof(BGSLocationRefType, sourceFiles) == 0x08, "BGSLocationRefType layout");
static_assert(offsetof(BGSLocationRefType, formFlags) == 0x10, "BGSLocationRefType layout");
static_assert(offsetof(BGSLocationRefType, formID) == 0x14, "BGSLocationRefType layout");
static_assert(offsetof(BGSLocationRefType, inGameFormFlags) == 0x18, "BGSLocationRefType layout");
static_assert(offsetof(BGSLocationRefType, formType) == 0x1A, "BGSLocationRefType layout");
static_assert(offsetof(BGSLocationRefType, pad1B) == 0x1B, "BGSLocationRefType layout");
static_assert(offsetof(BGSLocationRefType, pad1C) == 0x1C, "BGSLocationRefType layout");
static_assert(offsetof(BGSLocationRefType, formEditorID) == 0x20, "BGSLocationRefType layout");
