// BGSLensFlare -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSLensFlare/BGSLensFlare.cpp;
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

struct BSLensFlareSpriteRenderData;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSLensFlare;

struct BGSLensFlare_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSLensFlare* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSLensFlare* self);
    /* 002 */ void (*ClearDataComponent)(BGSLensFlare* self);
    /* 003 */ void (*CopyComponent)(BGSLensFlare* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSLensFlare* self);
    /* 005 */ void (*ClearData)(BGSLensFlare* self);
    /* 006 */ bool (*Load)(BGSLensFlare* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSLensFlare* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSLensFlare* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSLensFlare* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSLensFlare* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSLensFlare* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSLensFlare* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSLensFlare* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSLensFlare* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSLensFlare* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSLensFlare* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSLensFlare* self, void* buf);
    /* 012 */ void (*Revert)(BGSLensFlare* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSLensFlare* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSLensFlare* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSLensFlare* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSLensFlare* self);
    /* 018 */ bool (*GetRandomAnim)(BGSLensFlare* self);
    /* 019 */ bool (*GetPlayable)(BGSLensFlare* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSLensFlare* self);
    /* 01B */ bool (*GetDangerous)(BGSLensFlare* self);
    /* 01C */ bool (*QHasCurrents)(BGSLensFlare* self);
    /* 01D */ bool (*GetObstacle)(BGSLensFlare* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSLensFlare* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSLensFlare* self);
    /* 020 */ bool (*GetMustUpdate)(BGSLensFlare* self);
    /* 021 */ void (*SetOnLocalMap)(BGSLensFlare* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSLensFlare* self);
    /* 023 */ void (*SetDelete)(BGSLensFlare* self, bool set);
    /* 024 */ void (*SetAltered)(BGSLensFlare* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSLensFlare* self);
    /* 026 */ void (*LoadObjectBound)(BGSLensFlare* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSLensFlare* self);
    /* 028 */ bool (*IsObject)(BGSLensFlare* self);
    /* 029 */ bool (*IsMagicItem)(BGSLensFlare* self);
    /* 02A */ bool (*IsWater)(BGSLensFlare* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSLensFlare* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSLensFlare* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSLensFlare* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSLensFlare* self, void* tag);
    /* 02F */ void (*Copy)(BGSLensFlare* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSLensFlare* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSLensFlare* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSLensFlare* self);
    /* 033 */ bool (*SetFormEditorID)(BGSLensFlare* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSLensFlare* self);
    /* 035 */ bool (*IsParentFormTree)(BGSLensFlare* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSLensFlare* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSLensFlare* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSLensFlare* self);
    /* 03A */ bool (*QAvailableInGame)(BGSLensFlare* self);
};
static_assert(sizeof(BGSLensFlare_vtbl) == 0x1D8, "BGSLensFlare vtable");

struct BGSLensFlare : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSLensFlare();                     // slot 000
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_140262ea0
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140262b20
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_140262e30

    // flat union member was: const BGSLensFlare_vtbl* vtbl;                // classhdr: vtable access

    float fadeDistRadiusScale;                // 20
    float colorInfluence;                     // 24
    clib::BSTArray<BSLensFlareSpriteRenderData*> sprites; // 28  BSTArray<NiPointer<BSLensFlareSpriteRenderData>>

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSLensFlare* Construct();               // sub_1402629c0
    SKD_METHOD void Destruct();                         // sub_140262a70
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140263000
};

static_assert(sizeof(BGSLensFlare) == 0x40, "BGSLensFlare layout");
static_assert(offsetof(BGSLensFlare, sourceFiles) == 0x08, "BGSLensFlare layout");
static_assert(offsetof(BGSLensFlare, formFlags) == 0x10, "BGSLensFlare layout");
static_assert(offsetof(BGSLensFlare, formID) == 0x14, "BGSLensFlare layout");
static_assert(offsetof(BGSLensFlare, inGameFormFlags) == 0x18, "BGSLensFlare layout");
static_assert(offsetof(BGSLensFlare, formType) == 0x1A, "BGSLensFlare layout");
static_assert(offsetof(BGSLensFlare, pad1B) == 0x1B, "BGSLensFlare layout");
static_assert(offsetof(BGSLensFlare, pad1C) == 0x1C, "BGSLensFlare layout");
static_assert(offsetof(BGSLensFlare, fadeDistRadiusScale) == 0x20, "BGSLensFlare layout");
static_assert(offsetof(BGSLensFlare, colorInfluence) == 0x24, "BGSLensFlare layout");
static_assert(offsetof(BGSLensFlare, sprites) == 0x28, "BGSLensFlare layout");
