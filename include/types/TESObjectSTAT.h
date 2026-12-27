// TESObjectSTAT -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObjectSTAT.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundObject at 00, TESModelTextureSwap at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundObject=0, TESModelTextureSwap=30
// inherit.py: was __vftable_TESModelTextureSwap_ -> the vtable pointer of base TESModelTextureSwap at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundObject.h"
#include "types/TESModelTextureSwap.h"

struct Actor;
struct BGSVoiceType;
struct BaseFormComponent;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESWaterForm;
struct TESObjectSTAT;

struct TESObjectSTAT_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESObjectSTAT* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESObjectSTAT* self);
    /* 002 */ void (*ClearDataComponent)(TESObjectSTAT* self);
    /* 003 */ void (*CopyComponent)(TESObjectSTAT* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESObjectSTAT* self);
    /* 005 */ void (*ClearData)(TESObjectSTAT* self);
    /* 006 */ bool (*Load)(TESObjectSTAT* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESObjectSTAT* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESObjectSTAT* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESObjectSTAT* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESObjectSTAT* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESObjectSTAT* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESObjectSTAT* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESObjectSTAT* self, void* buf);
    /* 00E */ void (*SaveGame)(TESObjectSTAT* self, void* buf);
    /* 00F */ void (*LoadGame)(TESObjectSTAT* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESObjectSTAT* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESObjectSTAT* self, void* buf);
    /* 012 */ void (*Revert)(TESObjectSTAT* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESObjectSTAT* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESObjectSTAT* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESObjectSTAT* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESObjectSTAT* self);
    /* 018 */ bool (*GetRandomAnim)(TESObjectSTAT* self);
    /* 019 */ bool (*GetPlayable)(TESObjectSTAT* self);
    /* 01A */ bool (*IsHeadingMarker)(TESObjectSTAT* self);
    /* 01B */ bool (*GetDangerous)(TESObjectSTAT* self);
    /* 01C */ bool (*QHasCurrents)(TESObjectSTAT* self);
    /* 01D */ bool (*GetObstacle)(TESObjectSTAT* self);
    /* 01E */ bool (*QIsLODLandObject)(TESObjectSTAT* self);
    /* 01F */ bool (*GetOnLocalMap)(TESObjectSTAT* self);
    /* 020 */ bool (*GetMustUpdate)(TESObjectSTAT* self);
    /* 021 */ void (*SetOnLocalMap)(TESObjectSTAT* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESObjectSTAT* self);
    /* 023 */ void (*SetDelete)(TESObjectSTAT* self, bool set);
    /* 024 */ void (*SetAltered)(TESObjectSTAT* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESObjectSTAT* self);
    /* 026 */ void (*LoadObjectBound)(TESObjectSTAT* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESObjectSTAT* self);
    /* 028 */ bool (*IsObject)(TESObjectSTAT* self);
    /* 029 */ bool (*IsMagicItem)(TESObjectSTAT* self);
    /* 02A */ bool (*IsWater)(TESObjectSTAT* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESObjectSTAT* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESObjectSTAT* self);
    /* 02D */ uint32_t (*GetRefCount)(TESObjectSTAT* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESObjectSTAT* self, void* tag);
    /* 02F */ void (*Copy)(TESObjectSTAT* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESObjectSTAT* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESObjectSTAT* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESObjectSTAT* self);
    /* 033 */ bool (*SetFormEditorID)(TESObjectSTAT* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESObjectSTAT* self);
    /* 035 */ bool (*IsParentFormTree)(TESObjectSTAT* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESObjectSTAT* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESObjectSTAT* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESObjectSTAT* self);
    /* 03A */ bool (*QAvailableInGame)(TESObjectSTAT* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESObjectSTAT* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESObjectSTAT* self);
    /* 03E */ bool (*IsAutoCalc)(TESObjectSTAT* self);
    /* 03F */ void (*SetAutoCalc)(TESObjectSTAT* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESObjectSTAT* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESObjectSTAT* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESObjectSTAT* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESObjectSTAT* self);
    /* 044 */ bool (*ReplaceModel)(TESObjectSTAT* self);
    /* 045 */ uint32_t (*IncRef)(TESObjectSTAT* self);
    /* 046 */ uint32_t (*DecRef)(TESObjectSTAT* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESObjectSTAT* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESObjectSTAT* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESObjectSTAT* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESObjectSTAT* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESObjectSTAT* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESObjectSTAT* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESObjectSTAT* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESObjectSTAT* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESObjectSTAT* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESObjectSTAT* self);
    /* 051 */ void (*OnCopyReference)(TESObjectSTAT* self);
    /* 052 */ void (*OnFinishScale)(TESObjectSTAT* self);
};
static_assert(sizeof(TESObjectSTAT_vtbl) == 0x298, "TESObjectSTAT vtable");

