// BSFaceGenAnimationData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/facegen/BSFaceGenAnimationData/BSFaceGenAnimationData.cpp, src/engine/facegen/BSFaceGenAnimationData/BSFaceGenAnimationData_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiExtraData.h"

struct BSDynamicTriShape;
struct BSFaceGenKeyframeMultiple;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct Struct_140423010;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct BSFaceGenAnimationData;

struct BSFaceGenAnimationData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSFaceGenAnimationData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSFaceGenAnimationData* self);
    /* 002 */ void* (*GetRTTI)(BSFaceGenAnimationData* self);
    /* 003 */ NiNode* (*AsNode)(BSFaceGenAnimationData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSFaceGenAnimationData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSFaceGenAnimationData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSFaceGenAnimationData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSFaceGenAnimationData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSFaceGenAnimationData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSFaceGenAnimationData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSFaceGenAnimationData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSFaceGenAnimationData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSFaceGenAnimationData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSFaceGenAnimationData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSFaceGenAnimationData* self);
    /* 00F */ void* (*AsNiTriShape)(BSFaceGenAnimationData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSFaceGenAnimationData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSFaceGenAnimationData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSFaceGenAnimationData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSFaceGenAnimationData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSFaceGenAnimationData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSFaceGenAnimationData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSFaceGenAnimationData* self);
    /* 017 */ NiObject* (*CreateClone)(BSFaceGenAnimationData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSFaceGenAnimationData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSFaceGenAnimationData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSFaceGenAnimationData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSFaceGenAnimationData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSFaceGenAnimationData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSFaceGenAnimationData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSFaceGenAnimationData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSFaceGenAnimationData* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSFaceGenAnimationData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSFaceGenAnimationData* self);
    /* 022 */ void* (*GetGroup)(BSFaceGenAnimationData* self);
    /* 023 */ void (*SetGroup)(BSFaceGenAnimationData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSFaceGenAnimationData* self);
    /* 025 */ bool (*IsStreamable)(BSFaceGenAnimationData* self);
    /* 026 */ bool (*IsCloneable)(BSFaceGenAnimationData* self);
};
static_assert(sizeof(BSFaceGenAnimationData_vtbl) == 0x138, "BSFaceGenAnimationData vtable");

