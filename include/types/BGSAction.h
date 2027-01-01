// BGSAction -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSAction.cpp;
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
struct BGSAction;

struct BGSAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSAction* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSAction* self);
    /* 002 */ void (*ClearDataComponent)(BGSAction* self);
    /* 003 */ void (*CopyComponent)(BGSAction* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSAction* self);
    /* 005 */ void (*ClearData)(BGSAction* self);
    /* 006 */ bool (*Load)(BGSAction* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSAction* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSAction* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSAction* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSAction* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSAction* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSAction* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSAction* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSAction* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSAction* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSAction* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSAction* self, void* buf);
    /* 012 */ void (*Revert)(BGSAction* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSAction* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSAction* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSAction* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSAction* self);
    /* 018 */ bool (*GetRandomAnim)(BGSAction* self);
    /* 019 */ bool (*GetPlayable)(BGSAction* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSAction* self);
    /* 01B */ bool (*GetDangerous)(BGSAction* self);
    /* 01C */ bool (*QHasCurrents)(BGSAction* self);
    /* 01D */ bool (*GetObstacle)(BGSAction* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSAction* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSAction* self);
    /* 020 */ bool (*GetMustUpdate)(BGSAction* self);
    /* 021 */ void (*SetOnLocalMap)(BGSAction* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSAction* self);
    /* 023 */ void (*SetDelete)(BGSAction* self, bool set);
    /* 024 */ void (*SetAltered)(BGSAction* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSAction* self);
    /* 026 */ void (*LoadObjectBound)(BGSAction* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSAction* self);
    /* 028 */ bool (*IsObject)(BGSAction* self);
    /* 029 */ bool (*IsMagicItem)(BGSAction* self);
    /* 02A */ bool (*IsWater)(BGSAction* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSAction* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSAction* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSAction* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSAction* self, void* tag);
    /* 02F */ void (*Copy)(BGSAction* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSAction* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSAction* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSAction* self);
    /* 033 */ bool (*SetFormEditorID)(BGSAction* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSAction* self);
    /* 035 */ bool (*IsParentFormTree)(BGSAction* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSAction* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSAction* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSAction* self);
    /* 03A */ bool (*QAvailableInGame)(BGSAction* self);
};
static_assert(sizeof(BGSAction_vtbl) == 0x1D8, "BGSAction vtable");

struct BGSAction : public BGSKeyword {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSAction();                        // slot 000

    // flat union member was: const BGSAction_vtbl* vtbl;                   // classhdr: vtable access

    uint32_t index;                           // 28  std::uint32_t
    uint32_t pad2C;                           // 2C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSAction* Construct();                  // sub_140388fb0
    __declspec(noinline) long long Destruct() noexcept;                    // sub_140389010
    SKD_METHOD BGSAction* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140389080
};

static_assert(sizeof(BGSAction) == 0x30, "BGSAction layout");
static_assert(offsetof(BGSAction, sourceFiles) == 0x08, "BGSAction layout");
static_assert(offsetof(BGSAction, formFlags) == 0x10, "BGSAction layout");
static_assert(offsetof(BGSAction, formID) == 0x14, "BGSAction layout");
static_assert(offsetof(BGSAction, inGameFormFlags) == 0x18, "BGSAction layout");
static_assert(offsetof(BGSAction, formType) == 0x1A, "BGSAction layout");
static_assert(offsetof(BGSAction, pad1B) == 0x1B, "BGSAction layout");
static_assert(offsetof(BGSAction, pad1C) == 0x1C, "BGSAction layout");
static_assert(offsetof(BGSAction, formEditorID) == 0x20, "BGSAction layout");
static_assert(offsetof(BGSAction, index) == 0x28, "BGSAction layout");
static_assert(offsetof(BGSAction, pad2C) == 0x2C, "BGSAction layout");
