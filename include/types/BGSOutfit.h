// BGSOutfit -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSOutfit/BGSOutfit.cpp;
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
struct BGSOutfit;

struct BGSOutfit_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSOutfit* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSOutfit* self);
    /* 002 */ void (*ClearDataComponent)(BGSOutfit* self);
    /* 003 */ void (*CopyComponent)(BGSOutfit* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSOutfit* self);
    /* 005 */ void (*ClearData)(BGSOutfit* self);
    /* 006 */ bool (*Load)(BGSOutfit* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSOutfit* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSOutfit* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSOutfit* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSOutfit* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSOutfit* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSOutfit* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSOutfit* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSOutfit* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSOutfit* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSOutfit* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSOutfit* self, void* buf);
    /* 012 */ void (*Revert)(BGSOutfit* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSOutfit* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSOutfit* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSOutfit* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSOutfit* self);
    /* 018 */ bool (*GetRandomAnim)(BGSOutfit* self);
    /* 019 */ bool (*GetPlayable)(BGSOutfit* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSOutfit* self);
    /* 01B */ bool (*GetDangerous)(BGSOutfit* self);
    /* 01C */ bool (*QHasCurrents)(BGSOutfit* self);
    /* 01D */ bool (*GetObstacle)(BGSOutfit* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSOutfit* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSOutfit* self);
    /* 020 */ bool (*GetMustUpdate)(BGSOutfit* self);
    /* 021 */ void (*SetOnLocalMap)(BGSOutfit* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSOutfit* self);
    /* 023 */ void (*SetDelete)(BGSOutfit* self, bool set);
    /* 024 */ void (*SetAltered)(BGSOutfit* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSOutfit* self);
    /* 026 */ void (*LoadObjectBound)(BGSOutfit* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSOutfit* self);
    /* 028 */ bool (*IsObject)(BGSOutfit* self);
    /* 029 */ bool (*IsMagicItem)(BGSOutfit* self);
    /* 02A */ bool (*IsWater)(BGSOutfit* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSOutfit* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSOutfit* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSOutfit* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSOutfit* self, void* tag);
    /* 02F */ void (*Copy)(BGSOutfit* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSOutfit* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSOutfit* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSOutfit* self);
    /* 033 */ bool (*SetFormEditorID)(BGSOutfit* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSOutfit* self);
    /* 035 */ bool (*IsParentFormTree)(BGSOutfit* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSOutfit* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSOutfit* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSOutfit* self);
    /* 03A */ bool (*QAvailableInGame)(BGSOutfit* self);
};
static_assert(sizeof(BGSOutfit_vtbl) == 0x1D8, "BGSOutfit vtable");

struct BGSOutfit : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSOutfit();                        // slot 000
    virtual __declspec(noinline) void ClearData() override;       // slot 005  sub_140264820
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1402648a0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140264b90

    // flat union member was: const BGSOutfit_vtbl* vtbl;                   // classhdr: vtable access

    clib::BSTArray<TESForm*> outfitItems;     // 20  BSTArray<TESForm*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_1402646f0
    SKD_METHOD long long InitItemImpl_140264b90();      // sub_140264b90
    SKD_METHOD void* Destruct_140264d80(unsigned int flags); // sub_140264d80
};

static_assert(sizeof(BGSOutfit) == 0x38, "BGSOutfit layout");
static_assert(offsetof(BGSOutfit, sourceFiles) == 0x08, "BGSOutfit layout");
static_assert(offsetof(BGSOutfit, formFlags) == 0x10, "BGSOutfit layout");
static_assert(offsetof(BGSOutfit, formID) == 0x14, "BGSOutfit layout");
static_assert(offsetof(BGSOutfit, inGameFormFlags) == 0x18, "BGSOutfit layout");
static_assert(offsetof(BGSOutfit, formType) == 0x1A, "BGSOutfit layout");
static_assert(offsetof(BGSOutfit, pad1B) == 0x1B, "BGSOutfit layout");
static_assert(offsetof(BGSOutfit, pad1C) == 0x1C, "BGSOutfit layout");
static_assert(offsetof(BGSOutfit, outfitItems) == 0x20, "BGSOutfit layout");
