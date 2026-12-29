// BGSPerk -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPerk/BGSPerk.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESFullName at 20, TESDescription at 30, TESIcon at 40 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESFullName=20, TESDescription=30, TESIcon=40
// inherit.py: was __vftable_TESDescription_ -> the vtable pointer of base TESDescription at 30
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 20
// inherit.py: was __vftable_TESIcon_ -> the vtable pointer of base TESIcon at 40
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESFullName.h"
#include "types/TESDescription.h"
#include "types/TESIcon.h"

struct BGSPerkEntry;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSPerk;

struct Actor;  // classhdr: method type
struct PlayerCharacter;  // classhdr: method type
struct BGSPerk_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSPerk* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSPerk* self);
    /* 002 */ void (*ClearDataComponent)(BGSPerk* self);
    /* 003 */ void (*CopyComponent)(BGSPerk* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSPerk* self);
    /* 005 */ void (*ClearData)(BGSPerk* self);
    /* 006 */ bool (*Load)(BGSPerk* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSPerk* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSPerk* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSPerk* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSPerk* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSPerk* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSPerk* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSPerk* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSPerk* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSPerk* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSPerk* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSPerk* self, void* buf);
    /* 012 */ void (*Revert)(BGSPerk* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSPerk* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSPerk* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSPerk* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSPerk* self);
    /* 018 */ bool (*GetRandomAnim)(BGSPerk* self);
    /* 019 */ bool (*GetPlayable)(BGSPerk* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSPerk* self);
    /* 01B */ bool (*GetDangerous)(BGSPerk* self);
    /* 01C */ bool (*QHasCurrents)(BGSPerk* self);
    /* 01D */ bool (*GetObstacle)(BGSPerk* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSPerk* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSPerk* self);
    /* 020 */ bool (*GetMustUpdate)(BGSPerk* self);
    /* 021 */ void (*SetOnLocalMap)(BGSPerk* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSPerk* self);
    /* 023 */ void (*SetDelete)(BGSPerk* self, bool set);
    /* 024 */ void (*SetAltered)(BGSPerk* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSPerk* self);
    /* 026 */ void (*LoadObjectBound)(BGSPerk* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSPerk* self);
    /* 028 */ bool (*IsObject)(BGSPerk* self);
    /* 029 */ bool (*IsMagicItem)(BGSPerk* self);
    /* 02A */ bool (*IsWater)(BGSPerk* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSPerk* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSPerk* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSPerk* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSPerk* self, void* tag);
    /* 02F */ void (*Copy)(BGSPerk* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSPerk* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSPerk* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSPerk* self);
    /* 033 */ bool (*SetFormEditorID)(BGSPerk* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSPerk* self);
    /* 035 */ bool (*IsParentFormTree)(BGSPerk* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSPerk* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSPerk* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSPerk* self);
    /* 03A */ bool (*QAvailableInGame)(BGSPerk* self);
};
static_assert(sizeof(BGSPerk_vtbl) == 0x1D8, "BGSPerk vtable");

struct BGSPerk : public TESForm, public TESFullName, public TESDescription, public TESIcon {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPerk();                          // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_140396b40
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_140396b60
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140396cc0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140396bf0

    // flat union member was: const BGSPerk_vtbl* vtbl;                     // classhdr: vtable access

    clib::PerkData data;                      // 50  PerkData
    uint8_t pad55;                            // 55  std::uint8_t
    uint16_t pad56;                           // 56  std::uint16_t
    clib::TESCondition perkConditions;        // 58  TESCondition
    clib::BSTArray<BGSPerkEntry*> perkEntries; // 60  BSTArray<BGSPerkEntry*>
    BGSPerk* nextPerk;                        // 78

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long InitItemImpl_140396bf0();      // sub_140396bf0
    SKD_METHOD void ApplyPerk(Actor* arg /* src: GUESS (medium) */, unsigned char removeKind /* src: GUESS (low) */, unsigned char applyKind /* src: GUESS (low) */);             // sub_140397640
    SKD_METHOD int BuildDescriptionString(char* dst /* src: GUESS (medium) */, unsigned int dstCap /* src: GUESS (medium) */, __int64 label /* src: GUESS (low) */, __int64 suffix /* src: GUESS (low) */); // sub_140397900
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1403981e0
    SKD_METHOD bool IsPerkAttainable(TESObjectREFR* ctx /* src: GUESS (low) */); // sub_1403974c0
    SKD_METHOD void RemovePerk(PlayerCharacter* arg /* src: GUESS (low) */);   // sub_140397810
    SKD_METHOD unsigned char GetIsPlayable();           // sub_140397470
    static SKD_METHOD long long PerkEntryRankSortFunction(BGSPerkEntry* self, BGSPerkEntry* other /* src: GUESS (medium) */); // sub_140397550
};

static_assert(sizeof(BGSPerk) == 0x80, "BGSPerk layout");
static_assert(offsetof(BGSPerk, sourceFiles) == 0x08, "BGSPerk layout");
static_assert(offsetof(BGSPerk, formFlags) == 0x10, "BGSPerk layout");
static_assert(offsetof(BGSPerk, formID) == 0x14, "BGSPerk layout");
static_assert(offsetof(BGSPerk, inGameFormFlags) == 0x18, "BGSPerk layout");
static_assert(offsetof(BGSPerk, formType) == 0x1A, "BGSPerk layout");
static_assert(offsetof(BGSPerk, pad1B) == 0x1B, "BGSPerk layout");
static_assert(offsetof(BGSPerk, pad1C) == 0x1C, "BGSPerk layout");
// inherit.py: base TESFullName at 0x20 (was offsetof(BGSPerk, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(BGSPerk, fullName) == 0x28, "BGSPerk layout");
// inherit.py: base TESDescription at 0x30 (was offsetof(BGSPerk, __vftable_TESDescription_); `inherit.py verify` checks it)
static_assert(offsetof(BGSPerk, fileOffset) == 0x38, "BGSPerk layout");
static_assert(offsetof(BGSPerk, descriptionText) == 0x3C, "BGSPerk layout");
// inherit.py: base TESIcon at 0x40 (was offsetof(BGSPerk, __vftable_TESIcon_); `inherit.py verify` checks it)
static_assert(offsetof(BGSPerk, textureName) == 0x48, "BGSPerk layout");
static_assert(offsetof(BGSPerk, data) == 0x50, "BGSPerk layout");
static_assert(offsetof(BGSPerk, pad55) == 0x55, "BGSPerk layout");
static_assert(offsetof(BGSPerk, pad56) == 0x56, "BGSPerk layout");
static_assert(offsetof(BGSPerk, perkConditions) == 0x58, "BGSPerk layout");
static_assert(offsetof(BGSPerk, perkEntries) == 0x60, "BGSPerk layout");
static_assert(offsetof(BGSPerk, nextPerk) == 0x78, "BGSPerk layout");
