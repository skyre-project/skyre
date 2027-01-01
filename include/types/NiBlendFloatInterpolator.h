// NiBlendFloatInterpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBlendFloatInterpolator/NiBlendFloatInterpolator.cpp, src/netimmerse/NiAnimation/NiBlendFloatInterpolator/NiBlendFloatInterpolator_p2.cpp;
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
struct NiFloatInterpolator;
struct NiGeometry;
struct NiInterpolator;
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
struct NiBlendFloatInterpolator;

struct NiBlendFloatInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBlendFloatInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBlendFloatInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiBlendFloatInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiBlendFloatInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBlendFloatInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBlendFloatInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBlendFloatInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBlendFloatInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBlendFloatInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBlendFloatInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBlendFloatInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBlendFloatInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBlendFloatInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBlendFloatInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBlendFloatInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiBlendFloatInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBlendFloatInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBlendFloatInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBlendFloatInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBlendFloatInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBlendFloatInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBlendFloatInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBlendFloatInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiBlendFloatInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBlendFloatInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBlendFloatInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBlendFloatInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBlendFloatInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBlendFloatInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBlendFloatInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBlendFloatInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBlendFloatInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBlendFloatInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBlendFloatInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiBlendFloatInterpolator* self);
    /* 023 */ void (*SetGroup)(NiBlendFloatInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBlendFloatInterpolator* self);
    /* 025 */ bool (*Update1)(NiBlendFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiBlendFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiBlendFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiBlendFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiBlendFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiBlendFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiBlendFloatInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiBlendFloatInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiBlendFloatInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiBlendFloatInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiBlendFloatInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiBlendFloatInterpolator* self);
    /* 031 */ void (*Collapse)(NiBlendFloatInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiBlendFloatInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiBlendFloatInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiBlendFloatInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiBlendFloatInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiBlendFloatInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiBlendFloatInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiBlendFloatInterpolator* self);
    /* 039 */ void* AddInterpInfo;  // src: FNV_XBOX_PDB
    /* 03A */ void* RemoveInterpInfo;  // src: FNV_XBOX_PDB
    /* 03B */ void* InterpolatorIsCorrectType;  // src: FO4_PDB
    /* 03C */ void* ReallocateArrays;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiBlendFloatInterpolator_vtbl) == 0x1E8, "NiBlendFloatInterpolator vtable");

struct NiBlendFloatInterpolator : public NiBlendInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBlendFloatInterpolator();         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f68f30
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f686d0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f687e0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f68840
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f68850
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f68860
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f688c0
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f68f60
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f68f40
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f68f50
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f68f70
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f68a10
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f68f80
    virtual bool IsFloatValueSupported() override;      // slot 02C  retail: sub_140f68bd0
    virtual void InterpolatorIsCorrectType() override;  // slot 03B  retail: sub_140f68c20

    // flat union member was: const NiBlendFloatInterpolator_vtbl* vtbl;    // classhdr: vtable access

    float floatValue;                         // 48  // src: GAMEBRYO_SRC +0x48 (old: unk48)
    unsigned char _pad_4C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* CreateClone(char* cloning /* src: GUESS (medium) */);           // sub_140f686d0
    SKD_METHOD void LoadBinary_140f687e0(NiStream* stream /* src: GUESS (medium) */); // sub_140f687e0
    SKD_METHOD void SaveBinary_140f68860(NiStream* kStream /* name src: FO4_PDB */); // sub_140f68860
    __declspec(noinline) NiBlendFloatInterpolator* Construct_140f689d0(char flag /* src: GUESS (low) */, float value /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */) throw(...); // sub_140f689d0
    SKD_METHOD char Update(float time /* src: GUESS (medium) */, NiObjectNET* interpTarget /* src: GUESS (low) */, float* out /* src: GUESS (medium) output value */); // sub_140f68a10
    SKD_METHOD NiBlendFloatInterpolator* Construct_140f68be0(); // sub_140f68be0
    SKD_METHOD NiBlendFloatInterpolator* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140f68ef0
    SKD_METHOD unsigned int CopyMembers(NiBlendFloatInterpolator* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */); // sub_140f687b0
    SKD_METHOD char StoreSingleValue(float time, NiObjectNET* target /* src: GUESS (low) */, unsigned int* out /* src: GUESS (medium) */); // sub_140f68c40
    SKD_METHOD char BlendValues(float time /* src: GUESS (medium) */, void* context /* src: GUESS (low) */, float* result /* src: GUESS (high) */);      // sub_140f68cd0
    static SKD_METHOD void* CreateObject();             // sub_140f68910
    static SKD_METHOD void* Create();                   // sub_140f68e30
};

static_assert(sizeof(NiBlendFloatInterpolator) == 0x50, "NiBlendFloatInterpolator layout");
static_assert(offsetof(NiBlendFloatInterpolator, _refCount) == 0x08, "NiBlendFloatInterpolator layout");
static_assert(offsetof(NiBlendFloatInterpolator, unk0C) == 0x0C, "NiBlendFloatInterpolator layout");
static_assert(offsetof(NiBlendFloatInterpolator, lastTime) == 0x10, "NiBlendFloatInterpolator layout");
static_assert(offsetof(NiBlendFloatInterpolator, pad14) == 0x14, "NiBlendFloatInterpolator layout");
static_assert(offsetof(NiBlendFloatInterpolator, flags) == 0x18, "NiBlendFloatInterpolator layout");
static_assert(offsetof(NiBlendFloatInterpolator, arraySize) == 0x19, "NiBlendFloatInterpolator layout");
static_assert(offsetof(NiBlendFloatInterpolator, interpCount) == 0x1A, "NiBlendFloatInterpolator layout");
static_assert(offsetof(NiBlendFloatInterpolator, singleIdx) == 0x1B, "NiBlendFloatInterpolator layout");
static_assert(offsetof(NiBlendFloatInterpolator, highPriority) == 0x1C, "NiBlendFloatInterpolator layout");
static_assert(offsetof(NiBlendFloatInterpolator, nextHighPriority) == 0x1D, "NiBlendFloatInterpolator layout");
static_assert(offsetof(NiBlendFloatInterpolator, interpArray) == 0x20, "NiBlendFloatInterpolator layout");
static_assert(offsetof(NiBlendFloatInterpolator, singleInterpolator) == 0x28, "NiBlendFloatInterpolator layout");
static_assert(offsetof(NiBlendFloatInterpolator, weightThreshold) == 0x30, "NiBlendFloatInterpolator layout");
static_assert(offsetof(NiBlendFloatInterpolator, singleTime) == 0x34, "NiBlendFloatInterpolator layout");
static_assert(offsetof(NiBlendFloatInterpolator, highSumOfWeights) == 0x38, "NiBlendFloatInterpolator layout");
static_assert(offsetof(NiBlendFloatInterpolator, nextHighSumOfWeights) == 0x3C, "NiBlendFloatInterpolator layout");
static_assert(offsetof(NiBlendFloatInterpolator, highEaseSpinner) == 0x40, "NiBlendFloatInterpolator layout");
static_assert(offsetof(NiBlendFloatInterpolator, floatValue) == 0x48, "NiBlendFloatInterpolator layout");
