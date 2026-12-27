// TESGrass -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESGrass.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundObject at 00, TESModel at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundObject=0, TESModel=30
// inherit.py: was __vftable_TESModel_ -> the vtable pointer of base TESModel at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundObject.h"
#include "types/TESModel.h"

struct Actor;
struct BGSVoiceType;
struct BaseFormComponent;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESWaterForm;
struct TESGrass;

struct TESGrass_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESGrass* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESGrass* self);
    /* 002 */ void (*ClearDataComponent)(TESGrass* self);
    /* 003 */ void (*CopyComponent)(TESGrass* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESGrass* self);
    /* 005 */ void (*ClearData)(TESGrass* self);
    /* 006 */ bool (*Load)(TESGrass* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESGrass* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESGrass* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESGrass* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESGrass* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESGrass* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESGrass* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESGrass* self, void* buf);
    /* 00E */ void (*SaveGame)(TESGrass* self, void* buf);
    /* 00F */ void (*LoadGame)(TESGrass* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESGrass* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESGrass* self, void* buf);
    /* 012 */ void (*Revert)(TESGrass* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESGrass* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESGrass* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESGrass* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESGrass* self);
    /* 018 */ bool (*GetRandomAnim)(TESGrass* self);
    /* 019 */ bool (*GetPlayable)(TESGrass* self);
    /* 01A */ bool (*IsHeadingMarker)(TESGrass* self);
    /* 01B */ bool (*GetDangerous)(TESGrass* self);
    /* 01C */ bool (*QHasCurrents)(TESGrass* self);
    /* 01D */ bool (*GetObstacle)(TESGrass* self);
    /* 01E */ bool (*QIsLODLandObject)(TESGrass* self);
    /* 01F */ bool (*GetOnLocalMap)(TESGrass* self);
    /* 020 */ bool (*GetMustUpdate)(TESGrass* self);
    /* 021 */ void (*SetOnLocalMap)(TESGrass* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESGrass* self);
    /* 023 */ void (*SetDelete)(TESGrass* self, bool set);
    /* 024 */ void (*SetAltered)(TESGrass* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESGrass* self);
    /* 026 */ void (*LoadObjectBound)(TESGrass* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESGrass* self);
    /* 028 */ bool (*IsObject)(TESGrass* self);
    /* 029 */ bool (*IsMagicItem)(TESGrass* self);
    /* 02A */ bool (*IsWater)(TESGrass* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESGrass* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESGrass* self);
    /* 02D */ uint32_t (*GetRefCount)(TESGrass* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESGrass* self, void* tag);
    /* 02F */ void (*Copy)(TESGrass* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESGrass* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESGrass* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESGrass* self);
    /* 033 */ bool (*SetFormEditorID)(TESGrass* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESGrass* self);
    /* 035 */ bool (*IsParentFormTree)(TESGrass* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESGrass* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESGrass* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESGrass* self);
    /* 03A */ bool (*QAvailableInGame)(TESGrass* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESGrass* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESGrass* self);
    /* 03E */ bool (*IsAutoCalc)(TESGrass* self);
    /* 03F */ void (*SetAutoCalc)(TESGrass* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESGrass* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESGrass* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESGrass* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESGrass* self);
    /* 044 */ bool (*ReplaceModel)(TESGrass* self);
    /* 045 */ uint32_t (*IncRef)(TESGrass* self);
    /* 046 */ uint32_t (*DecRef)(TESGrass* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESGrass* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESGrass* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESGrass* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESGrass* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESGrass* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESGrass* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESGrass* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESGrass* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESGrass* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESGrass* self);
    /* 051 */ void (*OnCopyReference)(TESGrass* self);
    /* 052 */ void (*OnFinishScale)(TESGrass* self);
    /* 053 */ uint8_t (*GetDensity)(TESGrass* self);
    /* 054 */ bool (*SetDensity)(TESGrass* self, uint8_t density);
    /* 055 */ uint8_t (*GetMinSlopeDegrees)(TESGrass* self);
    /* 056 */ bool (*SetMinSlopeDegrees)(TESGrass* self, uint8_t minSlope);
    /* 057 */ uint8_t (*GetMaxSlopeDegrees)(TESGrass* self);
    /* 058 */ bool (*SetMaxSlopeDegrees)(TESGrass* self, uint8_t maxSlope);
    /* 059 */ float (*GetMinSlope)(TESGrass* self);
    /* 05A */ float (*GetMaxSlope)(TESGrass* self);
    /* 05B */ uint16_t (*GetDistanceFromWaterLevel)(TESGrass* self);
    /* 05C */ void (*SetDistanceFromWaterLevel)(TESGrass* self, uint16_t unitsFromWater);
    /* 05D */ void* GetUnderwaterState;
    /* 05E */ void* SetUnderwaterState;
    /* 05F */ float (*GetPositionRange)(TESGrass* self);
    /* 060 */ bool (*SetPositionRange)(TESGrass* self, float positionRange);
    /* 061 */ float (*GetHeightRange)(TESGrass* self);
    /* 062 */ bool (*SetHeightRange)(TESGrass* self, float heightRange);
    /* 063 */ float (*GetColorRange)(TESGrass* self);
    /* 064 */ bool (*SetColorRange)(TESGrass* self, float colorRange);
    /* 065 */ float (*GetWavePeriod)(TESGrass* self);
    /* 066 */ bool (*SetWavePeriod)(TESGrass* self, float wavePeriod);
    /* 067 */ bool (*GetVertexLighting)(TESGrass* self);
    /* 068 */ void (*SetVertexLighting)(TESGrass* self, bool set);
    /* 069 */ bool (*GetUniformScaling)(TESGrass* self);
    /* 06A */ void (*SetUniformScaling)(TESGrass* self, bool set);
    /* 06B */ bool (*GetFitToSlope)(TESGrass* self);
    /* 06C */ void (*SetFitToSlope)(TESGrass* self, bool set);
};
static_assert(sizeof(TESGrass_vtbl) == 0x368, "TESGrass vtable");

