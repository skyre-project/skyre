// TESObjectANIO -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObjectANIO.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESModelTextureSwap at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESModelTextureSwap=20
// inherit.py: was __vftable_TESModelTextureSwap_ -> the vtable pointer of base TESModelTextureSwap at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESModelTextureSwap.h"

struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESObjectANIO;

struct TESObjectANIO_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESObjectANIO* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESObjectANIO* self);
    /* 002 */ void (*ClearDataComponent)(TESObjectANIO* self);
    /* 003 */ void (*CopyComponent)(TESObjectANIO* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESObjectANIO* self);
    /* 005 */ void (*ClearData)(TESObjectANIO* self);
    /* 006 */ bool (*Load)(TESObjectANIO* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESObjectANIO* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESObjectANIO* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESObjectANIO* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESObjectANIO* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESObjectANIO* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESObjectANIO* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESObjectANIO* self, void* buf);
    /* 00E */ void (*SaveGame)(TESObjectANIO* self, void* buf);
    /* 00F */ void (*LoadGame)(TESObjectANIO* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESObjectANIO* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESObjectANIO* self, void* buf);
    /* 012 */ void (*Revert)(TESObjectANIO* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESObjectANIO* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESObjectANIO* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESObjectANIO* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESObjectANIO* self);
    /* 018 */ bool (*GetRandomAnim)(TESObjectANIO* self);
    /* 019 */ bool (*GetPlayable)(TESObjectANIO* self);
    /* 01A */ bool (*IsHeadingMarker)(TESObjectANIO* self);
    /* 01B */ bool (*GetDangerous)(TESObjectANIO* self);
    /* 01C */ bool (*QHasCurrents)(TESObjectANIO* self);
    /* 01D */ bool (*GetObstacle)(TESObjectANIO* self);
    /* 01E */ bool (*QIsLODLandObject)(TESObjectANIO* self);
    /* 01F */ bool (*GetOnLocalMap)(TESObjectANIO* self);
    /* 020 */ bool (*GetMustUpdate)(TESObjectANIO* self);
    /* 021 */ void (*SetOnLocalMap)(TESObjectANIO* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESObjectANIO* self);
    /* 023 */ void (*SetDelete)(TESObjectANIO* self, bool set);
    /* 024 */ void (*SetAltered)(TESObjectANIO* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESObjectANIO* self);
    /* 026 */ void (*LoadObjectBound)(TESObjectANIO* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESObjectANIO* self);
    /* 028 */ bool (*IsObject)(TESObjectANIO* self);
    /* 029 */ bool (*IsMagicItem)(TESObjectANIO* self);
    /* 02A */ bool (*IsWater)(TESObjectANIO* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESObjectANIO* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESObjectANIO* self);
    /* 02D */ uint32_t (*GetRefCount)(TESObjectANIO* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESObjectANIO* self, void* tag);
    /* 02F */ void (*Copy)(TESObjectANIO* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESObjectANIO* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESObjectANIO* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESObjectANIO* self);
    /* 033 */ bool (*SetFormEditorID)(TESObjectANIO* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESObjectANIO* self);
    /* 035 */ bool (*IsParentFormTree)(TESObjectANIO* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESObjectANIO* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESObjectANIO* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESObjectANIO* self);
    /* 03A */ bool (*QAvailableInGame)(TESObjectANIO* self);
};
static_assert(sizeof(TESObjectANIO_vtbl) == 0x1D8, "TESObjectANIO vtable");

struct TESObjectANIO : public TESForm, public TESModelTextureSwap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESObjectANIO();                    // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_14027b750
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14027b9b0
    virtual const char* GetFormEditorID() override;     // slot 032  retail: sub_14027bb70
    virtual SKD_METHOD bool SetFormEditorID(const char* str /* src: GUESS (high) */) override; // slot 033  sub_14027b9f0

    // flat union member was: const TESObjectANIO_vtbl* vtbl;               // classhdr: vtable access

    clib::BSFixedString formEditorID;         // 58  BSFixedString
    clib::BSFixedString unloadEventName;      // 60  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESObjectANIO* Construct();              // sub_14027b620
    __declspec(noinline) void Destruct();                         // sub_14027b6e0
    SKD_METHOD unsigned int InitItemImpl_14027b9b0();   // sub_14027b9b0
    SKD_METHOD TESObjectANIO* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_14027bae0
};

static_assert(sizeof(TESObjectANIO) == 0x68, "TESObjectANIO layout");
static_assert(offsetof(TESObjectANIO, sourceFiles) == 0x08, "TESObjectANIO layout");
static_assert(offsetof(TESObjectANIO, formFlags) == 0x10, "TESObjectANIO layout");
static_assert(offsetof(TESObjectANIO, formID) == 0x14, "TESObjectANIO layout");
static_assert(offsetof(TESObjectANIO, inGameFormFlags) == 0x18, "TESObjectANIO layout");
static_assert(offsetof(TESObjectANIO, formType) == 0x1A, "TESObjectANIO layout");
static_assert(offsetof(TESObjectANIO, pad1B) == 0x1B, "TESObjectANIO layout");
static_assert(offsetof(TESObjectANIO, pad1C) == 0x1C, "TESObjectANIO layout");
// inherit.py: base TESModelTextureSwap at 0x20 (was offsetof(TESObjectANIO, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectANIO, model) == 0x28, "TESObjectANIO layout");
static_assert(offsetof(TESObjectANIO, textures) == 0x30, "TESObjectANIO layout");
static_assert(offsetof(TESObjectANIO, addons) == 0x38, "TESObjectANIO layout");
static_assert(offsetof(TESObjectANIO, numTextures) == 0x40, "TESObjectANIO layout");
static_assert(offsetof(TESObjectANIO, numAddons) == 0x42, "TESObjectANIO layout");
static_assert(offsetof(TESObjectANIO, pad24) == 0x44, "TESObjectANIO layout");
static_assert(offsetof(TESObjectANIO, alternateTextures) == 0x48, "TESObjectANIO layout");
static_assert(offsetof(TESObjectANIO, numAlternateTextures) == 0x50, "TESObjectANIO layout");
static_assert(offsetof(TESObjectANIO, pad34) == 0x54, "TESObjectANIO layout");
static_assert(offsetof(TESObjectANIO, formEditorID) == 0x58, "TESObjectANIO layout");
static_assert(offsetof(TESObjectANIO, unloadEventName) == 0x60, "TESObjectANIO layout");