struct BSFaceGenAnimationData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSFaceGenAnimationData();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140426ff0

    // flat union member was: const BSFaceGenAnimationData_vtbl* vtbl;      // classhdr: vtable access

    BSFaceGenKeyframeMultiple* transitionTargetKeyFrame; // 18
    clib::BSFaceGenKeyframeMultiple expressionKeyFrame; // 20  BSFaceGenKeyframeMultiple
    clib::BSFaceGenKeyframeMultiple expressionKeyFrame2; // 40  BSFaceGenKeyframeMultiple
    clib::BSFaceGenKeyframeMultiple modifierKeyFrame; // 60  BSFaceGenKeyframeMultiple
    clib::BSFaceGenKeyframeMultiple phenomeKeyFrame; // 80  BSFaceGenKeyframeMultiple
    clib::BSFaceGenKeyframeMultiple customKeyFrame; // A0  BSFaceGenKeyframeMultiple
    clib::BSFaceGenKeyframeMultiple expression3; // C0  BSFaceGenKeyframeMultiple
    clib::BSFaceGenKeyframeMultiple modifier1; // E0  BSFaceGenKeyframeMultiple
    clib::BSFaceGenKeyframeMultiple modifier3; // 100  BSFaceGenKeyframeMultiple
    clib::BSFaceGenKeyframeMultiple phoneme1; // 120  BSFaceGenKeyframeMultiple
    clib::BSFaceGenKeyframeMultiple phoneme3; // 140  BSFaceGenKeyframeMultiple
    clib::BSFaceGenKeyframeMultiple custom1;  // 160  BSFaceGenKeyframeMultiple
    clib::BSFaceGenKeyframeMultiple custom3;  // 180  BSFaceGenKeyframeMultiple
    float unk1A0;                             // 1A0
    float unk1A4;                             // 1A4
    float unk1A8;                             // 1A8
    uint32_t headBaseHeading;                 // 1AC  std::uint32_t  // src: GUESS (confidence: medium) (centre of the head heading limits; eased toward its own target)
    uint32_t headBasePitch;                   // 1B0  std::uint32_t  // src: GUESS (confidence: medium) (centre of the head pitch limits; eased toward its own target)
    uint32_t nk1B4;                           // 1B4  std::uint32_t
    uint32_t headPitch;                       // 1B8  std::uint32_t  // src: GUESS (confidence: medium) (current pitch stepped toward the target pitch and clamped in UpdateHeadTracking)
    float eyesHeading;                        // 1BC
    float eyesPitch;                          // 1C0
    uint32_t pad1C4;                          // 1C4  std::uint32_t
    uint64_t unk1C8;                          // 1C8  std::uint64_t
    uint8_t headTrackingEnabled;              // 1D0  std::uint8_t  // src: GUESS (confidence: medium) (starts at 1 and must be nonzero for the head heading and pitch update)
    uint8_t unk1D1;                           // 1D1  std::uint8_t
    uint8_t nk1D2;                            // 1D2  std::uint8_t
    uint8_t unk1D3;                           // 1D3  std::uint8_t
    float eyesHeadingBase;                    // 1D4
    float eyesPitchBase;                      // 1D8
    uint32_t headHeadingSpeed;                // 1DC  std::uint32_t  // src: GUESS (confidence: medium) (multiplied by delta time to limit the head heading step)
    uint32_t headPitchSpeed;                  // 1E0  std::uint32_t  // src: GUESS (confidence: medium) (multiplied by delta time to limit the head pitch step)
    uint32_t headBaseBlendSpeed;              // 1E4  std::uint32_t  // src: GUESS (confidence: medium) (scales the per step limit for easing base heading and pitch)
    uint32_t headBaseHeadingTarget;           // 1E8  std::uint32_t  // src: GUESS (confidence: medium) (BlendInLipFile eases the base head heading toward this value)
    uint32_t headBasePitchTarget;             // 1EC  std::uint32_t  // src: GUESS (confidence: medium) (value the base head pitch is eased toward when blending a lip file)
    uint32_t headHeadingTarget;               // 1F0  std::uint32_t  // src: GUESS (confidence: medium) (UpdateHeadTracking steps the current head heading toward it)
    uint32_t headPitchTarget;                 // 1F4  std::uint32_t  // src: GUESS (confidence: medium) (UpdateHeadTracking steps the current head pitch toward it)
    uint64_t unk1F8;                          // 1F8  std::uint64_t
    uint32_t eyesBlinkingStage;               // 200  EyesBlinkingStage
    float eyesBlinkingTimer;                  // 204
    float eyesOffsetTimer;                    // 208
    float eyesHeadingOffset;                  // 20C
    float eyesPitchOffset;                    // 210
    uint16_t unk214;                          // 214  std::uint16_t
    uint8_t unk216;                           // 216  std::uint8_t
    bool changedLastUpdate;                   // 217  // src: FO4_PDB (confidence: high) BSFaceGenAnimationData::bChangedLastUpdate (cleared at the start of Update and set on any change in both games)
    uint8_t isUpdatePending;                  // 218  std::uint8_t  // src: GUESS (confidence: medium) (forces UpdateFaceGenAnimation to run and is cleared when the update is done)
    uint8_t doNotUpdateNextTime;              // 219  std::uint8_t  // src: FO4_PDB (confidence: high) BSFaceGenAnimationData::bDoNotUpdateNextTime (third of four flags that match in order, from changed to dead)
    uint8_t dead;                             // 21A  std::uint8_t  // src: FO4_PDB (confidence: high) BSFaceGenAnimationData::bDead (forces the eyes shut in Update and UpdateBlinking in both games)
    uint8_t isExternalOverrideEnabled;        // 21B  std::uint8_t  // src: GUESS (confidence: medium) (SetEnabled toggles it; Update then takes all externally set keyframes)
    uint8_t wasExternalOverrideEnabled;       // 21C  std::uint8_t  // src: GUESS (confidence: high) (Update stores isExternalOverrideEnabled here and compares it on the next call)
    uint8_t unk21D;                           // 21D  std::uint8_t
    bool exprOverride;                        // 21E
    uint8_t unk21F;                           // 21F  std::uint8_t
    clib::BSSpinLock lock;                    // 220  mutable BSSpinLock
    Struct_140423010* dialogueData;           // 228  DialogueData*  (retail code: Struct_140423010)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char Update(float delta /* src: GUESS (low) */); // sub_140423010
    SKD_METHOD char Update_1404230e0(float t /* src: GUESS (medium) */, void* p /* src: GUESS (medium) */, unsigned long long extra /* src: GUESS (low) */); // sub_1404230e0
    SKD_METHOD void UpdateBlinking(float deltaTime /* src: GUESS (medium) */); // sub_140423250
    SKD_METHOD char * Construct();                      // sub_1404237c0
    SKD_METHOD void Destruct();                         // sub_140423ae0
    SKD_METHOD unsigned long Reset(float weight /* src: GUESS (medium) */, char clearExpression /* src: GUESS (low) */, char clearModifier /* src: GUESS (low) */, char clearCustom /* src: GUESS (low) */, char clearWeights /* src: GUESS (low) */); // sub_1404241d0
    SKD_METHOD unsigned int SetExpressionOverride(int slot /* src: GUESS (medium) */, float value /* src: GUESS (medium) */); // sub_1404248d0
    SKD_METHOD int GetMaxWeightIndex();                 // sub_140425c60
    SKD_METHOD BSFaceGenAnimationData* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140426b60
    SKD_METHOD void ResetChannels(float timer /* src: GUESS (medium) */, unsigned char flagA /* src: GUESS (low) */, unsigned char flagB /* src: GUESS (low) */, unsigned char flagC /* src: GUESS (low) */, unsigned char flagD /* src: GUESS (low) */); // sub_140423510
    SKD_METHOD void ResetKeyFrames(float f /* src: GUESS (low) */, unsigned char a /* src: GUESS (medium) */, unsigned char b /* src: GUESS (medium) */, unsigned char c /* src: GUESS (medium) */); // sub_1404236d0
    SKD_METHOD void SetEnabled(char state /* src: GUESS (medium) */); // sub_140423d40
    SKD_METHOD unsigned ToggleCompositeEffect(char enable /* src: GUESS (medium) */, char targetZero /* src: GUESS (low) */); // sub_140424410
    SKD_METHOD void ReleaseTransitionTargetKeyFrame();  // sub_1404249c0
    SKD_METHOD void SetEyesLookAt(float heading /* src: GUESS (medium) */, float pitch /* src: GUESS (medium) */); // sub_1404251b0
    SKD_METHOD void UpdateEyesOffset(int mode /* src: GUESS (medium) */, float* outHeading /* src: GUESS (medium) */, float* outPitch /* src: GUESS (medium) */, float deltaTime /* src: GUESS (medium) */); // sub_1404253b0
    SKD_METHOD bool UpdateEyeMovement(float dt /* src: GUESS (medium) */); // sub_1404256e0
    __declspec(noinline) void UpdateHeadTracking(void* out__p, float deltaTime /* src: GUESS (medium) */, char* startNode /* src: GUESS (low) */); // sub_140425fe0
    SKD_METHOD long long SetFloatParameter(unsigned index /* src: GUESS (medium) */, float value /* src: GUESS (medium) */); // sub_140424950
    SKD_METHOD bool GetModifierValuesAsRotation(float* quat /* src: GUESS (medium) */); // sub_1404240b0
    static SKD_METHOD void ClearEntryArray();           // sub_140423cc0
    SKD_METHOD unsigned Update_140424ae0(float seconds, unsigned char isBlinking); // sub_140424ae0
    SKD_METHOD void ReleaseLipHandleIfFinished();       // sub_1404231a0
    SKD_METHOD void SetChannelValues(const float* vals); // sub_1404246c0
};

