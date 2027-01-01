// BGSDialogueBranch -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSDialogueBranch/BGSDialogueBranch.cpp, src/shared/tesforms/BGSDialogueBranch/BGSDialogueBranch_p2.cpp;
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
struct TESQuest;
struct TESTopic;
struct BGSDialogueBranch;

struct BGSDialogueBranch_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSDialogueBranch* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSDialogueBranch* self);
    /* 002 */ void (*ClearDataComponent)(BGSDialogueBranch* self);
    /* 003 */ void (*CopyComponent)(BGSDialogueBranch* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSDialogueBranch* self);
    /* 005 */ void (*ClearData)(BGSDialogueBranch* self);
    /* 006 */ bool (*Load)(BGSDialogueBranch* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSDialogueBranch* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSDialogueBranch* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSDialogueBranch* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSDialogueBranch* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSDialogueBranch* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSDialogueBranch* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSDialogueBranch* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSDialogueBranch* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSDialogueBranch* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSDialogueBranch* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSDialogueBranch* self, void* buf);
    /* 012 */ void (*Revert)(BGSDialogueBranch* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSDialogueBranch* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSDialogueBranch* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSDialogueBranch* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSDialogueBranch* self);
    /* 018 */ bool (*GetRandomAnim)(BGSDialogueBranch* self);
    /* 019 */ bool (*GetPlayable)(BGSDialogueBranch* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSDialogueBranch* self);
    /* 01B */ bool (*GetDangerous)(BGSDialogueBranch* self);
    /* 01C */ bool (*QHasCurrents)(BGSDialogueBranch* self);
    /* 01D */ bool (*GetObstacle)(BGSDialogueBranch* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSDialogueBranch* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSDialogueBranch* self);
    /* 020 */ bool (*GetMustUpdate)(BGSDialogueBranch* self);
    /* 021 */ void (*SetOnLocalMap)(BGSDialogueBranch* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSDialogueBranch* self);
    /* 023 */ void (*SetDelete)(BGSDialogueBranch* self, bool set);
    /* 024 */ void (*SetAltered)(BGSDialogueBranch* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSDialogueBranch* self);
    /* 026 */ void (*LoadObjectBound)(BGSDialogueBranch* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSDialogueBranch* self);
    /* 028 */ bool (*IsObject)(BGSDialogueBranch* self);
    /* 029 */ bool (*IsMagicItem)(BGSDialogueBranch* self);
    /* 02A */ bool (*IsWater)(BGSDialogueBranch* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSDialogueBranch* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSDialogueBranch* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSDialogueBranch* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSDialogueBranch* self, void* tag);
    /* 02F */ void (*Copy)(BGSDialogueBranch* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSDialogueBranch* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSDialogueBranch* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSDialogueBranch* self);
    /* 033 */ bool (*SetFormEditorID)(BGSDialogueBranch* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSDialogueBranch* self);
    /* 035 */ bool (*IsParentFormTree)(BGSDialogueBranch* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSDialogueBranch* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSDialogueBranch* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSDialogueBranch* self);
    /* 03A */ bool (*QAvailableInGame)(BGSDialogueBranch* self);
};
static_assert(sizeof(BGSDialogueBranch_vtbl) == 0x1D8, "BGSDialogueBranch vtable");

struct BGSDialogueBranch : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSDialogueBranch();                // slot 000
    virtual void InitializeData() override;             // slot 004  retail: sub_14038cac0
    virtual void ClearData() override;                  // slot 005  retail: sub_14038cae0
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (high) */) override; // slot 006  sub_14038caf0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14038cd70

    // flat union member was: const BGSDialogueBranch_vtbl* vtbl;           // classhdr: vtable access

    uint32_t flags;                           // 20  REX::TEnumSet<Flag, std::uint32_t>
    uint32_t pad24;                           // 24  std::uint32_t
    TESQuest* quest;                          // 28
    TESTopic* startingTopic;                  // 30
    uint32_t type;                            // 38  DIALOGUE_TYPE
    uint32_t pad3C;                           // 3C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long* Construct();                  // sub_14038ca10
    SKD_METHOD void Destruct();                         // sub_14038ca50
    SKD_METHOD unsigned int InitItemImpl_14038cd70();   // sub_14038cd70
    __declspec(noinline) BGSDialogueBranch* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14038cf60
    SKD_METHOD unsigned char GetContainsDialogueOfSubtype(int key /* src: GUESS (low) */); // sub_14038ce30
    SKD_METHOD long long SetQuest(TESQuest* newQuest /* src: GUESS (medium) */); // sub_14038cea0
};

static_assert(sizeof(BGSDialogueBranch) == 0x40, "BGSDialogueBranch layout");
static_assert(offsetof(BGSDialogueBranch, sourceFiles) == 0x08, "BGSDialogueBranch layout");
static_assert(offsetof(BGSDialogueBranch, formFlags) == 0x10, "BGSDialogueBranch layout");
static_assert(offsetof(BGSDialogueBranch, formID) == 0x14, "BGSDialogueBranch layout");
static_assert(offsetof(BGSDialogueBranch, inGameFormFlags) == 0x18, "BGSDialogueBranch layout");
static_assert(offsetof(BGSDialogueBranch, formType) == 0x1A, "BGSDialogueBranch layout");
static_assert(offsetof(BGSDialogueBranch, pad1B) == 0x1B, "BGSDialogueBranch layout");
static_assert(offsetof(BGSDialogueBranch, pad1C) == 0x1C, "BGSDialogueBranch layout");
static_assert(offsetof(BGSDialogueBranch, flags) == 0x20, "BGSDialogueBranch layout");
static_assert(offsetof(BGSDialogueBranch, pad24) == 0x24, "BGSDialogueBranch layout");
static_assert(offsetof(BGSDialogueBranch, quest) == 0x28, "BGSDialogueBranch layout");
static_assert(offsetof(BGSDialogueBranch, startingTopic) == 0x30, "BGSDialogueBranch layout");
static_assert(offsetof(BGSDialogueBranch, type) == 0x38, "BGSDialogueBranch layout");
static_assert(offsetof(BGSDialogueBranch, pad3C) == 0x3C, "BGSDialogueBranch layout");
