// ActorValueInfo -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/actors/ActorValueInfo.cpp;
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

struct BGSSkillPerkTreeNode;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct ActorValueInfo;

struct ActorValueInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ActorValueInfo* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(ActorValueInfo* self);
    /* 002 */ void (*ClearDataComponent)(ActorValueInfo* self);
    /* 003 */ void (*CopyComponent)(ActorValueInfo* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(ActorValueInfo* self);
    /* 005 */ void (*ClearData)(ActorValueInfo* self);
    /* 006 */ bool (*Load)(ActorValueInfo* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(ActorValueInfo* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(ActorValueInfo* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(ActorValueInfo* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(ActorValueInfo* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(ActorValueInfo* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(ActorValueInfo* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(ActorValueInfo* self, void* buf);
    /* 00E */ void (*SaveGame)(ActorValueInfo* self, void* buf);
    /* 00F */ void (*LoadGame)(ActorValueInfo* self, void* buf);
    /* 010 */ void (*InitLoadGame)(ActorValueInfo* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(ActorValueInfo* self, void* buf);
    /* 012 */ void (*Revert)(ActorValueInfo* self, void* buf);
    /* 013 */ void (*InitItemImpl)(ActorValueInfo* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(ActorValueInfo* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(ActorValueInfo* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(ActorValueInfo* self);
    /* 018 */ bool (*GetRandomAnim)(ActorValueInfo* self);
    /* 019 */ bool (*GetPlayable)(ActorValueInfo* self);
    /* 01A */ bool (*IsHeadingMarker)(ActorValueInfo* self);
    /* 01B */ bool (*GetDangerous)(ActorValueInfo* self);
    /* 01C */ bool (*QHasCurrents)(ActorValueInfo* self);
    /* 01D */ bool (*GetObstacle)(ActorValueInfo* self);
    /* 01E */ bool (*QIsLODLandObject)(ActorValueInfo* self);
    /* 01F */ bool (*GetOnLocalMap)(ActorValueInfo* self);
    /* 020 */ bool (*GetMustUpdate)(ActorValueInfo* self);
    /* 021 */ void (*SetOnLocalMap)(ActorValueInfo* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(ActorValueInfo* self);
    /* 023 */ void (*SetDelete)(ActorValueInfo* self, bool set);
    /* 024 */ void (*SetAltered)(ActorValueInfo* self, bool set);
    /* 025 */ void (*SaveObjectBound)(ActorValueInfo* self);
    /* 026 */ void (*LoadObjectBound)(ActorValueInfo* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(ActorValueInfo* self);
    /* 028 */ bool (*IsObject)(ActorValueInfo* self);
    /* 029 */ bool (*IsMagicItem)(ActorValueInfo* self);
    /* 02A */ bool (*IsWater)(ActorValueInfo* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(ActorValueInfo* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(ActorValueInfo* self);
    /* 02D */ uint32_t (*GetRefCount)(ActorValueInfo* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(ActorValueInfo* self, void* tag);
    /* 02F */ void (*Copy)(ActorValueInfo* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(ActorValueInfo* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(ActorValueInfo* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(ActorValueInfo* self);
    /* 033 */ bool (*SetFormEditorID)(ActorValueInfo* self, const char* str);
    /* 034 */ bool (*IsParentForm)(ActorValueInfo* self);
    /* 035 */ bool (*IsParentFormTree)(ActorValueInfo* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(ActorValueInfo* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(ActorValueInfo* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(ActorValueInfo* self);
    /* 03A */ bool (*QAvailableInGame)(ActorValueInfo* self);
};
static_assert(sizeof(ActorValueInfo_vtbl) == 0x1D8, "ActorValueInfo vtable");

struct ActorValueInfo : public TESForm, public TESFullName, public TESDescription, public TESIcon {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ActorValueInfo();                   // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void ClearData() override;                  // slot 005  retail: sub_140445b30
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140445d60
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140445ca0

    // flat union member was: const ActorValueInfo_vtbl* vtbl;              // classhdr: vtable access

    char* enumName;                           // 50
    clib::BSFixedString abbreviation;         // 58  BSFixedString
    uint32_t flags;                           // 60  REX::TEnumSet<ActorValueFlag, std::uint32_t>
    uint32_t type;                            // 64  ActorValueType
    clib::BV_ActorValueInfo_computeBaseFunc computeBaseFunc; // 68  DynamicBaseValueFunctor (view: our accesses)
    uint32_t numDependentActorValues;         // 70  std::uint32_t  // src: FO4_PDB (confidence: high) ActorValueInfo::uiNumDependentActorValues (count clamped to 15 and used as copy bound in RegisterActorValue)
    uint32_t unk074;                          // 74  std::uint32_t
    uint32_t unk078;                          // 78  std::uint32_t
    uint32_t unk07C;                          // 7C  std::uint32_t
    uint32_t unk080;                          // 80  std::uint32_t
    uint32_t unk084;                          // 84  std::uint32_t
    uint32_t unk088;                          // 88  std::uint32_t
    uint32_t unk08C;                          // 8C  std::uint32_t
    uint32_t unk090;                          // 90  std::uint32_t
    uint32_t unk094;                          // 94  std::uint32_t
    uint32_t unk098;                          // 98  std::uint32_t
    uint32_t unk09C;                          // 9C  std::uint32_t
    uint32_t unk0A0;                          // A0  std::uint32_t
    uint32_t unk0A4;                          // A4  std::uint32_t
    uint32_t unk0A8;                          // A8  std::uint32_t
    uint32_t unk0AC;                          // AC  std::uint32_t
    uint64_t enumValueCount;                  // B0  std::uint64_t
    char* enumValues[10];                     // B8
    void* skill;                              // 108  Skill*
    uint32_t isNthAICachedCurrentValue;       // 110  std::uint32_t
    uint32_t isNthAICachedMaxValue;           // 114  std::uint32_t
    BGSSkillPerkTreeNode* perkTree;           // 118
    uint32_t perkTreeWidth;                   // 120  std::uint32_t
    uint32_t unk124;                          // 124  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct(unsigned id /* src: GUESS (medium) */, const char* editorID /* src: GUESS (medium) */); // sub_140445700
    SKD_METHOD void* Destruct();                        // sub_1404459a0
    SKD_METHOD long long ClearData_140445b30();         // sub_140445b30
    SKD_METHOD unsigned int InitItemImpl_140445ca0();   // sub_140445ca0
    __declspec(noinline) ActorValueInfo* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_140446cb0
    __declspec(noinline) void GetOrCreateSkillPerkTreeNode();     // sub_1404463e0
    SKD_METHOD bool HasImplicitBaseValue(float* outValue /* src: GUESS (medium) */); // sub_1404434d0
    SKD_METHOD void SetEnumerated(int n /* src: GUESS (medium) */, ...); // sub_140445c30
};

static_assert(sizeof(ActorValueInfo) == 0x128, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, sourceFiles) == 0x08, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, formFlags) == 0x10, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, formID) == 0x14, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, inGameFormFlags) == 0x18, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, formType) == 0x1A, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, pad1B) == 0x1B, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, pad1C) == 0x1C, "ActorValueInfo layout");
// inherit.py: base TESFullName at 0x20 (was offsetof(ActorValueInfo, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(ActorValueInfo, fullName) == 0x28, "ActorValueInfo layout");
// inherit.py: base TESDescription at 0x30 (was offsetof(ActorValueInfo, __vftable_TESDescription_); `inherit.py verify` checks it)
static_assert(offsetof(ActorValueInfo, fileOffset) == 0x38, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, descriptionText) == 0x3C, "ActorValueInfo layout");
// inherit.py: base TESIcon at 0x40 (was offsetof(ActorValueInfo, __vftable_TESIcon_); `inherit.py verify` checks it)
static_assert(offsetof(ActorValueInfo, textureName) == 0x48, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, enumName) == 0x50, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, abbreviation) == 0x58, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, flags) == 0x60, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, type) == 0x64, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, computeBaseFunc) == 0x68, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, numDependentActorValues) == 0x70, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, unk074) == 0x74, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, unk078) == 0x78, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, unk07C) == 0x7C, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, unk080) == 0x80, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, unk084) == 0x84, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, unk088) == 0x88, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, unk08C) == 0x8C, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, unk090) == 0x90, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, unk094) == 0x94, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, unk098) == 0x98, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, unk09C) == 0x9C, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, unk0A0) == 0xA0, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, unk0A4) == 0xA4, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, unk0A8) == 0xA8, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, unk0AC) == 0xAC, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, enumValueCount) == 0xB0, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, enumValues) == 0xB8, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, skill) == 0x108, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, isNthAICachedCurrentValue) == 0x110, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, isNthAICachedMaxValue) == 0x114, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, perkTree) == 0x118, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, perkTreeWidth) == 0x120, "ActorValueInfo layout");
static_assert(offsetof(ActorValueInfo, unk124) == 0x124, "ActorValueInfo layout");
