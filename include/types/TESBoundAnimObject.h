// TESBoundAnimObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESBoundAnimObject.cpp;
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
struct BGSVoiceType;
struct BaseFormComponent;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESWaterForm;
struct TESBoundAnimObject;

struct TESBoundAnimObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESBoundAnimObject* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESBoundAnimObject* self);
    /* 002 */ void (*ClearDataComponent)(TESBoundAnimObject* self);
    /* 003 */ void (*CopyComponent)(TESBoundAnimObject* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESBoundAnimObject* self);
    /* 005 */ void (*ClearData)(TESBoundAnimObject* self);
    /* 006 */ bool (*Load)(TESBoundAnimObject* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESBoundAnimObject* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESBoundAnimObject* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESBoundAnimObject* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESBoundAnimObject* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESBoundAnimObject* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESBoundAnimObject* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESBoundAnimObject* self, void* buf);
    /* 00E */ void (*SaveGame)(TESBoundAnimObject* self, void* buf);
    /* 00F */ void (*LoadGame)(TESBoundAnimObject* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESBoundAnimObject* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESBoundAnimObject* self, void* buf);
    /* 012 */ void (*Revert)(TESBoundAnimObject* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESBoundAnimObject* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESBoundAnimObject* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESBoundAnimObject* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESBoundAnimObject* self);
    /* 018 */ bool (*GetRandomAnim)(TESBoundAnimObject* self);
    /* 019 */ bool (*GetPlayable)(TESBoundAnimObject* self);
    /* 01A */ bool (*IsHeadingMarker)(TESBoundAnimObject* self);
    /* 01B */ bool (*GetDangerous)(TESBoundAnimObject* self);
    /* 01C */ bool (*QHasCurrents)(TESBoundAnimObject* self);
    /* 01D */ bool (*GetObstacle)(TESBoundAnimObject* self);
    /* 01E */ bool (*QIsLODLandObject)(TESBoundAnimObject* self);
    /* 01F */ bool (*GetOnLocalMap)(TESBoundAnimObject* self);
    /* 020 */ bool (*GetMustUpdate)(TESBoundAnimObject* self);
    /* 021 */ void (*SetOnLocalMap)(TESBoundAnimObject* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESBoundAnimObject* self);
    /* 023 */ void (*SetDelete)(TESBoundAnimObject* self, bool set);
    /* 024 */ void (*SetAltered)(TESBoundAnimObject* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESBoundAnimObject* self);
    /* 026 */ void (*LoadObjectBound)(TESBoundAnimObject* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESBoundAnimObject* self);
    /* 028 */ bool (*IsObject)(TESBoundAnimObject* self);
    /* 029 */ bool (*IsMagicItem)(TESBoundAnimObject* self);
    /* 02A */ bool (*IsWater)(TESBoundAnimObject* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESBoundAnimObject* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESBoundAnimObject* self);
    /* 02D */ uint32_t (*GetRefCount)(TESBoundAnimObject* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESBoundAnimObject* self, void* tag);
    /* 02F */ void (*Copy)(TESBoundAnimObject* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESBoundAnimObject* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESBoundAnimObject* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESBoundAnimObject* self);
    /* 033 */ bool (*SetFormEditorID)(TESBoundAnimObject* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESBoundAnimObject* self);
    /* 035 */ bool (*IsParentFormTree)(TESBoundAnimObject* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESBoundAnimObject* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESBoundAnimObject* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESBoundAnimObject* self);
    /* 03A */ bool (*QAvailableInGame)(TESBoundAnimObject* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESBoundAnimObject* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESBoundAnimObject* self);
    /* 03E */ bool (*IsAutoCalc)(TESBoundAnimObject* self);
    /* 03F */ void (*SetAutoCalc)(TESBoundAnimObject* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESBoundAnimObject* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESBoundAnimObject* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESBoundAnimObject* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESBoundAnimObject* self);
    /* 044 */ bool (*ReplaceModel)(TESBoundAnimObject* self);
    /* 045 */ uint32_t (*IncRef)(TESBoundAnimObject* self);
    /* 046 */ uint32_t (*DecRef)(TESBoundAnimObject* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESBoundAnimObject* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESBoundAnimObject* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESBoundAnimObject* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESBoundAnimObject* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESBoundAnimObject* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESBoundAnimObject* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESBoundAnimObject* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESBoundAnimObject* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESBoundAnimObject* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESBoundAnimObject* self);
    /* 051 */ void (*OnCopyReference)(TESBoundAnimObject* self);
    /* 052 */ void (*OnFinishScale)(TESBoundAnimObject* self);
};
static_assert(sizeof(TESBoundAnimObject_vtbl) == 0x298, "TESBoundAnimObject vtable");

struct TESBoundAnimObject : public TESBoundObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESBoundAnimObject();               // slot 000
    virtual bool IsBoundAnimObject() override;          // slot 03C  retail: sub_140267800
    virtual bool ReplaceModel_4B(const char* str) override; // slot 04B  retail: sub_140279130

    // flat union member was: const TESBoundAnimObject_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESBoundAnimObject* Construct();           // sub_1402790a0
    SKD_METHOD TESBoundAnimObject* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140279140
};

static_assert(sizeof(TESBoundAnimObject) == 0x30, "TESBoundAnimObject layout");
static_assert(offsetof(TESBoundAnimObject, sourceFiles) == 0x08, "TESBoundAnimObject layout");
static_assert(offsetof(TESBoundAnimObject, formFlags) == 0x10, "TESBoundAnimObject layout");
static_assert(offsetof(TESBoundAnimObject, formID) == 0x14, "TESBoundAnimObject layout");
static_assert(offsetof(TESBoundAnimObject, inGameFormFlags) == 0x18, "TESBoundAnimObject layout");
static_assert(offsetof(TESBoundAnimObject, formType) == 0x1A, "TESBoundAnimObject layout");
static_assert(offsetof(TESBoundAnimObject, pad1B) == 0x1B, "TESBoundAnimObject layout");
static_assert(offsetof(TESBoundAnimObject, pad1C) == 0x1C, "TESBoundAnimObject layout");
static_assert(offsetof(TESBoundAnimObject, boundData) == 0x20, "TESBoundAnimObject layout");
static_assert(offsetof(TESBoundAnimObject, pad2C) == 0x2C, "TESBoundAnimObject layout");
