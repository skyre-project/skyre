// BGSMenuIcon -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSMenuIcon.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESIcon at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESIcon=20
// inherit.py: was __vftable_TESIcon_ -> the vtable pointer of base TESIcon at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESIcon.h"

struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSMenuIcon;

struct BGSMenuIcon_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSMenuIcon* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSMenuIcon* self);
    /* 002 */ void (*ClearDataComponent)(BGSMenuIcon* self);
    /* 003 */ void (*CopyComponent)(BGSMenuIcon* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSMenuIcon* self);
    /* 005 */ void (*ClearData)(BGSMenuIcon* self);
    /* 006 */ bool (*Load)(BGSMenuIcon* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSMenuIcon* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSMenuIcon* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSMenuIcon* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSMenuIcon* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSMenuIcon* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSMenuIcon* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSMenuIcon* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSMenuIcon* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSMenuIcon* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSMenuIcon* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSMenuIcon* self, void* buf);
    /* 012 */ void (*Revert)(BGSMenuIcon* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSMenuIcon* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSMenuIcon* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSMenuIcon* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSMenuIcon* self);
    /* 018 */ bool (*GetRandomAnim)(BGSMenuIcon* self);
    /* 019 */ bool (*GetPlayable)(BGSMenuIcon* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSMenuIcon* self);
    /* 01B */ bool (*GetDangerous)(BGSMenuIcon* self);
    /* 01C */ bool (*QHasCurrents)(BGSMenuIcon* self);
    /* 01D */ bool (*GetObstacle)(BGSMenuIcon* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSMenuIcon* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSMenuIcon* self);
    /* 020 */ bool (*GetMustUpdate)(BGSMenuIcon* self);
    /* 021 */ void (*SetOnLocalMap)(BGSMenuIcon* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSMenuIcon* self);
    /* 023 */ void (*SetDelete)(BGSMenuIcon* self, bool set);
    /* 024 */ void (*SetAltered)(BGSMenuIcon* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSMenuIcon* self);
    /* 026 */ void (*LoadObjectBound)(BGSMenuIcon* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSMenuIcon* self);
    /* 028 */ bool (*IsObject)(BGSMenuIcon* self);
    /* 029 */ bool (*IsMagicItem)(BGSMenuIcon* self);
    /* 02A */ bool (*IsWater)(BGSMenuIcon* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSMenuIcon* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSMenuIcon* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSMenuIcon* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSMenuIcon* self, void* tag);
    /* 02F */ void (*Copy)(BGSMenuIcon* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSMenuIcon* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSMenuIcon* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSMenuIcon* self);
    /* 033 */ bool (*SetFormEditorID)(BGSMenuIcon* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSMenuIcon* self);
    /* 035 */ bool (*IsParentFormTree)(BGSMenuIcon* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSMenuIcon* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSMenuIcon* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSMenuIcon* self);
    /* 03A */ bool (*QAvailableInGame)(BGSMenuIcon* self);
};
static_assert(sizeof(BGSMenuIcon_vtbl) == 0x1D8, "BGSMenuIcon vtable");

struct BGSMenuIcon : public TESForm, public TESIcon {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSMenuIcon();                      // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1403231b0

    // flat union member was: const BGSMenuIcon_vtbl* vtbl;                 // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSMenuIcon* Construct();                // sub_1403230f0
    __declspec(noinline) void Destruct();                         // sub_140323150
    __declspec(noinline) BGSMenuIcon* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140323360
};

static_assert(sizeof(BGSMenuIcon) == 0x30, "BGSMenuIcon layout");
static_assert(offsetof(BGSMenuIcon, sourceFiles) == 0x08, "BGSMenuIcon layout");
static_assert(offsetof(BGSMenuIcon, formFlags) == 0x10, "BGSMenuIcon layout");
static_assert(offsetof(BGSMenuIcon, formID) == 0x14, "BGSMenuIcon layout");
static_assert(offsetof(BGSMenuIcon, inGameFormFlags) == 0x18, "BGSMenuIcon layout");
static_assert(offsetof(BGSMenuIcon, formType) == 0x1A, "BGSMenuIcon layout");
static_assert(offsetof(BGSMenuIcon, pad1B) == 0x1B, "BGSMenuIcon layout");
static_assert(offsetof(BGSMenuIcon, pad1C) == 0x1C, "BGSMenuIcon layout");
// inherit.py: base TESIcon at 0x20 (was offsetof(BGSMenuIcon, __vftable_TESIcon_); `inherit.py verify` checks it)
static_assert(offsetof(BGSMenuIcon, textureName) == 0x28, "BGSMenuIcon layout");
