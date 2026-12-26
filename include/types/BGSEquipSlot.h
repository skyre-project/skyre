// BGSEquipSlot -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSEquipSlot/BGSEquipSlot.cpp, src/shared/tesforms/BGSEquipSlot/BGSEquipSlot_p2.cpp;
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
struct BGSEquipSlot;

struct BGSEquipSlot_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSEquipSlot* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSEquipSlot* self);
    /* 002 */ void (*ClearDataComponent)(BGSEquipSlot* self);
    /* 003 */ void (*CopyComponent)(BGSEquipSlot* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSEquipSlot* self);
    /* 005 */ void (*ClearData)(BGSEquipSlot* self);
    /* 006 */ bool (*Load)(BGSEquipSlot* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSEquipSlot* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSEquipSlot* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSEquipSlot* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSEquipSlot* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSEquipSlot* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSEquipSlot* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSEquipSlot* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSEquipSlot* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSEquipSlot* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSEquipSlot* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSEquipSlot* self, void* buf);
    /* 012 */ void (*Revert)(BGSEquipSlot* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSEquipSlot* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSEquipSlot* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSEquipSlot* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSEquipSlot* self);
    /* 018 */ bool (*GetRandomAnim)(BGSEquipSlot* self);
    /* 019 */ bool (*GetPlayable)(BGSEquipSlot* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSEquipSlot* self);
    /* 01B */ bool (*GetDangerous)(BGSEquipSlot* self);
    /* 01C */ bool (*QHasCurrents)(BGSEquipSlot* self);
    /* 01D */ bool (*GetObstacle)(BGSEquipSlot* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSEquipSlot* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSEquipSlot* self);
    /* 020 */ bool (*GetMustUpdate)(BGSEquipSlot* self);
    /* 021 */ void (*SetOnLocalMap)(BGSEquipSlot* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSEquipSlot* self);
    /* 023 */ void (*SetDelete)(BGSEquipSlot* self, bool set);
    /* 024 */ void (*SetAltered)(BGSEquipSlot* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSEquipSlot* self);
    /* 026 */ void (*LoadObjectBound)(BGSEquipSlot* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSEquipSlot* self);
    /* 028 */ bool (*IsObject)(BGSEquipSlot* self);
    /* 029 */ bool (*IsMagicItem)(BGSEquipSlot* self);
    /* 02A */ bool (*IsWater)(BGSEquipSlot* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSEquipSlot* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSEquipSlot* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSEquipSlot* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSEquipSlot* self, void* tag);
    /* 02F */ void (*Copy)(BGSEquipSlot* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSEquipSlot* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSEquipSlot* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSEquipSlot* self);
    /* 033 */ bool (*SetFormEditorID)(BGSEquipSlot* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSEquipSlot* self);
    /* 035 */ bool (*IsParentFormTree)(BGSEquipSlot* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSEquipSlot* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSEquipSlot* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSEquipSlot* self);
    /* 03A */ bool (*QAvailableInGame)(BGSEquipSlot* self);
};
static_assert(sizeof(BGSEquipSlot_vtbl) == 0x1D8, "BGSEquipSlot vtable");

struct BGSEquipSlot : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSEquipSlot();                     // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_14038f480
    virtual __declspec(noinline) void ClearData() override;       // slot 005  sub_14038f490
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_14038f510
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14038f7d0

    // flat union member was: const BGSEquipSlot_vtbl* vtbl;                // classhdr: vtable access

    clib::BSTArray<BGSEquipSlot*> parentSlots; // 20  BSTArray<BGSEquipSlot*>
    uint32_t flags;                           // 38  REX::TEnumSet<Flag, std::uint32_t>
    uint32_t pad3C;                           // 3C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_14038f350
    SKD_METHOD unsigned long long InitItemImpl_14038f7d0(); // sub_14038f7d0
    SKD_METHOD bool IsHandedSlot();                     // sub_14038fa70
    SKD_METHOD char CheckForSlotConflict(BGSEquipSlot* target /* src: GUESS (medium) */); // sub_14038f910
    SKD_METHOD bool UsesSlot(BGSEquipSlot* target /* src: GUESS (medium) */); // sub_14038f9c0
    SKD_METHOD void* Destruct_14038fb00(unsigned int flags); // sub_14038fb00
};

static_assert(sizeof(BGSEquipSlot) == 0x40, "BGSEquipSlot layout");
static_assert(offsetof(BGSEquipSlot, sourceFiles) == 0x08, "BGSEquipSlot layout");
static_assert(offsetof(BGSEquipSlot, formFlags) == 0x10, "BGSEquipSlot layout");
static_assert(offsetof(BGSEquipSlot, formID) == 0x14, "BGSEquipSlot layout");
static_assert(offsetof(BGSEquipSlot, inGameFormFlags) == 0x18, "BGSEquipSlot layout");
static_assert(offsetof(BGSEquipSlot, formType) == 0x1A, "BGSEquipSlot layout");
static_assert(offsetof(BGSEquipSlot, pad1B) == 0x1B, "BGSEquipSlot layout");
static_assert(offsetof(BGSEquipSlot, pad1C) == 0x1C, "BGSEquipSlot layout");
static_assert(offsetof(BGSEquipSlot, parentSlots) == 0x20, "BGSEquipSlot layout");
static_assert(offsetof(BGSEquipSlot, flags) == 0x38, "BGSEquipSlot layout");
static_assert(offsetof(BGSEquipSlot, pad3C) == 0x3C, "BGSEquipSlot layout");
