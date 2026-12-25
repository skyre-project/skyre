// BGSDualCastData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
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
struct BGSDualCastData;

struct BGSDualCastData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSDualCastData* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSDualCastData* self);
    /* 002 */ void (*ClearDataComponent)(BGSDualCastData* self);
    /* 003 */ void (*CopyComponent)(BGSDualCastData* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSDualCastData* self);
    /* 005 */ void (*ClearData)(BGSDualCastData* self);
    /* 006 */ bool (*Load)(BGSDualCastData* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSDualCastData* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSDualCastData* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSDualCastData* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSDualCastData* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSDualCastData* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSDualCastData* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSDualCastData* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSDualCastData* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSDualCastData* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSDualCastData* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSDualCastData* self, void* buf);
    /* 012 */ void (*Revert)(BGSDualCastData* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSDualCastData* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSDualCastData* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSDualCastData* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSDualCastData* self);
    /* 018 */ bool (*GetRandomAnim)(BGSDualCastData* self);
    /* 019 */ bool (*GetPlayable)(BGSDualCastData* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSDualCastData* self);
    /* 01B */ bool (*GetDangerous)(BGSDualCastData* self);
    /* 01C */ bool (*QHasCurrents)(BGSDualCastData* self);
    /* 01D */ bool (*GetObstacle)(BGSDualCastData* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSDualCastData* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSDualCastData* self);
    /* 020 */ bool (*GetMustUpdate)(BGSDualCastData* self);
    /* 021 */ void (*SetOnLocalMap)(BGSDualCastData* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSDualCastData* self);
    /* 023 */ void (*SetDelete)(BGSDualCastData* self, bool set);
    /* 024 */ void (*SetAltered)(BGSDualCastData* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSDualCastData* self);
    /* 026 */ void (*LoadObjectBound)(BGSDualCastData* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSDualCastData* self);
    /* 028 */ bool (*IsObject)(BGSDualCastData* self);
    /* 029 */ bool (*IsMagicItem)(BGSDualCastData* self);
    /* 02A */ bool (*IsWater)(BGSDualCastData* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSDualCastData* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSDualCastData* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSDualCastData* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSDualCastData* self, void* tag);
    /* 02F */ void (*Copy)(BGSDualCastData* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSDualCastData* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSDualCastData* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSDualCastData* self);
    /* 033 */ bool (*SetFormEditorID)(BGSDualCastData* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSDualCastData* self);
    /* 035 */ bool (*IsParentFormTree)(BGSDualCastData* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSDualCastData* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSDualCastData* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSDualCastData* self);
    /* 03A */ bool (*QAvailableInGame)(BGSDualCastData* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(BGSDualCastData* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(BGSDualCastData* self);
    /* 03E */ bool (*IsAutoCalc)(BGSDualCastData* self);
    /* 03F */ void (*SetAutoCalc)(BGSDualCastData* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(BGSDualCastData* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(BGSDualCastData* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(BGSDualCastData* self);
    /* 043 */ bool (*IsOcclusionMarker)(BGSDualCastData* self);
    /* 044 */ bool (*ReplaceModel)(BGSDualCastData* self);
    /* 045 */ uint32_t (*IncRef)(BGSDualCastData* self);
    /* 046 */ uint32_t (*DecRef)(BGSDualCastData* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(BGSDualCastData* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(BGSDualCastData* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(BGSDualCastData* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(BGSDualCastData* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(BGSDualCastData* self, const char* str);
    /* 04C */ bool (*GetActivateText)(BGSDualCastData* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(BGSDualCastData* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(BGSDualCastData* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(BGSDualCastData* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(BGSDualCastData* self);
    /* 051 */ void (*OnCopyReference)(BGSDualCastData* self);
    /* 052 */ void (*OnFinishScale)(BGSDualCastData* self);
};
static_assert(sizeof(BGSDualCastData_vtbl) == 0x298, "BGSDualCastData vtable");

struct BGSDualCastData : public TESBoundObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSDualCastData();                  // slot 000
    virtual bool Load(TESFile* mod) override;           // slot 006  retail: sub_140146e40
    virtual void InitItemImpl() override;               // slot 013  retail: sub_1401470b0

    // flat union member was: const BGSDualCastData_vtbl* vtbl;             // classhdr: vtable access

    unsigned char data[0x30];                          // 30  BGSDualCastDataDEF
};

static_assert(sizeof(BGSDualCastData) == 0x60, "BGSDualCastData layout");
static_assert(offsetof(BGSDualCastData, sourceFiles) == 0x08, "BGSDualCastData layout");
static_assert(offsetof(BGSDualCastData, formFlags) == 0x10, "BGSDualCastData layout");
static_assert(offsetof(BGSDualCastData, formID) == 0x14, "BGSDualCastData layout");
static_assert(offsetof(BGSDualCastData, inGameFormFlags) == 0x18, "BGSDualCastData layout");
static_assert(offsetof(BGSDualCastData, formType) == 0x1A, "BGSDualCastData layout");
static_assert(offsetof(BGSDualCastData, pad1B) == 0x1B, "BGSDualCastData layout");
static_assert(offsetof(BGSDualCastData, pad1C) == 0x1C, "BGSDualCastData layout");
static_assert(offsetof(BGSDualCastData, boundData) == 0x20, "BGSDualCastData layout");
static_assert(offsetof(BGSDualCastData, pad2C) == 0x2C, "BGSDualCastData layout");
static_assert(offsetof(BGSDualCastData, data) == 0x30, "BGSDualCastData layout");