static_assert(sizeof(BSFaceGenAnimationData) == 0x230, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, _refCount) == 0x08, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, unk0C) == 0x0C, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, name) == 0x10, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, transitionTargetKeyFrame) == 0x18, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, expressionKeyFrame) == 0x20, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, expressionKeyFrame2) == 0x40, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, modifierKeyFrame) == 0x60, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, phenomeKeyFrame) == 0x80, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, customKeyFrame) == 0xA0, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, expression3) == 0xC0, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, modifier1) == 0xE0, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, modifier3) == 0x100, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, phoneme1) == 0x120, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, phoneme3) == 0x140, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, custom1) == 0x160, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, custom3) == 0x180, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, unk1A0) == 0x1A0, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, unk1A4) == 0x1A4, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, unk1A8) == 0x1A8, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, headBaseHeading) == 0x1AC, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, headBasePitch) == 0x1B0, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, nk1B4) == 0x1B4, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, headPitch) == 0x1B8, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, eyesHeading) == 0x1BC, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, eyesPitch) == 0x1C0, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, pad1C4) == 0x1C4, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, unk1C8) == 0x1C8, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, headTrackingEnabled) == 0x1D0, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, unk1D1) == 0x1D1, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, nk1D2) == 0x1D2, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, unk1D3) == 0x1D3, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, eyesHeadingBase) == 0x1D4, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, eyesPitchBase) == 0x1D8, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, headHeadingSpeed) == 0x1DC, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, headPitchSpeed) == 0x1E0, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, headBaseBlendSpeed) == 0x1E4, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, headBaseHeadingTarget) == 0x1E8, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, headBasePitchTarget) == 0x1EC, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, headHeadingTarget) == 0x1F0, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, headPitchTarget) == 0x1F4, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, unk1F8) == 0x1F8, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, eyesBlinkingStage) == 0x200, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, eyesBlinkingTimer) == 0x204, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, eyesOffsetTimer) == 0x208, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, eyesHeadingOffset) == 0x20C, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, eyesPitchOffset) == 0x210, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, unk214) == 0x214, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, unk216) == 0x216, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, changedLastUpdate) == 0x217, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, isUpdatePending) == 0x218, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, doNotUpdateNextTime) == 0x219, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, dead) == 0x21A, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, isExternalOverrideEnabled) == 0x21B, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, wasExternalOverrideEnabled) == 0x21C, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, unk21D) == 0x21D, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, exprOverride) == 0x21E, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, unk21F) == 0x21F, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, lock) == 0x220, "BSFaceGenAnimationData layout");
static_assert(offsetof(BSFaceGenAnimationData, dialogueData) == 0x228, "BSFaceGenAnimationData layout");
