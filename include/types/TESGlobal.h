// TESGlobal -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESGlobal.cpp;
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
struct TESGlobal;

struct TESGlobal_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESGlobal* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESGlobal* self);
    /* 002 */ void (*ClearDataComponent)(TESGlobal* self);
    /* 003 */ void (*CopyComponent)(TESGlobal* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESGlobal* self);
    /* 005 */ void (*ClearData)(TESGlobal* self);
    /* 006 */ bool (*Load)(TESGlobal* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESGlobal* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESGlobal* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESGlobal* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESGlobal* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESGlobal* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESGlobal* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESGlobal* self, void* buf);
    /* 00E */ void (*SaveGame)(TESGlobal* self, void* buf);
    /* 00F */ void (*LoadGame)(TESGlobal* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESGlobal* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESGlobal* self, void* buf);
    /* 012 */ void (*Revert)(TESGlobal* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESGlobal* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESGlobal* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESGlobal* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESGlobal* self);
    /* 018 */ bool (*GetRandomAnim)(TESGlobal* self);
    /* 019 */ bool (*GetPlayable)(TESGlobal* self);
    /* 01A */ bool (*IsHeadingMarker)(TESGlobal* self);
    /* 01B */ bool (*GetDangerous)(TESGlobal* self);
    /* 01C */ bool (*QHasCurrents)(TESGlobal* self);
    /* 01D */ bool (*GetObstacle)(TESGlobal* self);
    /* 01E */ bool (*QIsLODLandObject)(TESGlobal* self);
    /* 01F */ bool (*GetOnLocalMap)(TESGlobal* self);
    /* 020 */ bool (*GetMustUpdate)(TESGlobal* self);
    /* 021 */ void (*SetOnLocalMap)(TESGlobal* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESGlobal* self);
    /* 023 */ void (*SetDelete)(TESGlobal* self, bool set);
    /* 024 */ void (*SetAltered)(TESGlobal* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESGlobal* self);
    /* 026 */ void (*LoadObjectBound)(TESGlobal* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESGlobal* self);
    /* 028 */ bool (*IsObject)(TESGlobal* self);
    /* 029 */ bool (*IsMagicItem)(TESGlobal* self);
    /* 02A */ bool (*IsWater)(TESGlobal* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESGlobal* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESGlobal* self);
    /* 02D */ uint32_t (*GetRefCount)(TESGlobal* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESGlobal* self, void* tag);
    /* 02F */ void (*Copy)(TESGlobal* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESGlobal* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESGlobal* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESGlobal* self);
    /* 033 */ bool (*SetFormEditorID)(TESGlobal* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESGlobal* self);
    /* 035 */ bool (*IsParentFormTree)(TESGlobal* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESGlobal* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESGlobal* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESGlobal* self);
    /* 03A */ bool (*QAvailableInGame)(TESGlobal* self);
};
static_assert(sizeof(TESGlobal_vtbl) == 0x1D8, "TESGlobal vtable");

struct TESGlobal : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESGlobal();                        // slot 000
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1403409a0
    virtual const char* GetFormEditorID() override;     // slot 032  retail: sub_140340be0
    virtual SKD_METHOD bool SetFormEditorID(const char* apEditorID /* name src: FO4_PDB */) override; // slot 033  sub_140340c00

    // flat union member was: const TESGlobal_vtbl* vtbl;                   // classhdr: vtable access

    clib::BSString formEditorID;              // 20  BSString
    uint8_t type;                             // 30  REX::TEnumSet<Type, std::uint8_t>
    uint8_t pad31;                            // 31  std::uint8_t
    uint16_t pad32;                           // 32  std::uint16_t
    float value;                              // 34

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESGlobal* Construct();                  // sub_140340920
    SKD_METHOD void Destruct();                         // sub_140340960
    __declspec(noinline) TESGlobal* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140340b80
};

static_assert(sizeof(TESGlobal) == 0x38, "TESGlobal layout");
static_assert(offsetof(TESGlobal, sourceFiles) == 0x08, "TESGlobal layout");
static_assert(offsetof(TESGlobal, formFlags) == 0x10, "TESGlobal layout");
static_assert(offsetof(TESGlobal, formID) == 0x14, "TESGlobal layout");
static_assert(offsetof(TESGlobal, inGameFormFlags) == 0x18, "TESGlobal layout");
static_assert(offsetof(TESGlobal, formType) == 0x1A, "TESGlobal layout");
static_assert(offsetof(TESGlobal, pad1B) == 0x1B, "TESGlobal layout");
static_assert(offsetof(TESGlobal, pad1C) == 0x1C, "TESGlobal layout");
static_assert(offsetof(TESGlobal, formEditorID) == 0x20, "TESGlobal layout");
static_assert(offsetof(TESGlobal, type) == 0x30, "TESGlobal layout");
static_assert(offsetof(TESGlobal, pad31) == 0x31, "TESGlobal layout");
static_assert(offsetof(TESGlobal, pad32) == 0x32, "TESGlobal layout");
static_assert(offsetof(TESGlobal, value) == 0x34, "TESGlobal layout");
