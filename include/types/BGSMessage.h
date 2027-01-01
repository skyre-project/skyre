// BGSMessage -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSMessage/BGSMessage.cpp, src/shared/tesforms/BGSMessage/BGSMessage_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESFullName at 20, TESDescription at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESFullName=20, TESDescription=30
// inherit.py: was __vftable_TESDescription_ -> the vtable pointer of base TESDescription at 30
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESFullName.h"
#include "types/TESDescription.h"

struct BGSMenuIcon;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESQuest;
struct BGSMessage;

struct Opaque_140323f40_item;  // classhdr: method type
struct Opaque_140323f40_after;  // classhdr: method type
struct BGSMessage_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSMessage* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSMessage* self);
    /* 002 */ void (*ClearDataComponent)(BGSMessage* self);
    /* 003 */ void (*CopyComponent)(BGSMessage* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSMessage* self);
    /* 005 */ void (*ClearData)(BGSMessage* self);
    /* 006 */ bool (*Load)(BGSMessage* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSMessage* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSMessage* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSMessage* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSMessage* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSMessage* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSMessage* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSMessage* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSMessage* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSMessage* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSMessage* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSMessage* self, void* buf);
    /* 012 */ void (*Revert)(BGSMessage* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSMessage* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSMessage* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSMessage* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSMessage* self);
    /* 018 */ bool (*GetRandomAnim)(BGSMessage* self);
    /* 019 */ bool (*GetPlayable)(BGSMessage* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSMessage* self);
    /* 01B */ bool (*GetDangerous)(BGSMessage* self);
    /* 01C */ bool (*QHasCurrents)(BGSMessage* self);
    /* 01D */ bool (*GetObstacle)(BGSMessage* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSMessage* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSMessage* self);
    /* 020 */ bool (*GetMustUpdate)(BGSMessage* self);
    /* 021 */ void (*SetOnLocalMap)(BGSMessage* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSMessage* self);
    /* 023 */ void (*SetDelete)(BGSMessage* self, bool set);
    /* 024 */ void (*SetAltered)(BGSMessage* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSMessage* self);
    /* 026 */ void (*LoadObjectBound)(BGSMessage* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSMessage* self);
    /* 028 */ bool (*IsObject)(BGSMessage* self);
    /* 029 */ bool (*IsMagicItem)(BGSMessage* self);
    /* 02A */ bool (*IsWater)(BGSMessage* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSMessage* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSMessage* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSMessage* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSMessage* self, void* tag);
    /* 02F */ void (*Copy)(BGSMessage* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSMessage* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSMessage* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSMessage* self);
    /* 033 */ bool (*SetFormEditorID)(BGSMessage* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSMessage* self);
    /* 035 */ bool (*IsParentFormTree)(BGSMessage* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSMessage* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSMessage* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSMessage* self);
    /* 03A */ bool (*QAvailableInGame)(BGSMessage* self);
};
static_assert(sizeof(BGSMessage_vtbl) == 0x1D8, "BGSMessage vtable");

struct BGSMessage : public TESForm, public TESFullName, public TESDescription {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSMessage();                       // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_140323dc0
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_140323d00
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1403237c0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140323b80

    // flat union member was: const BGSMessage_vtbl* vtbl;                  // classhdr: vtable access

    BGSMenuIcon* icon;                        // 40
    TESQuest* ownerQuest;                     // 48
    clib::BSSimpleList<void*> menuButtons;    // 50  BSSimpleList<MESSAGEBOX_BUTTON*>
    uint32_t flags;                           // 60  REX::TEnumSet<MessageFlag, std::uint32_t>
    uint32_t displayTime;                     // 64  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSMessage* Construct();                 // sub_1403235f0
    SKD_METHOD void* Destruct();                        // sub_1403236a0
    SKD_METHOD long long InitItemImpl_140323b80();      // sub_140323b80
    SKD_METHOD long long ClearMenuButtons();            // sub_140323de0
    SKD_METHOD void** DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140324570
    SKD_METHOD void InsertButtonAfter(Opaque_140323f40_item* item /* src: GUESS (medium) */, Opaque_140323f40_after* after /* src: GUESS (medium) */); // sub_140323f40
    SKD_METHOD void AddButton(void* node__p);           // sub_140323e90
    static SKD_METHOD bool IsValidMessageText(const char* text); // sub_140324370
    SKD_METHOD long long RemoveMenuButton(void* node__p); // sub_1403241f0
};

static_assert(sizeof(BGSMessage) == 0x68, "BGSMessage layout");
static_assert(offsetof(BGSMessage, sourceFiles) == 0x08, "BGSMessage layout");
static_assert(offsetof(BGSMessage, formFlags) == 0x10, "BGSMessage layout");
static_assert(offsetof(BGSMessage, formID) == 0x14, "BGSMessage layout");
static_assert(offsetof(BGSMessage, inGameFormFlags) == 0x18, "BGSMessage layout");
static_assert(offsetof(BGSMessage, formType) == 0x1A, "BGSMessage layout");
static_assert(offsetof(BGSMessage, pad1B) == 0x1B, "BGSMessage layout");
static_assert(offsetof(BGSMessage, pad1C) == 0x1C, "BGSMessage layout");
// inherit.py: base TESFullName at 0x20 (was offsetof(BGSMessage, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(BGSMessage, fullName) == 0x28, "BGSMessage layout");
// inherit.py: base TESDescription at 0x30 (was offsetof(BGSMessage, __vftable_TESDescription_); `inherit.py verify` checks it)
static_assert(offsetof(BGSMessage, fileOffset) == 0x38, "BGSMessage layout");
static_assert(offsetof(BGSMessage, descriptionText) == 0x3C, "BGSMessage layout");
static_assert(offsetof(BGSMessage, icon) == 0x40, "BGSMessage layout");
static_assert(offsetof(BGSMessage, ownerQuest) == 0x48, "BGSMessage layout");
static_assert(offsetof(BGSMessage, menuButtons) == 0x50, "BGSMessage layout");
static_assert(offsetof(BGSMessage, flags) == 0x60, "BGSMessage layout");
static_assert(offsetof(BGSMessage, displayTime) == 0x64, "BGSMessage layout");
