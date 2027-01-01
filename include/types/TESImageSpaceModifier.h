// TESImageSpaceModifier -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESImageSpaceModifier/TESImageSpaceModifier.cpp;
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

struct BaseFormComponent;
struct NiColorInterpolator;
struct NiFloatInterpolator;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESImageSpaceModifier;

struct Opaque_1402a3bc0_extra;  // classhdr: method type
struct TESImageSpaceModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESImageSpaceModifier* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESImageSpaceModifier* self);
    /* 002 */ void (*ClearDataComponent)(TESImageSpaceModifier* self);
    /* 003 */ void (*CopyComponent)(TESImageSpaceModifier* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESImageSpaceModifier* self);
    /* 005 */ void (*ClearData)(TESImageSpaceModifier* self);
    /* 006 */ bool (*Load)(TESImageSpaceModifier* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESImageSpaceModifier* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESImageSpaceModifier* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESImageSpaceModifier* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESImageSpaceModifier* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESImageSpaceModifier* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESImageSpaceModifier* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESImageSpaceModifier* self, void* buf);
    /* 00E */ void (*SaveGame)(TESImageSpaceModifier* self, void* buf);
    /* 00F */ void (*LoadGame)(TESImageSpaceModifier* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESImageSpaceModifier* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESImageSpaceModifier* self, void* buf);
    /* 012 */ void (*Revert)(TESImageSpaceModifier* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESImageSpaceModifier* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESImageSpaceModifier* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESImageSpaceModifier* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESImageSpaceModifier* self);
    /* 018 */ bool (*GetRandomAnim)(TESImageSpaceModifier* self);
    /* 019 */ bool (*GetPlayable)(TESImageSpaceModifier* self);
    /* 01A */ bool (*IsHeadingMarker)(TESImageSpaceModifier* self);
    /* 01B */ bool (*GetDangerous)(TESImageSpaceModifier* self);
    /* 01C */ bool (*QHasCurrents)(TESImageSpaceModifier* self);
    /* 01D */ bool (*GetObstacle)(TESImageSpaceModifier* self);
    /* 01E */ bool (*QIsLODLandObject)(TESImageSpaceModifier* self);
    /* 01F */ bool (*GetOnLocalMap)(TESImageSpaceModifier* self);
    /* 020 */ bool (*GetMustUpdate)(TESImageSpaceModifier* self);
    /* 021 */ void (*SetOnLocalMap)(TESImageSpaceModifier* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESImageSpaceModifier* self);
    /* 023 */ void (*SetDelete)(TESImageSpaceModifier* self, bool set);
    /* 024 */ void (*SetAltered)(TESImageSpaceModifier* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESImageSpaceModifier* self);
    /* 026 */ void (*LoadObjectBound)(TESImageSpaceModifier* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESImageSpaceModifier* self);
    /* 028 */ bool (*IsObject)(TESImageSpaceModifier* self);
    /* 029 */ bool (*IsMagicItem)(TESImageSpaceModifier* self);
    /* 02A */ bool (*IsWater)(TESImageSpaceModifier* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESImageSpaceModifier* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESImageSpaceModifier* self);
    /* 02D */ uint32_t (*GetRefCount)(TESImageSpaceModifier* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESImageSpaceModifier* self, void* tag);
    /* 02F */ void (*Copy)(TESImageSpaceModifier* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESImageSpaceModifier* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESImageSpaceModifier* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESImageSpaceModifier* self);
    /* 033 */ bool (*SetFormEditorID)(TESImageSpaceModifier* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESImageSpaceModifier* self);
    /* 035 */ bool (*IsParentFormTree)(TESImageSpaceModifier* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESImageSpaceModifier* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESImageSpaceModifier* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESImageSpaceModifier* self);
    /* 03A */ bool (*QAvailableInGame)(TESImageSpaceModifier* self);
};
static_assert(sizeof(TESImageSpaceModifier_vtbl) == 0x1D8, "TESImageSpaceModifier vtable");

