// TESImageSpace -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESImageSpace.cpp;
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
struct TESImageSpace;

struct TESImageSpace_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESImageSpace* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESImageSpace* self);
    /* 002 */ void (*ClearDataComponent)(TESImageSpace* self);
    /* 003 */ void (*CopyComponent)(TESImageSpace* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESImageSpace* self);
    /* 005 */ void (*ClearData)(TESImageSpace* self);
    /* 006 */ bool (*Load)(TESImageSpace* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESImageSpace* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESImageSpace* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESImageSpace* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESImageSpace* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESImageSpace* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESImageSpace* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESImageSpace* self, void* buf);
    /* 00E */ void (*SaveGame)(TESImageSpace* self, void* buf);
    /* 00F */ void (*LoadGame)(TESImageSpace* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESImageSpace* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESImageSpace* self, void* buf);
    /* 012 */ void (*Revert)(TESImageSpace* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESImageSpace* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESImageSpace* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESImageSpace* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESImageSpace* self);
    /* 018 */ bool (*GetRandomAnim)(TESImageSpace* self);
    /* 019 */ bool (*GetPlayable)(TESImageSpace* self);
    /* 01A */ bool (*IsHeadingMarker)(TESImageSpace* self);
    /* 01B */ bool (*GetDangerous)(TESImageSpace* self);
    /* 01C */ bool (*QHasCurrents)(TESImageSpace* self);
    /* 01D */ bool (*GetObstacle)(TESImageSpace* self);
    /* 01E */ bool (*QIsLODLandObject)(TESImageSpace* self);
    /* 01F */ bool (*GetOnLocalMap)(TESImageSpace* self);
    /* 020 */ bool (*GetMustUpdate)(TESImageSpace* self);
    /* 021 */ void (*SetOnLocalMap)(TESImageSpace* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESImageSpace* self);
    /* 023 */ void (*SetDelete)(TESImageSpace* self, bool set);
    /* 024 */ void (*SetAltered)(TESImageSpace* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESImageSpace* self);
    /* 026 */ void (*LoadObjectBound)(TESImageSpace* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESImageSpace* self);
    /* 028 */ bool (*IsObject)(TESImageSpace* self);
    /* 029 */ bool (*IsMagicItem)(TESImageSpace* self);
    /* 02A */ bool (*IsWater)(TESImageSpace* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESImageSpace* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESImageSpace* self);
    /* 02D */ uint32_t (*GetRefCount)(TESImageSpace* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESImageSpace* self, void* tag);
    /* 02F */ void (*Copy)(TESImageSpace* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESImageSpace* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESImageSpace* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESImageSpace* self);
    /* 033 */ bool (*SetFormEditorID)(TESImageSpace* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESImageSpace* self);
    /* 035 */ bool (*IsParentFormTree)(TESImageSpace* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESImageSpace* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESImageSpace* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESImageSpace* self);
    /* 03A */ bool (*QAvailableInGame)(TESImageSpace* self);
};
static_assert(sizeof(TESImageSpace_vtbl) == 0x1D8, "TESImageSpace vtable");

struct TESImageSpace : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESImageSpace();                    // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_1402a6650
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1402a62b0

    // flat union member was: const TESImageSpace_vtbl* vtbl;               // classhdr: vtable access

    clib::ImageSpaceBaseData data;            // 20  ImageSpaceBaseData

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESImageSpace* Construct();              // sub_1402a61c0
    __declspec(noinline) void** Destruct() noexcept;                       // sub_1402a6270
    SKD_METHOD TESImageSpace* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1402a67e0
    SKD_METHOD unsigned long long InitDefaultTuningValues(); // sub_1402a66c0
    SKD_METHOD unsigned long long InitDefaultTuningValues_1402a6730(); // sub_1402a6730
};

static_assert(sizeof(TESImageSpace) == 0x70, "TESImageSpace layout");
static_assert(offsetof(TESImageSpace, sourceFiles) == 0x08, "TESImageSpace layout");
static_assert(offsetof(TESImageSpace, formFlags) == 0x10, "TESImageSpace layout");
static_assert(offsetof(TESImageSpace, formID) == 0x14, "TESImageSpace layout");
static_assert(offsetof(TESImageSpace, inGameFormFlags) == 0x18, "TESImageSpace layout");
static_assert(offsetof(TESImageSpace, formType) == 0x1A, "TESImageSpace layout");
static_assert(offsetof(TESImageSpace, pad1B) == 0x1B, "TESImageSpace layout");
static_assert(offsetof(TESImageSpace, pad1C) == 0x1C, "TESImageSpace layout");
static_assert(offsetof(TESImageSpace, data) == 0x20, "TESImageSpace layout");
