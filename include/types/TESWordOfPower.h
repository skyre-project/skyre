// TESWordOfPower -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESWordOfPower.cpp;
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
struct TESWordOfPower;

struct TESWordOfPower_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESWordOfPower* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESWordOfPower* self);
    /* 002 */ void (*ClearDataComponent)(TESWordOfPower* self);
    /* 003 */ void (*CopyComponent)(TESWordOfPower* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESWordOfPower* self);
    /* 005 */ void (*ClearData)(TESWordOfPower* self);
    /* 006 */ bool (*Load)(TESWordOfPower* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESWordOfPower* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESWordOfPower* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESWordOfPower* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESWordOfPower* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESWordOfPower* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESWordOfPower* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESWordOfPower* self, void* buf);
    /* 00E */ void (*SaveGame)(TESWordOfPower* self, void* buf);
    /* 00F */ void (*LoadGame)(TESWordOfPower* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESWordOfPower* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESWordOfPower* self, void* buf);
    /* 012 */ void (*Revert)(TESWordOfPower* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESWordOfPower* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESWordOfPower* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESWordOfPower* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESWordOfPower* self);
    /* 018 */ bool (*GetRandomAnim)(TESWordOfPower* self);
    /* 019 */ bool (*GetPlayable)(TESWordOfPower* self);
    /* 01A */ bool (*IsHeadingMarker)(TESWordOfPower* self);
    /* 01B */ bool (*GetDangerous)(TESWordOfPower* self);
    /* 01C */ bool (*QHasCurrents)(TESWordOfPower* self);
    /* 01D */ bool (*GetObstacle)(TESWordOfPower* self);
    /* 01E */ bool (*QIsLODLandObject)(TESWordOfPower* self);
    /* 01F */ bool (*GetOnLocalMap)(TESWordOfPower* self);
    /* 020 */ bool (*GetMustUpdate)(TESWordOfPower* self);
    /* 021 */ void (*SetOnLocalMap)(TESWordOfPower* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESWordOfPower* self);
    /* 023 */ void (*SetDelete)(TESWordOfPower* self, bool set);
    /* 024 */ void (*SetAltered)(TESWordOfPower* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESWordOfPower* self);
    /* 026 */ void (*LoadObjectBound)(TESWordOfPower* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESWordOfPower* self);
    /* 028 */ bool (*IsObject)(TESWordOfPower* self);
    /* 029 */ bool (*IsMagicItem)(TESWordOfPower* self);
    /* 02A */ bool (*IsWater)(TESWordOfPower* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESWordOfPower* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESWordOfPower* self);
    /* 02D */ uint32_t (*GetRefCount)(TESWordOfPower* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESWordOfPower* self, void* tag);
    /* 02F */ void (*Copy)(TESWordOfPower* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESWordOfPower* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESWordOfPower* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESWordOfPower* self);
    /* 033 */ bool (*SetFormEditorID)(TESWordOfPower* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESWordOfPower* self);
    /* 035 */ bool (*IsParentFormTree)(TESWordOfPower* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESWordOfPower* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESWordOfPower* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESWordOfPower* self);
    /* 03A */ bool (*QAvailableInGame)(TESWordOfPower* self);
};
static_assert(sizeof(TESWordOfPower_vtbl) == 0x1D8, "TESWordOfPower vtable");

struct TESWordOfPower : public TESForm, public TESFullName {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESWordOfPower();                   // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (high) */) override; // slot 006  sub_140388bc0

    // flat union member was: const TESWordOfPower_vtbl* vtbl;              // classhdr: vtable access

    clib::BSFixedString translation;          // 30  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Construct_140388b60();            // sub_140388b60
    SKD_METHOD TESWordOfPower* DeletingDtor(unsigned int flag /* src: GUESS (medium) */);       // sub_140388d90
};

static_assert(sizeof(TESWordOfPower) == 0x38, "TESWordOfPower layout");
static_assert(offsetof(TESWordOfPower, sourceFiles) == 0x08, "TESWordOfPower layout");
static_assert(offsetof(TESWordOfPower, formFlags) == 0x10, "TESWordOfPower layout");
static_assert(offsetof(TESWordOfPower, formID) == 0x14, "TESWordOfPower layout");
static_assert(offsetof(TESWordOfPower, inGameFormFlags) == 0x18, "TESWordOfPower layout");
static_assert(offsetof(TESWordOfPower, formType) == 0x1A, "TESWordOfPower layout");
static_assert(offsetof(TESWordOfPower, pad1B) == 0x1B, "TESWordOfPower layout");
static_assert(offsetof(TESWordOfPower, pad1C) == 0x1C, "TESWordOfPower layout");
// inherit.py: base TESFullName at 0x20 (was offsetof(TESWordOfPower, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESWordOfPower, fullName) == 0x28, "TESWordOfPower layout");
static_assert(offsetof(TESWordOfPower, translation) == 0x30, "TESWordOfPower layout");
