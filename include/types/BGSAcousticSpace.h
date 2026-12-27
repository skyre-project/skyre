// BGSAcousticSpace -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSAcousticSpace.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundObject.h"

struct Actor;
struct BGSReverbParameters;
struct BGSSoundDescriptorForm;
struct BGSVoiceType;
struct BaseFormComponent;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESRegion;
struct TESWaterForm;
struct BGSAcousticSpace;

struct BGSAcousticSpace_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSAcousticSpace* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSAcousticSpace* self);
    /* 002 */ void (*ClearDataComponent)(BGSAcousticSpace* self);
    /* 003 */ void (*CopyComponent)(BGSAcousticSpace* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSAcousticSpace* self);
    /* 005 */ void (*ClearData)(BGSAcousticSpace* self);
    /* 006 */ bool (*Load)(BGSAcousticSpace* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSAcousticSpace* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSAcousticSpace* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSAcousticSpace* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSAcousticSpace* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSAcousticSpace* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSAcousticSpace* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSAcousticSpace* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSAcousticSpace* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSAcousticSpace* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSAcousticSpace* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSAcousticSpace* self, void* buf);
    /* 012 */ void (*Revert)(BGSAcousticSpace* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSAcousticSpace* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSAcousticSpace* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSAcousticSpace* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSAcousticSpace* self);
    /* 018 */ bool (*GetRandomAnim)(BGSAcousticSpace* self);
    /* 019 */ bool (*GetPlayable)(BGSAcousticSpace* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSAcousticSpace* self);
    /* 01B */ bool (*GetDangerous)(BGSAcousticSpace* self);
    /* 01C */ bool (*QHasCurrents)(BGSAcousticSpace* self);
    /* 01D */ bool (*GetObstacle)(BGSAcousticSpace* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSAcousticSpace* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSAcousticSpace* self);
    /* 020 */ bool (*GetMustUpdate)(BGSAcousticSpace* self);
    /* 021 */ void (*SetOnLocalMap)(BGSAcousticSpace* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSAcousticSpace* self);
    /* 023 */ void (*SetDelete)(BGSAcousticSpace* self, bool set);
    /* 024 */ void (*SetAltered)(BGSAcousticSpace* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSAcousticSpace* self);
    /* 026 */ void (*LoadObjectBound)(BGSAcousticSpace* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSAcousticSpace* self);
    /* 028 */ bool (*IsObject)(BGSAcousticSpace* self);
    /* 029 */ bool (*IsMagicItem)(BGSAcousticSpace* self);
    /* 02A */ bool (*IsWater)(BGSAcousticSpace* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSAcousticSpace* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSAcousticSpace* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSAcousticSpace* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSAcousticSpace* self, void* tag);
    /* 02F */ void (*Copy)(BGSAcousticSpace* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSAcousticSpace* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSAcousticSpace* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSAcousticSpace* self);
    /* 033 */ bool (*SetFormEditorID)(BGSAcousticSpace* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSAcousticSpace* self);
    /* 035 */ bool (*IsParentFormTree)(BGSAcousticSpace* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSAcousticSpace* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSAcousticSpace* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSAcousticSpace* self);
    /* 03A */ bool (*QAvailableInGame)(BGSAcousticSpace* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(BGSAcousticSpace* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(BGSAcousticSpace* self);
    /* 03E */ bool (*IsAutoCalc)(BGSAcousticSpace* self);
    /* 03F */ void (*SetAutoCalc)(BGSAcousticSpace* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(BGSAcousticSpace* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(BGSAcousticSpace* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(BGSAcousticSpace* self);
    /* 043 */ bool (*IsOcclusionMarker)(BGSAcousticSpace* self);
    /* 044 */ bool (*ReplaceModel)(BGSAcousticSpace* self);
    /* 045 */ uint32_t (*IncRef)(BGSAcousticSpace* self);
    /* 046 */ uint32_t (*DecRef)(BGSAcousticSpace* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(BGSAcousticSpace* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(BGSAcousticSpace* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(BGSAcousticSpace* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(BGSAcousticSpace* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(BGSAcousticSpace* self, const char* str);
    /* 04C */ bool (*GetActivateText)(BGSAcousticSpace* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(BGSAcousticSpace* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(BGSAcousticSpace* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(BGSAcousticSpace* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(BGSAcousticSpace* self);
    /* 051 */ void (*OnCopyReference)(BGSAcousticSpace* self);
    /* 052 */ void (*OnFinishScale)(BGSAcousticSpace* self);
};
static_assert(sizeof(BGSAcousticSpace_vtbl) == 0x298, "BGSAcousticSpace vtable");

struct BGSAcousticSpace : public TESBoundObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSAcousticSpace();                 // slot 000
    virtual void InitializeData() override;             // slot 004  retail: sub_140315990
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1403159b0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140315bf0
    virtual void UnClone3D(TESObjectREFR* ref /* src: GUESS (high) */) override; // slot 041  retail: sub_140315d00
    virtual NiAVObject* Clone3D_4A(TESObjectREFR* ref) override; // slot 04A  retail: sub_140315cf0

    // flat union member was: const BGSAcousticSpace_vtbl* vtbl;            // classhdr: vtable access

    BGSSoundDescriptorForm* loopingSound;     // 30
    TESRegion* soundRegion;                   // 38
    BGSReverbParameters* reverbType;          // 40

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSAcousticSpace* Construct();           // sub_140315930
    SKD_METHOD unsigned int InitItemImpl_140315bf0();   // sub_140315bf0
    SKD_METHOD BGSAcousticSpace* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140315d50
};

static_assert(sizeof(BGSAcousticSpace) == 0x48, "BGSAcousticSpace layout");
static_assert(offsetof(BGSAcousticSpace, sourceFiles) == 0x08, "BGSAcousticSpace layout");
static_assert(offsetof(BGSAcousticSpace, formFlags) == 0x10, "BGSAcousticSpace layout");
static_assert(offsetof(BGSAcousticSpace, formID) == 0x14, "BGSAcousticSpace layout");
static_assert(offsetof(BGSAcousticSpace, inGameFormFlags) == 0x18, "BGSAcousticSpace layout");
static_assert(offsetof(BGSAcousticSpace, formType) == 0x1A, "BGSAcousticSpace layout");
static_assert(offsetof(BGSAcousticSpace, pad1B) == 0x1B, "BGSAcousticSpace layout");
static_assert(offsetof(BGSAcousticSpace, pad1C) == 0x1C, "BGSAcousticSpace layout");
static_assert(offsetof(BGSAcousticSpace, boundData) == 0x20, "BGSAcousticSpace layout");
static_assert(offsetof(BGSAcousticSpace, pad2C) == 0x2C, "BGSAcousticSpace layout");
static_assert(offsetof(BGSAcousticSpace, loopingSound) == 0x30, "BGSAcousticSpace layout");
static_assert(offsetof(BGSAcousticSpace, soundRegion) == 0x38, "BGSAcousticSpace layout");
static_assert(offsetof(BGSAcousticSpace, reverbType) == 0x40, "BGSAcousticSpace layout");
