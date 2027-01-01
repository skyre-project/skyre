// BGSCollisionLayer -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSCollisionLayer/BGSCollisionLayer.cpp, src/shared/tesforms/BGSCollisionLayer/BGSCollisionLayer_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESDescription at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESDescription=20
// inherit.py: was __vftable_TESDescription_ -> the vtable pointer of base TESDescription at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESDescription.h"

struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSCollisionLayer;

struct BGSCollisionLayer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSCollisionLayer* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSCollisionLayer* self);
    /* 002 */ void (*ClearDataComponent)(BGSCollisionLayer* self);
    /* 003 */ void (*CopyComponent)(BGSCollisionLayer* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSCollisionLayer* self);
    /* 005 */ void (*ClearData)(BGSCollisionLayer* self);
    /* 006 */ bool (*Load)(BGSCollisionLayer* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSCollisionLayer* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSCollisionLayer* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSCollisionLayer* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSCollisionLayer* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSCollisionLayer* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSCollisionLayer* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSCollisionLayer* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSCollisionLayer* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSCollisionLayer* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSCollisionLayer* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSCollisionLayer* self, void* buf);
    /* 012 */ void (*Revert)(BGSCollisionLayer* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSCollisionLayer* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSCollisionLayer* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSCollisionLayer* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSCollisionLayer* self);
    /* 018 */ bool (*GetRandomAnim)(BGSCollisionLayer* self);
    /* 019 */ bool (*GetPlayable)(BGSCollisionLayer* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSCollisionLayer* self);
    /* 01B */ bool (*GetDangerous)(BGSCollisionLayer* self);
    /* 01C */ bool (*QHasCurrents)(BGSCollisionLayer* self);
    /* 01D */ bool (*GetObstacle)(BGSCollisionLayer* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSCollisionLayer* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSCollisionLayer* self);
    /* 020 */ bool (*GetMustUpdate)(BGSCollisionLayer* self);
    /* 021 */ void (*SetOnLocalMap)(BGSCollisionLayer* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSCollisionLayer* self);
    /* 023 */ void (*SetDelete)(BGSCollisionLayer* self, bool set);
    /* 024 */ void (*SetAltered)(BGSCollisionLayer* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSCollisionLayer* self);
    /* 026 */ void (*LoadObjectBound)(BGSCollisionLayer* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSCollisionLayer* self);
    /* 028 */ bool (*IsObject)(BGSCollisionLayer* self);
    /* 029 */ bool (*IsMagicItem)(BGSCollisionLayer* self);
    /* 02A */ bool (*IsWater)(BGSCollisionLayer* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSCollisionLayer* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSCollisionLayer* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSCollisionLayer* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSCollisionLayer* self, void* tag);
    /* 02F */ void (*Copy)(BGSCollisionLayer* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSCollisionLayer* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSCollisionLayer* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSCollisionLayer* self);
    /* 033 */ bool (*SetFormEditorID)(BGSCollisionLayer* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSCollisionLayer* self);
    /* 035 */ bool (*IsParentFormTree)(BGSCollisionLayer* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSCollisionLayer* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSCollisionLayer* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSCollisionLayer* self);
    /* 03A */ bool (*QAvailableInGame)(BGSCollisionLayer* self);
};
static_assert(sizeof(BGSCollisionLayer_vtbl) == 0x1D8, "BGSCollisionLayer vtable");

struct BGSCollisionLayer : public TESForm, public TESDescription {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSCollisionLayer();                // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_14031aa10
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_14031a420
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_14031a830
    virtual void SetDelete(bool set) override;          // slot 023  retail: sub_14031aa40

    // flat union member was: const BGSCollisionLayer_vtbl* vtbl;           // classhdr: vtable access

    uint32_t collisionIdx;                    // 30  std::uint32_t
    clib::Color debugColor;                   // 34  Color
    uint32_t flags;                           // 38  REX::TEnumSet<FLAG, std::uint32_t>
    uint32_t pad3C;                           // 3C  std::uint32_t
    clib::BSFixedString name;                 // 40  BSFixedString
    clib::BSTArray<BGSCollisionLayer*> collidesWith; // 48  BSTArray<BGSCollisionLayer*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSCollisionLayer* Construct();           // sub_14031a2e0
    SKD_METHOD uint64_t GenerateBitField();             // sub_14031aa50
    SKD_METHOD BGSCollisionLayer* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14031ae40
    __declspec(noinline) void ReleaseData();                      // sub_14031acb0
    SKD_METHOD void Destruct();                         // sub_14031a370
    __declspec(noinline) void ReleaseEntries() noexcept;       // sub_14031ad00
};

static_assert(sizeof(BGSCollisionLayer) == 0x60, "BGSCollisionLayer layout");
static_assert(offsetof(BGSCollisionLayer, sourceFiles) == 0x08, "BGSCollisionLayer layout");
static_assert(offsetof(BGSCollisionLayer, formFlags) == 0x10, "BGSCollisionLayer layout");
static_assert(offsetof(BGSCollisionLayer, formID) == 0x14, "BGSCollisionLayer layout");
static_assert(offsetof(BGSCollisionLayer, inGameFormFlags) == 0x18, "BGSCollisionLayer layout");
static_assert(offsetof(BGSCollisionLayer, formType) == 0x1A, "BGSCollisionLayer layout");
static_assert(offsetof(BGSCollisionLayer, pad1B) == 0x1B, "BGSCollisionLayer layout");
static_assert(offsetof(BGSCollisionLayer, pad1C) == 0x1C, "BGSCollisionLayer layout");
// inherit.py: base TESDescription at 0x20 (was offsetof(BGSCollisionLayer, __vftable_TESDescription_); `inherit.py verify` checks it)
static_assert(offsetof(BGSCollisionLayer, fileOffset) == 0x28, "BGSCollisionLayer layout");
static_assert(offsetof(BGSCollisionLayer, descriptionText) == 0x2C, "BGSCollisionLayer layout");
static_assert(offsetof(BGSCollisionLayer, collisionIdx) == 0x30, "BGSCollisionLayer layout");
static_assert(offsetof(BGSCollisionLayer, debugColor) == 0x34, "BGSCollisionLayer layout");
static_assert(offsetof(BGSCollisionLayer, flags) == 0x38, "BGSCollisionLayer layout");
static_assert(offsetof(BGSCollisionLayer, pad3C) == 0x3C, "BGSCollisionLayer layout");
static_assert(offsetof(BGSCollisionLayer, name) == 0x40, "BGSCollisionLayer layout");
static_assert(offsetof(BGSCollisionLayer, collidesWith) == 0x48, "BGSCollisionLayer layout");
