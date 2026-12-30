// BGSSoundCategory -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSoundCategory/BGSSoundCategory.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESFullName at 20, BSISoundCategory at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESFullName=20, BSISoundCategory=30
// inherit.py: was __vftable_BSISoundCategory_ -> the vtable pointer of base BSISoundCategory at 30
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESFullName.h"
#include "types/BSISoundCategory.h"

struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSSoundCategory;

struct BGSSoundCategory_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSSoundCategory* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSSoundCategory* self);
    /* 002 */ void (*ClearDataComponent)(BGSSoundCategory* self);
    /* 003 */ void (*CopyComponent)(BGSSoundCategory* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSSoundCategory* self);
    /* 005 */ void (*ClearData)(BGSSoundCategory* self);
    /* 006 */ bool (*Load)(BGSSoundCategory* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSSoundCategory* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSSoundCategory* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSSoundCategory* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSSoundCategory* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSSoundCategory* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSSoundCategory* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSSoundCategory* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSSoundCategory* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSSoundCategory* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSSoundCategory* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSSoundCategory* self, void* buf);
    /* 012 */ void (*Revert)(BGSSoundCategory* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSSoundCategory* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSSoundCategory* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSSoundCategory* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSSoundCategory* self);
    /* 018 */ bool (*GetRandomAnim)(BGSSoundCategory* self);
    /* 019 */ bool (*GetPlayable)(BGSSoundCategory* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSSoundCategory* self);
    /* 01B */ bool (*GetDangerous)(BGSSoundCategory* self);
    /* 01C */ bool (*QHasCurrents)(BGSSoundCategory* self);
    /* 01D */ bool (*GetObstacle)(BGSSoundCategory* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSSoundCategory* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSSoundCategory* self);
    /* 020 */ bool (*GetMustUpdate)(BGSSoundCategory* self);
    /* 021 */ void (*SetOnLocalMap)(BGSSoundCategory* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSSoundCategory* self);
    /* 023 */ void (*SetDelete)(BGSSoundCategory* self, bool set);
    /* 024 */ void (*SetAltered)(BGSSoundCategory* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSSoundCategory* self);
    /* 026 */ void (*LoadObjectBound)(BGSSoundCategory* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSSoundCategory* self);
    /* 028 */ bool (*IsObject)(BGSSoundCategory* self);
    /* 029 */ bool (*IsMagicItem)(BGSSoundCategory* self);
    /* 02A */ bool (*IsWater)(BGSSoundCategory* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSSoundCategory* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSSoundCategory* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSSoundCategory* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSSoundCategory* self, void* tag);
    /* 02F */ void (*Copy)(BGSSoundCategory* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSSoundCategory* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSSoundCategory* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSSoundCategory* self);
    /* 033 */ bool (*SetFormEditorID)(BGSSoundCategory* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSSoundCategory* self);
    /* 035 */ bool (*IsParentFormTree)(BGSSoundCategory* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSSoundCategory* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSSoundCategory* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSSoundCategory* self);
    /* 03A */ bool (*QAvailableInGame)(BGSSoundCategory* self);
};
static_assert(sizeof(BGSSoundCategory_vtbl) == 0x1D8, "BGSSoundCategory vtable");

struct BGSSoundCategory : public TESForm, public TESFullName, public BSISoundCategory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSSoundCategory();                 // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_140329790
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (high) */) override; // slot 006  sub_140329350
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140329640

    // flat union member was: const BGSSoundCategory_vtbl* vtbl;            // classhdr: vtable access

    uint32_t flags;                           // 38  REX::TEnumSet<Flag, std::uint32_t>
    uint32_t unk3C;                           // 3C  std::uint32_t
    BGSSoundCategory* parentCategory;         // 40
    uint16_t stateFlags;                      // 48  std::uint16_t  // src: GUESS (confidence: medium) (bits telling whether the category is muted or paused)
    uint16_t attenuation;                     // 4A  std::uint16_t
    uint16_t staticMult;                      // 4C  std::uint16_t
    uint16_t defaultMenuValue;                // 4E  std::uint16_t
    float volumeMult;                         // 50
    float frequencyMult;                      // 54

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_140329260
    SKD_METHOD void** Construct_140329300();            // sub_140329300
    SKD_METHOD long long InitItemImpl_140329640();      // sub_140329640
    SKD_METHOD bool Matches(char* category /* src: GUESS (medium) */);           // sub_140329820
    SKD_METHOD float GetCategoryVolume_140329870();     // sub_140329870
    SKD_METHOD float GetCategoryFrequency_140329920();  // sub_140329920
    SKD_METHOD int GetCategoryAttenuation_140329980();  // sub_140329980
    SKD_METHOD bool CategoryPaused_1403299f0();         // sub_1403299f0
    SKD_METHOD bool CategoryMute_140329a30();           // sub_140329a30
    SKD_METHOD BGSSoundCategory* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140329d50
    SKD_METHOD long long LoadVolumeFromSettings();      // sub_1403297b0
    SKD_METHOD void SetCategoryVolume_1403298d0(float volume); // sub_1403298d0
};

static_assert(sizeof(BGSSoundCategory) == 0x58, "BGSSoundCategory layout");
static_assert(offsetof(BGSSoundCategory, sourceFiles) == 0x08, "BGSSoundCategory layout");
static_assert(offsetof(BGSSoundCategory, formFlags) == 0x10, "BGSSoundCategory layout");
static_assert(offsetof(BGSSoundCategory, formID) == 0x14, "BGSSoundCategory layout");
static_assert(offsetof(BGSSoundCategory, inGameFormFlags) == 0x18, "BGSSoundCategory layout");
static_assert(offsetof(BGSSoundCategory, formType) == 0x1A, "BGSSoundCategory layout");
static_assert(offsetof(BGSSoundCategory, pad1B) == 0x1B, "BGSSoundCategory layout");
static_assert(offsetof(BGSSoundCategory, pad1C) == 0x1C, "BGSSoundCategory layout");
// inherit.py: base TESFullName at 0x20 (was offsetof(BGSSoundCategory, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(BGSSoundCategory, fullName) == 0x28, "BGSSoundCategory layout");
// inherit.py: base BSISoundCategory at 0x30 (was offsetof(BGSSoundCategory, __vftable_BSISoundCategory_); `inherit.py verify` checks it)
static_assert(offsetof(BGSSoundCategory, flags) == 0x38, "BGSSoundCategory layout");
static_assert(offsetof(BGSSoundCategory, unk3C) == 0x3C, "BGSSoundCategory layout");
static_assert(offsetof(BGSSoundCategory, parentCategory) == 0x40, "BGSSoundCategory layout");
static_assert(offsetof(BGSSoundCategory, stateFlags) == 0x48, "BGSSoundCategory layout");
static_assert(offsetof(BGSSoundCategory, attenuation) == 0x4A, "BGSSoundCategory layout");
static_assert(offsetof(BGSSoundCategory, staticMult) == 0x4C, "BGSSoundCategory layout");
static_assert(offsetof(BGSSoundCategory, defaultMenuValue) == 0x4E, "BGSSoundCategory layout");
static_assert(offsetof(BGSSoundCategory, volumeMult) == 0x50, "BGSSoundCategory layout");
static_assert(offsetof(BGSSoundCategory, frequencyMult) == 0x54, "BGSSoundCategory layout");
