// TESEffectShader -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESEffectShader/TESEffectShader.cpp;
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

struct BSParticleShaderGeometry;
struct BSParticleShaderProperty;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESEffectShader;

struct NiSourceTexture;  // classhdr: method type
struct NiAlphaProperty;  // classhdr: method type
struct Struct_14026c600;  // classhdr: method type
struct Struct_14026c830;  // classhdr: method type
struct TESEffectShader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESEffectShader* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESEffectShader* self);
    /* 002 */ void (*ClearDataComponent)(TESEffectShader* self);
    /* 003 */ void (*CopyComponent)(TESEffectShader* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESEffectShader* self);
    /* 005 */ void (*ClearData)(TESEffectShader* self);
    /* 006 */ bool (*Load)(TESEffectShader* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESEffectShader* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESEffectShader* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESEffectShader* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESEffectShader* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESEffectShader* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESEffectShader* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESEffectShader* self, void* buf);
    /* 00E */ void (*SaveGame)(TESEffectShader* self, void* buf);
    /* 00F */ void (*LoadGame)(TESEffectShader* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESEffectShader* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESEffectShader* self, void* buf);
    /* 012 */ void (*Revert)(TESEffectShader* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESEffectShader* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESEffectShader* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESEffectShader* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESEffectShader* self);
    /* 018 */ bool (*GetRandomAnim)(TESEffectShader* self);
    /* 019 */ bool (*GetPlayable)(TESEffectShader* self);
    /* 01A */ bool (*IsHeadingMarker)(TESEffectShader* self);
    /* 01B */ bool (*GetDangerous)(TESEffectShader* self);
    /* 01C */ bool (*QHasCurrents)(TESEffectShader* self);
    /* 01D */ bool (*GetObstacle)(TESEffectShader* self);
    /* 01E */ bool (*QIsLODLandObject)(TESEffectShader* self);
    /* 01F */ bool (*GetOnLocalMap)(TESEffectShader* self);
    /* 020 */ bool (*GetMustUpdate)(TESEffectShader* self);
    /* 021 */ void (*SetOnLocalMap)(TESEffectShader* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESEffectShader* self);
    /* 023 */ void (*SetDelete)(TESEffectShader* self, bool set);
    /* 024 */ void (*SetAltered)(TESEffectShader* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESEffectShader* self);
    /* 026 */ void (*LoadObjectBound)(TESEffectShader* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESEffectShader* self);
    /* 028 */ bool (*IsObject)(TESEffectShader* self);
    /* 029 */ bool (*IsMagicItem)(TESEffectShader* self);
    /* 02A */ bool (*IsWater)(TESEffectShader* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESEffectShader* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESEffectShader* self);
    /* 02D */ uint32_t (*GetRefCount)(TESEffectShader* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESEffectShader* self, void* tag);
    /* 02F */ void (*Copy)(TESEffectShader* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESEffectShader* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESEffectShader* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESEffectShader* self);
    /* 033 */ bool (*SetFormEditorID)(TESEffectShader* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESEffectShader* self);
    /* 035 */ bool (*IsParentFormTree)(TESEffectShader* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESEffectShader* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESEffectShader* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESEffectShader* self);
    /* 03A */ bool (*QAvailableInGame)(TESEffectShader* self);
};
static_assert(sizeof(TESEffectShader_vtbl) == 0x1D8, "TESEffectShader vtable");

