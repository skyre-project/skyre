// TESLandTexture -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESLandTexture/TESLandTexture.cpp, src/shared/tesforms/TESLandTexture/TESLandTexture_p2.cpp, src/shared/tesforms/TESLandTexture/TESLandTexture_p3.cpp;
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

struct BGSMaterialType;
struct BGSTextureSet;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESGrass;
struct TESObjectREFR;
struct TESLandTexture;

struct QueuedFile;  // classhdr: method type
struct Opaque_1402b6fa0_item;  // classhdr: method type
struct TESLandTexture_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESLandTexture* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESLandTexture* self);
    /* 002 */ void (*ClearDataComponent)(TESLandTexture* self);
    /* 003 */ void (*CopyComponent)(TESLandTexture* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESLandTexture* self);
    /* 005 */ void (*ClearData)(TESLandTexture* self);
    /* 006 */ bool (*Load)(TESLandTexture* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESLandTexture* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESLandTexture* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESLandTexture* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESLandTexture* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESLandTexture* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESLandTexture* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESLandTexture* self, void* buf);
    /* 00E */ void (*SaveGame)(TESLandTexture* self, void* buf);
    /* 00F */ void (*LoadGame)(TESLandTexture* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESLandTexture* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESLandTexture* self, void* buf);
    /* 012 */ void (*Revert)(TESLandTexture* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESLandTexture* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESLandTexture* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESLandTexture* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESLandTexture* self);
    /* 018 */ bool (*GetRandomAnim)(TESLandTexture* self);
    /* 019 */ bool (*GetPlayable)(TESLandTexture* self);
    /* 01A */ bool (*IsHeadingMarker)(TESLandTexture* self);
    /* 01B */ bool (*GetDangerous)(TESLandTexture* self);
    /* 01C */ bool (*QHasCurrents)(TESLandTexture* self);
    /* 01D */ bool (*GetObstacle)(TESLandTexture* self);
    /* 01E */ bool (*QIsLODLandObject)(TESLandTexture* self);
    /* 01F */ bool (*GetOnLocalMap)(TESLandTexture* self);
    /* 020 */ bool (*GetMustUpdate)(TESLandTexture* self);
    /* 021 */ void (*SetOnLocalMap)(TESLandTexture* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESLandTexture* self);
    /* 023 */ void (*SetDelete)(TESLandTexture* self, bool set);
    /* 024 */ void (*SetAltered)(TESLandTexture* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESLandTexture* self);
    /* 026 */ void (*LoadObjectBound)(TESLandTexture* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESLandTexture* self);
    /* 028 */ bool (*IsObject)(TESLandTexture* self);
    /* 029 */ bool (*IsMagicItem)(TESLandTexture* self);
    /* 02A */ bool (*IsWater)(TESLandTexture* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESLandTexture* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESLandTexture* self);
    /* 02D */ uint32_t (*GetRefCount)(TESLandTexture* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESLandTexture* self, void* tag);
    /* 02F */ void (*Copy)(TESLandTexture* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESLandTexture* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESLandTexture* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESLandTexture* self);
    /* 033 */ bool (*SetFormEditorID)(TESLandTexture* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESLandTexture* self);
    /* 035 */ bool (*IsParentFormTree)(TESLandTexture* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESLandTexture* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESLandTexture* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESLandTexture* self);
    /* 03A */ bool (*QAvailableInGame)(TESLandTexture* self);
};
static_assert(sizeof(TESLandTexture_vtbl) == 0x1D8, "TESLandTexture vtable");

struct TESLandTexture : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESLandTexture();                   // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_1402b68d0
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_1402b68f0
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1402b69b0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_1402b6cc0

    // flat union member was: const TESLandTexture_vtbl* vtbl;              // classhdr: vtable access

    BGSTextureSet* textureSet;                // 20
    clib::TEXTURE_HAVOK_DATA havokData;       // 28  TEXTURE_HAVOK_DATA
    BGSMaterialType* materialType;            // 30
    int8_t specularExponent;                  // 38  std::int8_t
    uint8_t pad39;                            // 39  std::uint8_t
    uint16_t pad3A;                           // 3A  std::uint16_t
    int32_t shaderTextureIndex;               // 3C  std::int32_t
    clib::BSSimpleList<TESGrass*> textureGrassList; // 40  BSSimpleList<TESGrass*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESLandTexture* Construct();             // sub_1402b6780
    SKD_METHOD __int64 InitItemImpl_1402b6cc0();        // sub_1402b6cc0
    SKD_METHOD void QueueTexture(unsigned id /* src: GUESS (medium) */, QueuedFile* extra /* src: GUESS (low) */);   // sub_1402b6f70
    SKD_METHOD unsigned GetHavokMaterialType();         // sub_1402b7260
    SKD_METHOD TESLandTexture* DeletingDtor(unsigned int flags);       // sub_1402b73e0
    SKD_METHOD void RefreshMaterialRef(volatile long** refSlot /* src: GUESS (medium) */); // sub_1402b71c0
    SKD_METHOD void AddGrass(Opaque_1402b6fa0_item* item /* src: GUESS (medium) */); // sub_1402b6fa0
    SKD_METHOD unsigned int GetSpecularExponent();      // sub_1402b72e0
    SKD_METHOD float GetHavokRestitution();             // sub_1402b72b0
    SKD_METHOD bool HasShaderTextureIndex();            // sub_1402b7300
};

static_assert(sizeof(TESLandTexture) == 0x50, "TESLandTexture layout");
static_assert(offsetof(TESLandTexture, sourceFiles) == 0x08, "TESLandTexture layout");
static_assert(offsetof(TESLandTexture, formFlags) == 0x10, "TESLandTexture layout");
static_assert(offsetof(TESLandTexture, formID) == 0x14, "TESLandTexture layout");
static_assert(offsetof(TESLandTexture, inGameFormFlags) == 0x18, "TESLandTexture layout");
static_assert(offsetof(TESLandTexture, formType) == 0x1A, "TESLandTexture layout");
static_assert(offsetof(TESLandTexture, pad1B) == 0x1B, "TESLandTexture layout");
static_assert(offsetof(TESLandTexture, pad1C) == 0x1C, "TESLandTexture layout");
static_assert(offsetof(TESLandTexture, textureSet) == 0x20, "TESLandTexture layout");
static_assert(offsetof(TESLandTexture, havokData) == 0x28, "TESLandTexture layout");
static_assert(offsetof(TESLandTexture, materialType) == 0x30, "TESLandTexture layout");
static_assert(offsetof(TESLandTexture, specularExponent) == 0x38, "TESLandTexture layout");
static_assert(offsetof(TESLandTexture, pad39) == 0x39, "TESLandTexture layout");
static_assert(offsetof(TESLandTexture, pad3A) == 0x3A, "TESLandTexture layout");
static_assert(offsetof(TESLandTexture, shaderTextureIndex) == 0x3C, "TESLandTexture layout");
static_assert(offsetof(TESLandTexture, textureGrassList) == 0x40, "TESLandTexture layout");
