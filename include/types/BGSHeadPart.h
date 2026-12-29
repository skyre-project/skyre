// BGSHeadPart -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSHeadPart/BGSHeadPart.cpp, src/shared/tesforms/BGSHeadPart/BGSHeadPart_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESFullName at 20, TESModelTextureSwap at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESFullName=20, TESModelTextureSwap=30
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 20
// inherit.py: was __vftable_TESModelTextureSwap_ -> the vtable pointer of base TESModelTextureSwap at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESFullName.h"
#include "types/TESModelTextureSwap.h"

struct BGSColorForm;
struct BGSListForm;
struct BGSTextureSet;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSHeadPart;

struct Struct_1403ca230;  // classhdr: method type
struct BGSHeadPart_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSHeadPart* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSHeadPart* self);
    /* 002 */ void (*ClearDataComponent)(BGSHeadPart* self);
    /* 003 */ void (*CopyComponent)(BGSHeadPart* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSHeadPart* self);
    /* 005 */ void (*ClearData)(BGSHeadPart* self);
    /* 006 */ bool (*Load)(BGSHeadPart* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSHeadPart* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSHeadPart* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSHeadPart* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSHeadPart* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSHeadPart* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSHeadPart* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSHeadPart* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSHeadPart* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSHeadPart* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSHeadPart* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSHeadPart* self, void* buf);
    /* 012 */ void (*Revert)(BGSHeadPart* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSHeadPart* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSHeadPart* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSHeadPart* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSHeadPart* self);
    /* 018 */ bool (*GetRandomAnim)(BGSHeadPart* self);
    /* 019 */ bool (*GetPlayable)(BGSHeadPart* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSHeadPart* self);
    /* 01B */ bool (*GetDangerous)(BGSHeadPart* self);
    /* 01C */ bool (*QHasCurrents)(BGSHeadPart* self);
    /* 01D */ bool (*GetObstacle)(BGSHeadPart* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSHeadPart* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSHeadPart* self);
    /* 020 */ bool (*GetMustUpdate)(BGSHeadPart* self);
    /* 021 */ void (*SetOnLocalMap)(BGSHeadPart* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSHeadPart* self);
    /* 023 */ void (*SetDelete)(BGSHeadPart* self, bool set);
    /* 024 */ void (*SetAltered)(BGSHeadPart* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSHeadPart* self);
    /* 026 */ void (*LoadObjectBound)(BGSHeadPart* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSHeadPart* self);
    /* 028 */ bool (*IsObject)(BGSHeadPart* self);
    /* 029 */ bool (*IsMagicItem)(BGSHeadPart* self);
    /* 02A */ bool (*IsWater)(BGSHeadPart* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSHeadPart* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSHeadPart* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSHeadPart* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSHeadPart* self, void* tag);
    /* 02F */ void (*Copy)(BGSHeadPart* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSHeadPart* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSHeadPart* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSHeadPart* self);
    /* 033 */ bool (*SetFormEditorID)(BGSHeadPart* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSHeadPart* self);
    /* 035 */ bool (*IsParentFormTree)(BGSHeadPart* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSHeadPart* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSHeadPart* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSHeadPart* self);
    /* 03A */ bool (*QAvailableInGame)(BGSHeadPart* self);
};
static_assert(sizeof(BGSHeadPart_vtbl) == 0x1D8, "BGSHeadPart vtable");

struct BGSHeadPart : public TESForm, public TESFullName, public TESModelTextureSwap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSHeadPart();                      // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_140390190
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_140390200
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140390280
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140390760
    virtual const char* GetFormEditorID() override;     // slot 032  retail: sub_140391020
    virtual SKD_METHOD bool SetFormEditorID(const char* str) override; // slot 033  sub_140391210

    // flat union member was: const BGSHeadPart_vtbl* vtbl;                 // classhdr: vtable access

    uint8_t flags;                            // 68  REX::TEnumSet<Flag, std::uint8_t>
    uint8_t pad069;                           // 69  std::uint8_t
    uint16_t pad06A;                          // 6A  std::uint16_t
    uint32_t type;                            // 6C  REX::TEnumSet<HeadPartType, std::uint32_t>
    clib::BSTArray<BGSHeadPart*> extraParts;  // 70  BSTArray<BGSHeadPart*>
    BGSTextureSet* textureSet;                // 88
    unsigned char morphs[0x78];                        // 90  TESModelTri [MorphIndices::kTotal]
    BGSColorForm* color;                      // 108
    BGSListForm* validRaces;                  // 110
    clib::BSFixedString formEditorID;         // 118  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSHeadPart* Construct();                // sub_14038ff30
    SKD_METHOD long long InitItemImpl_140390760();      // sub_140390760
    SKD_METHOD void BroadcastToChildren(Struct_1403ca230* ctx /* src: GUESS (medium) */); // sub_1403ca230
    SKD_METHOD void PrecacheHeadPartData();                    // sub_14096a860
    SKD_METHOD void sub_140972500(long long* ctx /* src: GUESS (low) */); // sub_140972500
    SKD_METHOD bool GetIsValidForRace(TESForm* arg /* src: GUESS (low) */); // sub_140390a20
    SKD_METHOD BGSHeadPart* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_140390e30
    SKD_METHOD bool TestFlags();                        // sub_1403909e0
    static SKD_METHOD bool GetMustHeadPartBeUnique(int value /* src: GUESS (low) */); // sub_140390a50
};

static_assert(sizeof(BGSHeadPart) == 0x120, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, sourceFiles) == 0x08, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, formFlags) == 0x10, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, formID) == 0x14, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, inGameFormFlags) == 0x18, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, formType) == 0x1A, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, pad1B) == 0x1B, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, pad1C) == 0x1C, "BGSHeadPart layout");
// inherit.py: base TESFullName at 0x20 (was offsetof(BGSHeadPart, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(BGSHeadPart, fullName) == 0x28, "BGSHeadPart layout");
// inherit.py: base TESModelTextureSwap at 0x30 (was offsetof(BGSHeadPart, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(BGSHeadPart, model) == 0x38, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, textures) == 0x40, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, addons) == 0x48, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, numTextures) == 0x50, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, numAddons) == 0x52, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, pad24) == 0x54, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, alternateTextures) == 0x58, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, numAlternateTextures) == 0x60, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, pad34) == 0x64, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, flags) == 0x68, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, pad069) == 0x69, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, pad06A) == 0x6A, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, type) == 0x6C, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, extraParts) == 0x70, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, textureSet) == 0x88, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, morphs) == 0x90, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, color) == 0x108, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, validRaces) == 0x110, "BGSHeadPart layout");
static_assert(offsetof(BGSHeadPart, formEditorID) == 0x118, "BGSHeadPart layout");