struct NiAVObject;  // classhdr: method type
struct TESImageSpaceModifier : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESImageSpaceModifier();            // slot 000
    virtual void InitializeData() override;             // slot 004  retail: sub_1402a8120
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_1402a8170
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1402a7bc0
    virtual const char* GetFormEditorID() override;     // slot 032  retail: sub_1402a8e30
    virtual SKD_METHOD bool SetFormEditorID(const char* a__p) override; // slot 033  sub_1402a8e70

    // flat union member was: const TESImageSpaceModifier_vtbl* vtbl;       // classhdr: vtable access

    clib::ImageSpaceModifierData data;        // 20  ImageSpaceModifierData
    uint32_t pad114;                          // 114  std::uint32_t
    clib::TESImageSpaceModifier__HDR hdr;     // 118  HDR
    clib::TESImageSpaceModifier__Bloom bloom; // 1F8  Bloom
    clib::TESImageSpaceModifier__Cinematic cinematic; // 228  Cinematic
    NiFloatInterpolator* blurRadius;          // 268  NiPointer<NiFloatInterpolator>
    NiFloatInterpolator* doubleVisionStrength; // 270  NiPointer<NiFloatInterpolator>
    NiColorInterpolator* tintColor;           // 278  NiPointer<NiColorInterpolator>
    NiColorInterpolator* fadeColor;           // 280  NiPointer<NiColorInterpolator>
    clib::TESImageSpaceModifier__RadialBlur radialBlur; // 288  RadialBlur
    clib::TESImageSpaceModifier__DOF dof;     // 2B0  DOF
    NiColorInterpolator* motionBlurStrength;  // 2C8  NiPointer<NiColorInterpolator>
    clib::BSString formEditorID;              // 2D0  BSString

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long* Construct();                  // sub_1402a6bc0
    SKD_METHOD void Destruct();                         // sub_1402a6d30
    SKD_METHOD void* InitializeData_1402a8120();        // sub_1402a8120
    SKD_METHOD void MakeDefaultGetHit();                // sub_1402a8440
    SKD_METHOD TESImageSpaceModifier* DeletingDtor(unsigned int flags);       // sub_1402a8df0
    static SKD_METHOD __int64 InitGlobalTables();       // sub_1402a6f30
    SKD_METHOD char RemoveKeyAtStep(void* ownerHolder__p); // sub_1402a78a0
    SKD_METHOD void SetupDefaultInterpolators();       // sub_1402a83e0
    SKD_METHOD void Apply(float startTime /* src: GUESS (medium) */, float intensity /* src: GUESS (medium) */, NiAVObject* targetNode /* src: GUESS (medium) */); // sub_1402a6fb0
    SKD_METHOD bool IsValueWithinMarginedRange(float value /* src: GUESS (low) */); // sub_1402a7630
};

static_assert(sizeof(TESImageSpaceModifier) == 0x2E0, "TESImageSpaceModifier layout");
static_assert(offsetof(TESImageSpaceModifier, sourceFiles) == 0x08, "TESImageSpaceModifier layout");
static_assert(offsetof(TESImageSpaceModifier, formFlags) == 0x10, "TESImageSpaceModifier layout");
static_assert(offsetof(TESImageSpaceModifier, formID) == 0x14, "TESImageSpaceModifier layout");
static_assert(offsetof(TESImageSpaceModifier, inGameFormFlags) == 0x18, "TESImageSpaceModifier layout");
static_assert(offsetof(TESImageSpaceModifier, formType) == 0x1A, "TESImageSpaceModifier layout");
static_assert(offsetof(TESImageSpaceModifier, pad1B) == 0x1B, "TESImageSpaceModifier layout");
static_assert(offsetof(TESImageSpaceModifier, pad1C) == 0x1C, "TESImageSpaceModifier layout");
static_assert(offsetof(TESImageSpaceModifier, data) == 0x20, "TESImageSpaceModifier layout");
static_assert(offsetof(TESImageSpaceModifier, pad114) == 0x114, "TESImageSpaceModifier layout");
static_assert(offsetof(TESImageSpaceModifier, hdr) == 0x118, "TESImageSpaceModifier layout");
static_assert(offsetof(TESImageSpaceModifier, bloom) == 0x1F8, "TESImageSpaceModifier layout");
static_assert(offsetof(TESImageSpaceModifier, cinematic) == 0x228, "TESImageSpaceModifier layout");
static_assert(offsetof(TESImageSpaceModifier, blurRadius) == 0x268, "TESImageSpaceModifier layout");
static_assert(offsetof(TESImageSpaceModifier, doubleVisionStrength) == 0x270, "TESImageSpaceModifier layout");
static_assert(offsetof(TESImageSpaceModifier, tintColor) == 0x278, "TESImageSpaceModifier layout");
static_assert(offsetof(TESImageSpaceModifier, fadeColor) == 0x280, "TESImageSpaceModifier layout");
static_assert(offsetof(TESImageSpaceModifier, radialBlur) == 0x288, "TESImageSpaceModifier layout");
static_assert(offsetof(TESImageSpaceModifier, dof) == 0x2B0, "TESImageSpaceModifier layout");
static_assert(offsetof(TESImageSpaceModifier, motionBlurStrength) == 0x2C8, "TESImageSpaceModifier layout");
static_assert(offsetof(TESImageSpaceModifier, formEditorID) == 0x2D0, "TESImageSpaceModifier layout");