struct TESGrass : public TESBoundObject, public TESModel {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESGrass();                         // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_1402704e0
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140270520
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_140270740
    virtual uint8_t GetDensity();                       // slot 053
    virtual SKD_METHOD bool SetDensity(uint8_t val);    // slot 054  sub_1402703d0
    virtual uint8_t GetMinSlopeDegrees();               // slot 055
    virtual bool SetMinSlopeDegrees(uint8_t minSlope);  // slot 056
    virtual uint8_t GetMaxSlopeDegrees();               // slot 057
    virtual bool SetMaxSlopeDegrees(uint8_t maxSlope);  // slot 058
    virtual SKD_METHOD float GetMinSlope();             // slot 059  sub_140270970
    virtual SKD_METHOD float GetMaxSlope();             // slot 05A  sub_140270940
    virtual SKD_METHOD unsigned short GetDistanceFromWaterLevel(); // slot 05B  sub_140270910
    virtual SKD_METHOD void SetDistanceFromWaterLevel(unsigned short b); // slot 05C  sub_1402709f0
    virtual void GetUnderwaterState();                  // slot 05D  signature unknown
    virtual void SetUnderwaterState();                  // slot 05E  signature unknown
    virtual SKD_METHOD float GetPositionRange();        // slot 05F  sub_1402709a0
    virtual SKD_METHOD bool SetPositionRange(float val); // slot 060  sub_140270430
    virtual SKD_METHOD float GetHeightRange();          // slot 061  sub_140270930
    virtual SKD_METHOD bool SetHeightRange(float val);  // slot 062  sub_140270460
    virtual SKD_METHOD float GetColorRange();           // slot 063  sub_1402708f0
    virtual SKD_METHOD bool SetColorRange(float a2);    // slot 064  sub_140270490
    virtual SKD_METHOD float GetWavePeriod();           // slot 065  sub_1402709e0
    virtual SKD_METHOD bool SetWavePeriod(float value); // slot 066  sub_1402704c0
    virtual SKD_METHOD bool GetVertexLighting();        // slot 067  sub_1402709d0
    virtual SKD_METHOD void SetVertexLighting(bool set); // slot 068  sub_140270a70
    virtual bool GetUniformScaling();                   // slot 069
    virtual SKD_METHOD void SetUniformScaling(bool enable); // slot 06A  sub_140270a40
    virtual bool GetFitToSlope();                       // slot 06B
    virtual SKD_METHOD void SetFitToSlope(bool enable); // slot 06C  sub_140270a00

    // flat union member was: const TESGrass_vtbl* vtbl;                    // classhdr: vtable access

    clib::TESGrass__GRASS_DATA data;          // 58  GRASS_DATA

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESGrass* Construct();                   // sub_140270300
    SKD_METHOD void Destruct();                         // sub_140270390
    SKD_METHOD TESGrass* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140270890
    SKD_METHOD unsigned int GetDensity_140270900();     // sub_140270900
    SKD_METHOD unsigned int GetMaxSlopeDegrees_140270960(); // sub_140270960
    SKD_METHOD unsigned int GetMinSlopeDegrees_140270990(); // sub_140270990
    SKD_METHOD unsigned int GetUnderwaterState_1402709b0(); // sub_1402709b0
    SKD_METHOD void SetUnderwaterState_140270a30(unsigned int b); // sub_140270a30
};

static_assert(sizeof(TESGrass) == 0x78, "TESGrass layout");
static_assert(offsetof(TESGrass, sourceFiles) == 0x08, "TESGrass layout");
static_assert(offsetof(TESGrass, formFlags) == 0x10, "TESGrass layout");
static_assert(offsetof(TESGrass, formID) == 0x14, "TESGrass layout");
static_assert(offsetof(TESGrass, inGameFormFlags) == 0x18, "TESGrass layout");
static_assert(offsetof(TESGrass, formType) == 0x1A, "TESGrass layout");
static_assert(offsetof(TESGrass, pad1B) == 0x1B, "TESGrass layout");
static_assert(offsetof(TESGrass, pad1C) == 0x1C, "TESGrass layout");
static_assert(offsetof(TESGrass, boundData) == 0x20, "TESGrass layout");
static_assert(offsetof(TESGrass, pad2C) == 0x2C, "TESGrass layout");
// inherit.py: base TESModel at 0x30 (was offsetof(TESGrass, __vftable_TESModel_); `inherit.py verify` checks it)
static_assert(offsetof(TESGrass, model) == 0x38, "TESGrass layout");
static_assert(offsetof(TESGrass, textures) == 0x40, "TESGrass layout");
static_assert(offsetof(TESGrass, addons) == 0x48, "TESGrass layout");
static_assert(offsetof(TESGrass, numTextures) == 0x50, "TESGrass layout");
static_assert(offsetof(TESGrass, numAddons) == 0x52, "TESGrass layout");
static_assert(offsetof(TESGrass, pad24) == 0x54, "TESGrass layout");
static_assert(offsetof(TESGrass, data) == 0x58, "TESGrass layout");
