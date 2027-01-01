// TESEyes -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESEyes.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESFullName at 20, TESTexture at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESFullName=20, TESTexture=30
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 20
// inherit.py: was __vftable_TESTexture_ -> the vtable pointer of base TESTexture at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESFullName.h"
#include "types/TESTexture.h"

struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESEyes;

struct TESEyes_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESEyes* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESEyes* self);
    /* 002 */ void (*ClearDataComponent)(TESEyes* self);
    /* 003 */ void (*CopyComponent)(TESEyes* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESEyes* self);
    /* 005 */ void (*ClearData)(TESEyes* self);
    /* 006 */ bool (*Load)(TESEyes* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESEyes* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESEyes* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESEyes* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESEyes* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESEyes* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESEyes* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESEyes* self, void* buf);
    /* 00E */ void (*SaveGame)(TESEyes* self, void* buf);
    /* 00F */ void (*LoadGame)(TESEyes* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESEyes* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESEyes* self, void* buf);
    /* 012 */ void (*Revert)(TESEyes* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESEyes* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESEyes* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESEyes* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESEyes* self);
    /* 018 */ bool (*GetRandomAnim)(TESEyes* self);
    /* 019 */ bool (*GetPlayable)(TESEyes* self);
    /* 01A */ bool (*IsHeadingMarker)(TESEyes* self);
    /* 01B */ bool (*GetDangerous)(TESEyes* self);
    /* 01C */ bool (*QHasCurrents)(TESEyes* self);
    /* 01D */ bool (*GetObstacle)(TESEyes* self);
    /* 01E */ bool (*QIsLODLandObject)(TESEyes* self);
    /* 01F */ bool (*GetOnLocalMap)(TESEyes* self);
    /* 020 */ bool (*GetMustUpdate)(TESEyes* self);
    /* 021 */ void (*SetOnLocalMap)(TESEyes* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESEyes* self);
    /* 023 */ void (*SetDelete)(TESEyes* self, bool set);
    /* 024 */ void (*SetAltered)(TESEyes* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESEyes* self);
    /* 026 */ void (*LoadObjectBound)(TESEyes* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESEyes* self);
    /* 028 */ bool (*IsObject)(TESEyes* self);
    /* 029 */ bool (*IsMagicItem)(TESEyes* self);
    /* 02A */ bool (*IsWater)(TESEyes* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESEyes* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESEyes* self);
    /* 02D */ uint32_t (*GetRefCount)(TESEyes* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESEyes* self, void* tag);
    /* 02F */ void (*Copy)(TESEyes* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESEyes* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESEyes* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESEyes* self);
    /* 033 */ bool (*SetFormEditorID)(TESEyes* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESEyes* self);
    /* 035 */ bool (*IsParentFormTree)(TESEyes* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESEyes* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESEyes* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESEyes* self);
    /* 03A */ bool (*QAvailableInGame)(TESEyes* self);
};
static_assert(sizeof(TESEyes_vtbl) == 0x1D8, "TESEyes vtable");

struct TESEyes : public TESForm, public TESFullName, public TESTexture {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESEyes();                          // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_1403b2fb0
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (high) */) override; // slot 006  sub_1403b2fc0

    // flat union member was: const TESEyes_vtbl* vtbl;                     // classhdr: vtable access

    uint8_t flags;                            // 40  REX::TEnumSet<Flag, std::uint8_t>
    uint8_t pad41;                            // 41  std::uint8_t
    uint16_t pad42;                           // 42  std::uint16_t
    uint32_t pad44;                           // 44  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) TESEyes* Construct();                    // sub_1403b2eb0
    SKD_METHOD void** Destruct();                       // sub_1403b2f40
    SKD_METHOD TESEyes* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_1403b32b0
};

static_assert(sizeof(TESEyes) == 0x48, "TESEyes layout");
static_assert(offsetof(TESEyes, sourceFiles) == 0x08, "TESEyes layout");
static_assert(offsetof(TESEyes, formFlags) == 0x10, "TESEyes layout");
static_assert(offsetof(TESEyes, formID) == 0x14, "TESEyes layout");
static_assert(offsetof(TESEyes, inGameFormFlags) == 0x18, "TESEyes layout");
static_assert(offsetof(TESEyes, formType) == 0x1A, "TESEyes layout");
static_assert(offsetof(TESEyes, pad1B) == 0x1B, "TESEyes layout");
static_assert(offsetof(TESEyes, pad1C) == 0x1C, "TESEyes layout");
// inherit.py: base TESFullName at 0x20 (was offsetof(TESEyes, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESEyes, fullName) == 0x28, "TESEyes layout");
// inherit.py: base TESTexture at 0x30 (was offsetof(TESEyes, __vftable_TESTexture_); `inherit.py verify` checks it)
static_assert(offsetof(TESEyes, textureName) == 0x38, "TESEyes layout");
static_assert(offsetof(TESEyes, flags) == 0x40, "TESEyes layout");
static_assert(offsetof(TESEyes, pad41) == 0x41, "TESEyes layout");
static_assert(offsetof(TESEyes, pad42) == 0x42, "TESEyes layout");
static_assert(offsetof(TESEyes, pad44) == 0x44, "TESEyes layout");
