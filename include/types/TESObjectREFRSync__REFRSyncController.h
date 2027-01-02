// TESObjectREFRSync::REFRSyncController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObjectREFRSync/TESObjectREFRSync__REFRSyncController.cpp;
// keep it in step with the class file.
// REAL BASES: NiTimeController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiTimeController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiTimeController.h"

struct BSDynamicTriShape;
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
struct NiObjectNET;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTimeController;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct TESObjectREFRSync__REFRSyncController;

struct Struct_140305860;  // classhdr: method type
struct TESObjectREFRSync__REFRSyncController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESObjectREFRSync__REFRSyncController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(TESObjectREFRSync__REFRSyncController* self);
    /* 002 */ void* (*GetRTTI)(TESObjectREFRSync__REFRSyncController* self);
    /* 003 */ NiNode* (*AsNode)(TESObjectREFRSync__REFRSyncController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(TESObjectREFRSync__REFRSyncController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(TESObjectREFRSync__REFRSyncController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(TESObjectREFRSync__REFRSyncController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(TESObjectREFRSync__REFRSyncController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(TESObjectREFRSync__REFRSyncController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(TESObjectREFRSync__REFRSyncController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(TESObjectREFRSync__REFRSyncController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(TESObjectREFRSync__REFRSyncController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(TESObjectREFRSync__REFRSyncController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(TESObjectREFRSync__REFRSyncController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(TESObjectREFRSync__REFRSyncController* self);
    /* 00F */ void* (*AsNiTriShape)(TESObjectREFRSync__REFRSyncController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(TESObjectREFRSync__REFRSyncController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(TESObjectREFRSync__REFRSyncController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(TESObjectREFRSync__REFRSyncController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(TESObjectREFRSync__REFRSyncController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(TESObjectREFRSync__REFRSyncController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(TESObjectREFRSync__REFRSyncController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(TESObjectREFRSync__REFRSyncController* self);
    /* 017 */ NiObject* (*CreateClone)(TESObjectREFRSync__REFRSyncController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(TESObjectREFRSync__REFRSyncController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(TESObjectREFRSync__REFRSyncController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(TESObjectREFRSync__REFRSyncController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(TESObjectREFRSync__REFRSyncController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(TESObjectREFRSync__REFRSyncController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(TESObjectREFRSync__REFRSyncController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(TESObjectREFRSync__REFRSyncController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(TESObjectREFRSync__REFRSyncController* self);
    /* 020 */ void* (*GetStreamableRTTI)(TESObjectREFRSync__REFRSyncController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(TESObjectREFRSync__REFRSyncController* self);
    /* 022 */ void* (*GetGroup)(TESObjectREFRSync__REFRSyncController* self);
    /* 023 */ void (*SetGroup)(TESObjectREFRSync__REFRSyncController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(TESObjectREFRSync__REFRSyncController* self);
    /* 025 */ void (*Start)(TESObjectREFRSync__REFRSyncController* self, float time);
    /* 026 */ void (*Stop)(TESObjectREFRSync__REFRSyncController* self);
    /* 027 */ void (*Update)(TESObjectREFRSync__REFRSyncController* self, void* data);
    /* 028 */ void (*SetTarget)(TESObjectREFRSync__REFRSyncController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(TESObjectREFRSync__REFRSyncController* self);
    /* 02A */ bool (*IsVertexController)(TESObjectREFRSync__REFRSyncController* self);
    /* 02B */ float (*ComputeScaledTime)(TESObjectREFRSync__REFRSyncController* self, float time);
    /* 02C */ void (*OnPreDisplay)(TESObjectREFRSync__REFRSyncController* self);
    /* 02D */ bool (*IsStreamable)(TESObjectREFRSync__REFRSyncController* self);
    /* 02E */ bool (*TargetIsRequiredType)(TESObjectREFRSync__REFRSyncController* self);
};
static_assert(sizeof(TESObjectREFRSync__REFRSyncController_vtbl) == 0x178, "TESObjectREFRSync__REFRSyncController vtable");

struct NiAVObject;  // classhdr: method type
struct TESObjectREFRSync__REFRSyncController : public NiTimeController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESObjectREFRSync__REFRSyncController(); // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140305d60
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1403050d0
    virtual void Update(void* data) override;           // slot 027  retail: sub_140305230
    virtual bool TargetIsRequiredType() override;       // slot 02E  retail: sub_140305da0

    // flat union member was: const TESObjectREFRSync__REFRSyncController_vtbl* vtbl; // classhdr: vtable access

    int32_t targetHandle;                     // 48  std::int32_t  // src: FO4_PDB (confidence: high) REFRSyncController::hTarget (first handle resolved in Update, the reference that gets synced)
    int32_t sourceHandle;                     // 4C  std::int32_t  // src: FO4_PDB (confidence: high) REFRSyncController::hSource (second handle resolved in Update, the reference that is followed)
    NiAVObject* sourceObject;                 // 50  // src: FO4_PDB +0x50 (old: unk50)  // type src: FO4_PDB
    void* source;                             // 58  // src: FO4_PDB +0x58 (old: unk58)
    uint8_t extraTrans[16];                   // 60  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 3 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: FO4_PDB (confidence: high) REFRSyncController::ExtraTrans (transform the source transform is multiplied with in Update)
    uint8_t unk70[16];                        // 70  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int32_t unk80;                            // 80  std::int32_t
    int32_t offsetTranslationX;               // 84  std::int32_t  // src: GUESS (confidence: medium) (x of the translation of the NiTransform starting at extraTrans)
    int32_t offsetTranslationY;               // 88  std::int32_t  // src: GUESS (confidence: medium) (y of the translation of the NiTransform starting at extraTrans)
    int32_t offsetTranslationZ;               // 8C  std::int32_t  // src: GUESS (confidence: medium) (z of the translation of the NiTransform starting at extraTrans)
    int32_t offsetScale;                      // 90  std::int32_t  // src: GUESS (confidence: medium) (scale of the NiTransform starting at extraTrans)
    unsigned char _pad_94[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void ApplySyncedTransform();             // sub_140305230
    SKD_METHOD TESObjectREFRSync__REFRSyncController* REFRSyncController(int* flagsB /* src: GUESS (low) */, NiNode* ownerA__p /* src: GUESS (low) */, char* ownerB /* src: GUESS (low) */, int* keyA /* src: GUESS (low) */, NiObjectNET* target /* src: GUESS (low) */, Struct_140305860* src /* src: GUESS (low) */); // sub_140305860
    SKD_METHOD void Destruct_140305930();               // sub_140305930
    SKD_METHOD TESObjectREFRSync__REFRSyncController* ScalarDeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */); // sub_140305cc0
    SKD_METHOD long long CopyMembers(NiTimeController* pDest /* name src: FO4_PDB */, void* arCloneData__p); // sub_1403051d0
    static SKD_METHOD void* Add(int* srcA /* src: GUESS (low) */, NiObjectNET* target /* src: GUESS (medium) */, int* srcB /* src: GUESS (low) */, NiAVObject* niObject /* src: GUESS (medium) */, char* extraArg /* src: GUESS (low) */, bool useCollision /* src: GUESS (medium) */); // sub_140305550
    static SKD_METHOD char Remove(NiObjectNET* apTarget /* name src: FO4_PDB */); // sub_140305760
};

static_assert(sizeof(TESObjectREFRSync__REFRSyncController) == 0x98, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, _refCount) == 0x08, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, unk0C) == 0x0C, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, flags) == 0x10, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, pad12) == 0x12, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, frequency) == 0x14, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, phase) == 0x18, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, loKeyTime) == 0x1C, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, hiKeyTime) == 0x20, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, startTime) == 0x24, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, lastTime) == 0x28, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, weightedLastTime) == 0x2C, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, scaledTime) == 0x30, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, unk34) == 0x34, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, target) == 0x38, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, next) == 0x40, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, targetHandle) == 0x48, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, sourceHandle) == 0x4C, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, sourceObject) == 0x50, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, source) == 0x58, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, extraTrans) == 0x60, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, unk70) == 0x70, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, unk80) == 0x80, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, offsetTranslationX) == 0x84, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, offsetTranslationY) == 0x88, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, offsetTranslationZ) == 0x8C, "TESObjectREFRSync__REFRSyncController layout");
static_assert(offsetof(TESObjectREFRSync__REFRSyncController, offsetScale) == 0x90, "TESObjectREFRSync__REFRSyncController layout");
