// BGSListForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSListForm/BGSListForm.cpp, src/shared/tesforms/BGSListForm/BGSListForm_p2.cpp, src/shared/tesforms/BGSListForm/BGSListForm_p3.cpp, src/shared/tesforms/BGSListForm/BGSListForm_p4.cpp;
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
struct BGSListForm;

struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct Struct_140a29730;  // classhdr: method type
struct TESWorldSpace;  // classhdr: method type
struct BGSListForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSListForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSListForm* self);
    /* 002 */ void (*ClearDataComponent)(BGSListForm* self);
    /* 003 */ void (*CopyComponent)(BGSListForm* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSListForm* self);
    /* 005 */ void (*ClearData)(BGSListForm* self);
    /* 006 */ bool (*Load)(BGSListForm* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSListForm* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSListForm* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSListForm* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSListForm* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSListForm* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSListForm* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSListForm* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSListForm* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSListForm* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSListForm* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSListForm* self, void* buf);
    /* 012 */ void (*Revert)(BGSListForm* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSListForm* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSListForm* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSListForm* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSListForm* self);
    /* 018 */ bool (*GetRandomAnim)(BGSListForm* self);
    /* 019 */ bool (*GetPlayable)(BGSListForm* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSListForm* self);
    /* 01B */ bool (*GetDangerous)(BGSListForm* self);
    /* 01C */ bool (*QHasCurrents)(BGSListForm* self);
    /* 01D */ bool (*GetObstacle)(BGSListForm* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSListForm* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSListForm* self);
    /* 020 */ bool (*GetMustUpdate)(BGSListForm* self);
    /* 021 */ void (*SetOnLocalMap)(BGSListForm* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSListForm* self);
    /* 023 */ void (*SetDelete)(BGSListForm* self, bool set);
    /* 024 */ void (*SetAltered)(BGSListForm* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSListForm* self);
    /* 026 */ void (*LoadObjectBound)(BGSListForm* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSListForm* self);
    /* 028 */ bool (*IsObject)(BGSListForm* self);
    /* 029 */ bool (*IsMagicItem)(BGSListForm* self);
    /* 02A */ bool (*IsWater)(BGSListForm* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSListForm* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSListForm* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSListForm* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSListForm* self, void* tag);
    /* 02F */ void (*Copy)(BGSListForm* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSListForm* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSListForm* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSListForm* self);
    /* 033 */ bool (*SetFormEditorID)(BGSListForm* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSListForm* self);
    /* 035 */ bool (*IsParentFormTree)(BGSListForm* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSListForm* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSListForm* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSListForm* self);
    /* 03A */ bool (*QAvailableInGame)(BGSListForm* self);
};
static_assert(sizeof(BGSListForm_vtbl) == 0x1D8, "BGSListForm vtable");

struct BGSListForm : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSListForm();                      // slot 000
    virtual __declspec(noinline) void ClearData() throw(...) override;       // slot 005  sub_14031fd40
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_14031fe00
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* buf) override; // slot 00E  sub_140320770
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* buf) override; // slot 00F  sub_140320860
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* buf) override; // slot 012  sub_140320a10
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_14031fff0

    // flat union member was: const BGSListForm_vtbl* vtbl;                 // classhdr: vtable access

    clib::BSTArray<TESForm*> forms;           // 20  BSTArray<TESForm*>
    clib::BSTArray<uint32_t>* scriptAddedTempForms; // 38  BSTArray<FormID>*
    uint32_t scriptAddedFormCount;            // 40  std::uint32_t
    uint32_t pad44;                           // 44  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSListForm* Construct();                // sub_14031fbc0
    SKD_METHOD unsigned GetItemIndex(TESForm* form);    // sub_140320140
    SKD_METHOD TESForm* GetFormAt(unsigned index);      // sub_140320210
    SKD_METHOD TESForm* GetFormAtB(unsigned index);     // sub_140320270
    SKD_METHOD TESForm* GetItemAtFormListIndex(unsigned index); // sub_1403202d0
    SKD_METHOD unsigned ContainsOnlyType(int type);     // sub_1403202f0
    SKD_METHOD void RemoveAllScriptAddedForms();        // sub_1403203a0
    SKD_METHOD void AddScriptAddedForm(TESForm* form);  // sub_140320480
    SKD_METHOD TESForm* FindItemAtIndex(unsigned index); // sub_140320a50
    SKD_METHOD BGSListForm* DeletingDtor(unsigned int flags);   // sub_140320b50
    SKD_METHOD __int64 AppendFilteredForms(Struct_140a29730* destHolder /* src: GUESS (low) pointer to destination list owner */); // sub_140a29730
    SKD_METHOD void RemoveScriptAddedForm(TESWorldSpace* item); // sub_140320650
    __declspec(noinline) BGSListForm* Destruct();                 // sub_140320ab0
    SKD_METHOD bool AllEntriesMatchForm(TESForm* form /* src: GUESS (high) */); // sub_1401daec0
    SKD_METHOD unsigned int QSizeOfArray();             // sub_140320390
};

static_assert(sizeof(BGSListForm) == 0x48, "BGSListForm layout");
static_assert(offsetof(BGSListForm, sourceFiles) == 0x08, "BGSListForm layout");
static_assert(offsetof(BGSListForm, formFlags) == 0x10, "BGSListForm layout");
static_assert(offsetof(BGSListForm, formID) == 0x14, "BGSListForm layout");
static_assert(offsetof(BGSListForm, inGameFormFlags) == 0x18, "BGSListForm layout");
static_assert(offsetof(BGSListForm, formType) == 0x1A, "BGSListForm layout");
static_assert(offsetof(BGSListForm, pad1B) == 0x1B, "BGSListForm layout");
static_assert(offsetof(BGSListForm, pad1C) == 0x1C, "BGSListForm layout");
static_assert(offsetof(BGSListForm, forms) == 0x20, "BGSListForm layout");
static_assert(offsetof(BGSListForm, scriptAddedTempForms) == 0x38, "BGSListForm layout");
static_assert(offsetof(BGSListForm, scriptAddedFormCount) == 0x40, "BGSListForm layout");
static_assert(offsetof(BGSListForm, pad44) == 0x44, "BGSListForm layout");