struct TESObjectSTAT : public TESBoundObject, public TESModelTextureSwap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESObjectSTAT();                    // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void ClearData() override;                  // slot 005  retail: sub_1402878e0
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140287520
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140287850
    virtual bool GetPlayable() override;                // slot 019  retail: sub_140264520
    virtual SKD_METHOD bool IsHeadingMarker() override; // slot 01A  sub_140264510

    // flat union member was: const TESObjectSTAT_vtbl* vtbl;               // classhdr: vtable access

    clib::TESObjectSTATData data;             // 68  TESObjectSTATData

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESObjectSTAT* Construct();              // sub_140287460
    SKD_METHOD void Destruct();                         // sub_1402874e0
    SKD_METHOD long long InitItemImpl_140287850();      // sub_140287850
    SKD_METHOD TESObjectSTAT* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1402879a0
    SKD_METHOD bool QIsSkyObject();                     // sub_140287910
};

static_assert(sizeof(TESObjectSTAT) == 0x80, "TESObjectSTAT layout");
static_assert(offsetof(TESObjectSTAT, sourceFiles) == 0x08, "TESObjectSTAT layout");
static_assert(offsetof(TESObjectSTAT, formFlags) == 0x10, "TESObjectSTAT layout");
static_assert(offsetof(TESObjectSTAT, formID) == 0x14, "TESObjectSTAT layout");
static_assert(offsetof(TESObjectSTAT, inGameFormFlags) == 0x18, "TESObjectSTAT layout");
static_assert(offsetof(TESObjectSTAT, formType) == 0x1A, "TESObjectSTAT layout");
static_assert(offsetof(TESObjectSTAT, pad1B) == 0x1B, "TESObjectSTAT layout");
static_assert(offsetof(TESObjectSTAT, pad1C) == 0x1C, "TESObjectSTAT layout");
static_assert(offsetof(TESObjectSTAT, boundData) == 0x20, "TESObjectSTAT layout");
static_assert(offsetof(TESObjectSTAT, pad2C) == 0x2C, "TESObjectSTAT layout");
// inherit.py: base TESModelTextureSwap at 0x30 (was offsetof(TESObjectSTAT, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectSTAT, model) == 0x38, "TESObjectSTAT layout");
static_assert(offsetof(TESObjectSTAT, textures) == 0x40, "TESObjectSTAT layout");
static_assert(offsetof(TESObjectSTAT, addons) == 0x48, "TESObjectSTAT layout");
static_assert(offsetof(TESObjectSTAT, numTextures) == 0x50, "TESObjectSTAT layout");
static_assert(offsetof(TESObjectSTAT, numAddons) == 0x52, "TESObjectSTAT layout");
static_assert(offsetof(TESObjectSTAT, pad24) == 0x54, "TESObjectSTAT layout");
static_assert(offsetof(TESObjectSTAT, alternateTextures) == 0x58, "TESObjectSTAT layout");
static_assert(offsetof(TESObjectSTAT, numAlternateTextures) == 0x60, "TESObjectSTAT layout");
static_assert(offsetof(TESObjectSTAT, pad34) == 0x64, "TESObjectSTAT layout");
static_assert(offsetof(TESObjectSTAT, data) == 0x68, "TESObjectSTAT layout");
