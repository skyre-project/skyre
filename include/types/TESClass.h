// TESClass -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESClass.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESFullName at 20, TESDescription at 30, TESTexture at 40 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESFullName=20, TESDescription=30, TESTexture=40
// inherit.py: was __vftable_TESDescription_ -> the vtable pointer of base TESDescription at 30
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 20
// inherit.py: was __vftable_TESTexture_ -> the vtable pointer of base TESTexture at 40
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESFullName.h"
#include "types/TESDescription.h"
#include "types/TESTexture.h"

struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESClass;

struct TESClass_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESClass* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESClass* self);
    /* 002 */ void (*ClearDataComponent)(TESClass* self);
    /* 003 */ void (*CopyComponent)(TESClass* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESClass* self);
    /* 005 */ void (*ClearData)(TESClass* self);
    /* 006 */ bool (*Load)(TESClass* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESClass* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESClass* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESClass* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESClass* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESClass* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESClass* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESClass* self, void* buf);
    /* 00E */ void (*SaveGame)(TESClass* self, void* buf);
    /* 00F */ void (*LoadGame)(TESClass* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESClass* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESClass* self, void* buf);
    /* 012 */ void (*Revert)(TESClass* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESClass* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESClass* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESClass* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESClass* self);
    /* 018 */ bool (*GetRandomAnim)(TESClass* self);
    /* 019 */ bool (*GetPlayable)(TESClass* self);
    /* 01A */ bool (*IsHeadingMarker)(TESClass* self);
    /* 01B */ bool (*GetDangerous)(TESClass* self);
    /* 01C */ bool (*QHasCurrents)(TESClass* self);
    /* 01D */ bool (*GetObstacle)(TESClass* self);
    /* 01E */ bool (*QIsLODLandObject)(TESClass* self);
    /* 01F */ bool (*GetOnLocalMap)(TESClass* self);
    /* 020 */ bool (*GetMustUpdate)(TESClass* self);
    /* 021 */ void (*SetOnLocalMap)(TESClass* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESClass* self);
    /* 023 */ void (*SetDelete)(TESClass* self, bool set);
    /* 024 */ void (*SetAltered)(TESClass* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESClass* self);
    /* 026 */ void (*LoadObjectBound)(TESClass* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESClass* self);
    /* 028 */ bool (*IsObject)(TESClass* self);
    /* 029 */ bool (*IsMagicItem)(TESClass* self);
    /* 02A */ bool (*IsWater)(TESClass* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESClass* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESClass* self);
    /* 02D */ uint32_t (*GetRefCount)(TESClass* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESClass* self, void* tag);
    /* 02F */ void (*Copy)(TESClass* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESClass* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESClass* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESClass* self);
    /* 033 */ bool (*SetFormEditorID)(TESClass* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESClass* self);
    /* 035 */ bool (*IsParentFormTree)(TESClass* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESClass* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESClass* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESClass* self);
    /* 03A */ bool (*QAvailableInGame)(TESClass* self);
};
static_assert(sizeof(TESClass_vtbl) == 0x1D8, "TESClass vtable");

struct TESClass : public TESForm, public TESFullName, public TESDescription, public TESTexture {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESClass();                         // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_1403b2890
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1403b28d0
    virtual void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00E  retail: sub_1403b2b90
    virtual void LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (high) */) override; // slot 00F  retail: sub_1403b2ba0
    virtual void Revert(BGSLoadFormBuffer* buf) override; // slot 012  retail: sub_1403b2bb0

    // flat union member was: const TESClass_vtbl* vtbl;                    // classhdr: vtable access

    clib::CLASS_DATA data;                    // 50  CLASS_DATA
    uint32_t pad74;                           // 74  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_1403b2810
    SKD_METHOD TESClass* DeletingDtor(unsigned int freeFlag /* src: GUESS (high) */);       // sub_1403b2c20
    SKD_METHOD unsigned int GetMaximumTrainingLevel();  // sub_1403b2b10
};

static_assert(sizeof(TESClass) == 0x78, "TESClass layout");
static_assert(offsetof(TESClass, sourceFiles) == 0x08, "TESClass layout");
static_assert(offsetof(TESClass, formFlags) == 0x10, "TESClass layout");
static_assert(offsetof(TESClass, formID) == 0x14, "TESClass layout");
static_assert(offsetof(TESClass, inGameFormFlags) == 0x18, "TESClass layout");
static_assert(offsetof(TESClass, formType) == 0x1A, "TESClass layout");
static_assert(offsetof(TESClass, pad1B) == 0x1B, "TESClass layout");
static_assert(offsetof(TESClass, pad1C) == 0x1C, "TESClass layout");
// inherit.py: base TESFullName at 0x20 (was offsetof(TESClass, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESClass, fullName) == 0x28, "TESClass layout");
// inherit.py: base TESDescription at 0x30 (was offsetof(TESClass, __vftable_TESDescription_); `inherit.py verify` checks it)
static_assert(offsetof(TESClass, fileOffset) == 0x38, "TESClass layout");
static_assert(offsetof(TESClass, descriptionText) == 0x3C, "TESClass layout");
// inherit.py: base TESTexture at 0x40 (was offsetof(TESClass, __vftable_TESTexture_); `inherit.py verify` checks it)
static_assert(offsetof(TESClass, textureName) == 0x48, "TESClass layout");
static_assert(offsetof(TESClass, data) == 0x50, "TESClass layout");
static_assert(offsetof(TESClass, pad74) == 0x74, "TESClass layout");
