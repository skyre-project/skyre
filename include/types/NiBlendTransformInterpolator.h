// NiBlendTransformInterpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBlendTransformInterpolator.cpp;
// keep it in step with the class file.
// REAL BASES: NiBlendInterpolator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiBlendInterpolator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiBlendInterpolator.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiBoolInterpolator;
struct NiControllerManager;
struct NiGeometry;
struct NiInterpolator;
struct NiKeyBasedInterpolator;
struct NiNode;
struct NiObject;
struct NiObjectNET;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiBlendTransformInterpolator;

struct NiCloningProcess;  // classhdr: method type
struct NiBlendInterpolator;  // classhdr: method type
struct NiBlendTransformInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBlendTransformInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBlendTransformInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiBlendTransformInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiBlendTransformInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBlendTransformInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBlendTransformInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBlendTransformInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBlendTransformInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBlendTransformInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBlendTransformInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBlendTransformInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBlendTransformInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBlendTransformInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBlendTransformInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBlendTransformInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiBlendTransformInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBlendTransformInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBlendTransformInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBlendTransformInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBlendTransformInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBlendTransformInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBlendTransformInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBlendTransformInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiBlendTransformInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBlendTransformInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBlendTransformInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBlendTransformInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBlendTransformInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBlendTransformInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBlendTransformInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBlendTransformInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBlendTransformInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBlendTransformInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBlendTransformInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiBlendTransformInterpolator* self);
    /* 023 */ void (*SetGroup)(NiBlendTransformInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBlendTransformInterpolator* self);
    /* 025 */ bool (*Update1)(NiBlendTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiBlendTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiBlendTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiBlendTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiBlendTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiBlendTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiBlendTransformInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiBlendTransformInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiBlendTransformInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiBlendTransformInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiBlendTransformInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiBlendTransformInterpolator* self);
    /* 031 */ void (*Collapse)(NiBlendTransformInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiBlendTransformInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiBlendTransformInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiBlendTransformInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiBlendTransformInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiBlendTransformInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiBlendTransformInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiBlendTransformInterpolator* self);
    /* 039 */ void* AddInterpInfo;  // src: FNV_XBOX_PDB
    /* 03A */ void* RemoveInterpInfo;  // src: FNV_XBOX_PDB
    /* 03B */ void* InterpolatorIsCorrectType;  // src: FO4_PDB
    /* 03C */ void* ReallocateArrays;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiBlendTransformInterpolator_vtbl) == 0x1E8, "NiBlendTransformInterpolator vtable");

struct NiBlendTransformInterpolator : public NiBlendInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBlendTransformInterpolator();     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f68670
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f67af0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f67bd0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f67be0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f67bf0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f67c00
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (low) second record of the same layout */) override; // slot 01C  retail: sub_140f67c10
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f67d10
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f68690
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f686a0
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f686b0
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f68680
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f686c0
    virtual bool IsTransformValueSupported() override;  // slot 030  retail: sub_140f67e80
    virtual void InterpolatorIsCorrectType() override;  // slot 03B  retail: sub_140f67ed0

    // flat union member was: const NiBlendTransformInterpolator_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) unsigned long long* DeletingDtor(char flags /* src: GUESS (high) */);       // sub_140f5e740
    __declspec(noinline) void** CreateClone(NiCloningProcess* arg /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_140f67af0
    SKD_METHOD bool IsEqual(NiBlendInterpolator* value /* src: GUESS (low) */);           // sub_140f67c10
    SKD_METHOD NiBlendTransformInterpolator* Construct_140f67ce0(char flag /* src: GUESS (low) */, float value /* src: GUESS (low) */, unsigned char mode /* src: GUESS (low) */); // sub_140f67ce0
    SKD_METHOD bool Update1(float time /* src: GUESS (medium) */, NiNode* target /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */); // sub_140f67d10
    SKD_METHOD NiBlendTransformInterpolator* Construct_140f67ea0(); // sub_140f67ea0
    static __declspec(noinline) NiBlendTransformInterpolator* CreateObject(); // sub_140f67c30
    static __declspec(noinline) void** Create();                  // sub_140f68580
};

static_assert(sizeof(NiBlendTransformInterpolator) == 0x48, "NiBlendTransformInterpolator layout");
static_assert(offsetof(NiBlendTransformInterpolator, _refCount) == 0x08, "NiBlendTransformInterpolator layout");
static_assert(offsetof(NiBlendTransformInterpolator, unk0C) == 0x0C, "NiBlendTransformInterpolator layout");
static_assert(offsetof(NiBlendTransformInterpolator, lastTime) == 0x10, "NiBlendTransformInterpolator layout");
static_assert(offsetof(NiBlendTransformInterpolator, pad14) == 0x14, "NiBlendTransformInterpolator layout");
static_assert(offsetof(NiBlendTransformInterpolator, flags) == 0x18, "NiBlendTransformInterpolator layout");
static_assert(offsetof(NiBlendTransformInterpolator, arraySize) == 0x19, "NiBlendTransformInterpolator layout");
static_assert(offsetof(NiBlendTransformInterpolator, interpCount) == 0x1A, "NiBlendTransformInterpolator layout");
static_assert(offsetof(NiBlendTransformInterpolator, singleIdx) == 0x1B, "NiBlendTransformInterpolator layout");
static_assert(offsetof(NiBlendTransformInterpolator, highPriority) == 0x1C, "NiBlendTransformInterpolator layout");
static_assert(offsetof(NiBlendTransformInterpolator, nextHighPriority) == 0x1D, "NiBlendTransformInterpolator layout");
static_assert(offsetof(NiBlendTransformInterpolator, interpArray) == 0x20, "NiBlendTransformInterpolator layout");
static_assert(offsetof(NiBlendTransformInterpolator, singleInterpolator) == 0x28, "NiBlendTransformInterpolator layout");
static_assert(offsetof(NiBlendTransformInterpolator, weightThreshold) == 0x30, "NiBlendTransformInterpolator layout");
static_assert(offsetof(NiBlendTransformInterpolator, singleTime) == 0x34, "NiBlendTransformInterpolator layout");
static_assert(offsetof(NiBlendTransformInterpolator, highSumOfWeights) == 0x38, "NiBlendTransformInterpolator layout");
static_assert(offsetof(NiBlendTransformInterpolator, nextHighSumOfWeights) == 0x3C, "NiBlendTransformInterpolator layout");
static_assert(offsetof(NiBlendTransformInterpolator, highEaseSpinner) == 0x40, "NiBlendTransformInterpolator layout");