struct BSParticleShaderCollisionEmitter;  // classhdr: method type
struct NiAVObject;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct TESEffectShader : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESEffectShader();                  // slot 000
    virtual void InitializeData() override;             // slot 004  retail: sub_14026b3e0
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (medium) */) override; // slot 006  sub_14026b3f0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14026b760

    // flat union member was: const TESEffectShader_vtbl* vtbl;             // classhdr: vtable access

    clib::EffectShaderData data;              // 20  EffectShaderData
    clib::TESTexture fillTexture;             // 1C0  TESTexture
    clib::TESTexture particleShaderTexture;   // 1D0  TESTexture
    clib::TESTexture holesTexture;            // 1E0  TESTexture
    clib::TESTexture membranePaletteTexture;  // 1F0  TESTexture
    clib::TESTexture particlePaletteTexture;  // 200  TESTexture
    BSParticleShaderProperty* cachedParticleShaderProperty; // 210  (retail code: BSParticleShaderProperty)  // src: GUESS (confidence: high) (reused by PrepareParticleShader; StopParticleEmitter drops it when it matches)
    BSParticleShaderGeometry* cachedParticleShaderGeometry; // 218  (retail code: BSParticleShaderGeometry)  // src: GUESS (confidence: high) (refcounted geometry kept by PrepareParticleShader, cleared when stopped)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESEffectShader* Construct();            // sub_14026b240
    SKD_METHOD void Destruct();                         // sub_14026b310
    SKD_METHOD unsigned int InitItemImpl_14026b760();   // sub_14026b760
    SKD_METHOD void* PrepareParticleShader(NiSourceTexture* texture /* src: GUESS (low) */, NiSourceTexture* otherTexture /* src: GUESS (low) */, bool reuseCached /* src: GUESS (medium) */);        // sub_14026b820
    SKD_METHOD void SetupParticleShader(BSParticleShaderProperty* shader /* src: GUESS (high) */, NiAlphaProperty* alphaProperty /* src: GUESS (high) */, NiSourceTexture* particleTexture /* src: GUESS (high) */, NiSourceTexture* paletteTexture /* src: GUESS (high) */); // sub_14026bb70
    SKD_METHOD unsigned int StartEffectShader(void* root /* src: GUESS (medium) */, Struct_14026c600* filterObj /* src: GUESS (medium) */, unsigned char onlyFlagged /* src: GUESS (medium) */);        // sub_14026c600
    SKD_METHOD void AnimateEffectShader(Struct_14026c830* dst /* src: GUESS (medium) */, float timeStep /* src: GUESS (low) */, float elapsed /* src: GUESS (low) */, float time /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */); // sub_14026c830
    SKD_METHOD float AnimateEdgeEffectAlpha(float x /* src: GUESS (low) */, float y /* src: GUESS (low) */, float z /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_14026cef0
    SKD_METHOD TESEffectShader* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14026d350
    SKD_METHOD void StopParticleEmitter(BSParticleShaderCollisionEmitter* emitter /* src: GUESS (medium) */); // sub_14026c030
    SKD_METHOD void ResetEffectShaderData(void* state__p, NiAVObject* root /* src: GUESS (medium) */, void* primaryTex__p, void* auxTex__p, void* fallbackTex__p); // sub_14026c270
    SKD_METHOD void StopEffectShader(void* node__p, void* filter__p); // sub_14026c750
    SKD_METHOD float AnimateValue(float curVal, float dt, float elapsed, bool releaseFlag, float attackTime, float decayTime, float holdTime, float peakLevel, float sustainLevel, float minRate); // sub_14026ce10
    static SKD_METHOD void UpdateSharedParticleSystems(); // sub_14026d020
    SKD_METHOD void* CreateEffectShaderData(BSFadeNode* srcA /* src: GUESS (low) */, NiSourceTexture* srcB /* src: GUESS (low) */, long long arg3 /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */); // sub_14026c0f0
    SKD_METHOD double ComputeEnvelopeStep(float value0 /* src: GUESS (low) */, float value1 /* src: GUESS (low) */, float value2 /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_14026cd30
    SKD_METHOD float EnvelopeStepWrapper(float x /* src: GUESS (low) */, float y /* src: GUESS (low) */, float z /* src: GUESS (low) */, char flags /* src: GUESS (low) */); // sub_14026cda0
    SKD_METHOD float GetMaxAxisExtentSum();             // sub_14026cfd0
    SKD_METHOD float ShaderReferenceEffect_GetMaxExtent(); // sub_14026d000
};

static_assert(sizeof(TESEffectShader) == 0x220, "TESEffectShader layout");
static_assert(offsetof(TESEffectShader, sourceFiles) == 0x08, "TESEffectShader layout");
static_assert(offsetof(TESEffectShader, formFlags) == 0x10, "TESEffectShader layout");
static_assert(offsetof(TESEffectShader, formID) == 0x14, "TESEffectShader layout");
static_assert(offsetof(TESEffectShader, inGameFormFlags) == 0x18, "TESEffectShader layout");
static_assert(offsetof(TESEffectShader, formType) == 0x1A, "TESEffectShader layout");
static_assert(offsetof(TESEffectShader, pad1B) == 0x1B, "TESEffectShader layout");
static_assert(offsetof(TESEffectShader, pad1C) == 0x1C, "TESEffectShader layout");
static_assert(offsetof(TESEffectShader, data) == 0x20, "TESEffectShader layout");
static_assert(offsetof(TESEffectShader, fillTexture) == 0x1C0, "TESEffectShader layout");
static_assert(offsetof(TESEffectShader, particleShaderTexture) == 0x1D0, "TESEffectShader layout");
static_assert(offsetof(TESEffectShader, holesTexture) == 0x1E0, "TESEffectShader layout");
static_assert(offsetof(TESEffectShader, membranePaletteTexture) == 0x1F0, "TESEffectShader layout");
static_assert(offsetof(TESEffectShader, particlePaletteTexture) == 0x200, "TESEffectShader layout");
static_assert(offsetof(TESEffectShader, cachedParticleShaderProperty) == 0x210, "TESEffectShader layout");
static_assert(offsetof(TESEffectShader, cachedParticleShaderGeometry) == 0x218, "TESEffectShader layout");
