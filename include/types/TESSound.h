// TESSound -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESSound.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundAnimObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundAnimObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundAnimObject.h"

struct Actor;
struct BGSSoundDescriptorForm;
struct BGSVoiceType;
struct BaseFormComponent;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESWaterForm;
struct TESSound;

struct TESSound_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESSound* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESSound* self);
    /* 002 */ void (*ClearDataComponent)(TESSound* self);
    /* 003 */ void (*CopyComponent)(TESSound* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESSound* self);
    /* 005 */ void (*ClearData)(TESSound* self);
    /* 006 */ bool (*Load)(TESSound* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESSound* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESSound* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESSound* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESSound* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESSound* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESSound* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESSound* self, void* buf);
    /* 00E */ void (*SaveGame)(TESSound* self, void* buf);
    /* 00F */ void (*LoadGame)(TESSound* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESSound* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESSound* self, void* buf);
    /* 012 */ void (*Revert)(TESSound* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESSound* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESSound* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESSound* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESSound* self);
    /* 018 */ bool (*GetRandomAnim)(TESSound* self);
    /* 019 */ bool (*GetPlayable)(TESSound* self);
    /* 01A */ bool (*IsHeadingMarker)(TESSound* self);
    /* 01B */ bool (*GetDangerous)(TESSound* self);
    /* 01C */ bool (*QHasCurrents)(TESSound* self);
    /* 01D */ bool (*GetObstacle)(TESSound* self);
    /* 01E */ bool (*QIsLODLandObject)(TESSound* self);
    /* 01F */ bool (*GetOnLocalMap)(TESSound* self);
    /* 020 */ bool (*GetMustUpdate)(TESSound* self);
    /* 021 */ void (*SetOnLocalMap)(TESSound* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESSound* self);
    /* 023 */ void (*SetDelete)(TESSound* self, bool set);
    /* 024 */ void (*SetAltered)(TESSound* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESSound* self);
    /* 026 */ void (*LoadObjectBound)(TESSound* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESSound* self);
    /* 028 */ bool (*IsObject)(TESSound* self);
    /* 029 */ bool (*IsMagicItem)(TESSound* self);
    /* 02A */ bool (*IsWater)(TESSound* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESSound* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESSound* self);
    /* 02D */ uint32_t (*GetRefCount)(TESSound* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESSound* self, void* tag);
    /* 02F */ void (*Copy)(TESSound* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESSound* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESSound* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESSound* self);
    /* 033 */ bool (*SetFormEditorID)(TESSound* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESSound* self);
    /* 035 */ bool (*IsParentFormTree)(TESSound* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESSound* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESSound* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESSound* self);
    /* 03A */ bool (*QAvailableInGame)(TESSound* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESSound* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESSound* self);
    /* 03E */ bool (*IsAutoCalc)(TESSound* self);
    /* 03F */ void (*SetAutoCalc)(TESSound* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESSound* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESSound* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESSound* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESSound* self);
    /* 044 */ bool (*ReplaceModel)(TESSound* self);
    /* 045 */ uint32_t (*IncRef)(TESSound* self);
    /* 046 */ uint32_t (*DecRef)(TESSound* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESSound* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESSound* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESSound* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESSound* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESSound* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESSound* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESSound* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESSound* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESSound* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESSound* self);
    /* 051 */ void (*OnCopyReference)(TESSound* self);
    /* 052 */ void (*OnFinishScale)(TESSound* self);
};
static_assert(sizeof(TESSound_vtbl) == 0x298, "TESSound vtable");

struct TESSound : public TESBoundAnimObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESSound();                         // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_140388880
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140388640
    virtual void InitItemImpl() override;               // slot 013  retail: sub_1403887e0
    virtual SKD_METHOD bool SetFormEditorID(const char* name) override; // slot 033  sub_140388620
    virtual void UnClone3D(TESObjectREFR* ref /* src: GUESS (high) */) override; // slot 041  retail: sub_140388870
    virtual NiAVObject* Clone3D_4A(TESObjectREFR* ref) override; // slot 04A  retail: sub_140388860

    // flat union member was: const TESSound_vtbl* vtbl;                    // classhdr: vtable access

    BGSSoundDescriptorForm* descriptor;       // 30

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESSound* Construct_1403885c0();                   // sub_1403885c0
    SKD_METHOD long long InitItemImpl_1403887e0();      // sub_1403887e0
    SKD_METHOD TESSound* DeletingDtor(unsigned char deleteFlags /* src: GUESS (medium) */);       // sub_1403888d0
};

static_assert(sizeof(TESSound) == 0x38, "TESSound layout");
static_assert(offsetof(TESSound, sourceFiles) == 0x08, "TESSound layout");
static_assert(offsetof(TESSound, formFlags) == 0x10, "TESSound layout");
static_assert(offsetof(TESSound, formID) == 0x14, "TESSound layout");
static_assert(offsetof(TESSound, inGameFormFlags) == 0x18, "TESSound layout");
static_assert(offsetof(TESSound, formType) == 0x1A, "TESSound layout");
static_assert(offsetof(TESSound, pad1B) == 0x1B, "TESSound layout");
static_assert(offsetof(TESSound, pad1C) == 0x1C, "TESSound layout");
static_assert(offsetof(TESSound, boundData) == 0x20, "TESSound layout");
static_assert(offsetof(TESSound, pad2C) == 0x2C, "TESSound layout");
static_assert(offsetof(TESSound, descriptor) == 0x30, "TESSound layout");
