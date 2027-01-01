// BGSVoiceType -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSVoiceType.cpp;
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
struct BGSVoiceType;

struct BGSVoiceType_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSVoiceType* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSVoiceType* self);
    /* 002 */ void (*ClearDataComponent)(BGSVoiceType* self);
    /* 003 */ void (*CopyComponent)(BGSVoiceType* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSVoiceType* self);
    /* 005 */ void (*ClearData)(BGSVoiceType* self);
    /* 006 */ bool (*Load)(BGSVoiceType* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSVoiceType* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSVoiceType* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSVoiceType* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSVoiceType* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSVoiceType* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSVoiceType* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSVoiceType* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSVoiceType* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSVoiceType* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSVoiceType* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSVoiceType* self, void* buf);
    /* 012 */ void (*Revert)(BGSVoiceType* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSVoiceType* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSVoiceType* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSVoiceType* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSVoiceType* self);
    /* 018 */ bool (*GetRandomAnim)(BGSVoiceType* self);
    /* 019 */ bool (*GetPlayable)(BGSVoiceType* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSVoiceType* self);
    /* 01B */ bool (*GetDangerous)(BGSVoiceType* self);
    /* 01C */ bool (*QHasCurrents)(BGSVoiceType* self);
    /* 01D */ bool (*GetObstacle)(BGSVoiceType* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSVoiceType* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSVoiceType* self);
    /* 020 */ bool (*GetMustUpdate)(BGSVoiceType* self);
    /* 021 */ void (*SetOnLocalMap)(BGSVoiceType* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSVoiceType* self);
    /* 023 */ void (*SetDelete)(BGSVoiceType* self, bool set);
    /* 024 */ void (*SetAltered)(BGSVoiceType* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSVoiceType* self);
    /* 026 */ void (*LoadObjectBound)(BGSVoiceType* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSVoiceType* self);
    /* 028 */ bool (*IsObject)(BGSVoiceType* self);
    /* 029 */ bool (*IsMagicItem)(BGSVoiceType* self);
    /* 02A */ bool (*IsWater)(BGSVoiceType* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSVoiceType* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSVoiceType* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSVoiceType* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSVoiceType* self, void* tag);
    /* 02F */ void (*Copy)(BGSVoiceType* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSVoiceType* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSVoiceType* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSVoiceType* self);
    /* 033 */ bool (*SetFormEditorID)(BGSVoiceType* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSVoiceType* self);
    /* 035 */ bool (*IsParentFormTree)(BGSVoiceType* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSVoiceType* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSVoiceType* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSVoiceType* self);
    /* 03A */ bool (*QAvailableInGame)(BGSVoiceType* self);
};
static_assert(sizeof(BGSVoiceType_vtbl) == 0x1D8, "BGSVoiceType vtable");

struct BGSVoiceType : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSVoiceType();                     // slot 000
    virtual __declspec(noinline) bool Load(TESFile* mod) override; // slot 006  sub_1403aebd0
    virtual const char* GetFormEditorID() override;     // slot 032  retail: sub_1403aee10
    virtual SKD_METHOD bool SetFormEditorID(const char* name) override; // slot 033  sub_1403aee30

    // flat union member was: const BGSVoiceType_vtbl* vtbl;                // classhdr: vtable access

    clib::VOICE_TYPE_DATA data;               // 20  VOICE_TYPE_DATA
    uint8_t pad21;                            // 21  std::uint8_t
    uint16_t pad22;                           // 22  std::uint16_t
    uint16_t pad24;                           // 24  std::uint16_t
    unsigned char _pad_26[0x2];
    clib::BSString formEditorID;              // 28  BSString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long* Construct();                  // sub_1403aeb50
    __declspec(noinline) void** Destruct();                       // sub_1403aeb90
    SKD_METHOD BGSVoiceType* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);       // sub_1403aedb0
};

static_assert(sizeof(BGSVoiceType) == 0x38, "BGSVoiceType layout");
static_assert(offsetof(BGSVoiceType, sourceFiles) == 0x08, "BGSVoiceType layout");
static_assert(offsetof(BGSVoiceType, formFlags) == 0x10, "BGSVoiceType layout");
static_assert(offsetof(BGSVoiceType, formID) == 0x14, "BGSVoiceType layout");
static_assert(offsetof(BGSVoiceType, inGameFormFlags) == 0x18, "BGSVoiceType layout");
static_assert(offsetof(BGSVoiceType, formType) == 0x1A, "BGSVoiceType layout");
static_assert(offsetof(BGSVoiceType, pad1B) == 0x1B, "BGSVoiceType layout");
static_assert(offsetof(BGSVoiceType, pad1C) == 0x1C, "BGSVoiceType layout");
static_assert(offsetof(BGSVoiceType, data) == 0x20, "BGSVoiceType layout");
static_assert(offsetof(BGSVoiceType, pad21) == 0x21, "BGSVoiceType layout");
static_assert(offsetof(BGSVoiceType, pad22) == 0x22, "BGSVoiceType layout");
static_assert(offsetof(BGSVoiceType, pad24) == 0x24, "BGSVoiceType layout");
static_assert(offsetof(BGSVoiceType, formEditorID) == 0x28, "BGSVoiceType layout");
