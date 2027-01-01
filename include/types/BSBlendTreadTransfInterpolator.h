// BSBlendTreadTransfInterpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSBlendTreadTransfInterpolator/BSBlendTreadTransfInterpolator.cpp, src/game/misc/BSBlendTreadTransfInterpolator/BSBlendTreadTransfInterpolator_p2.cpp;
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
struct BSBlendTreadTransfInterpolator;

struct Opaque_140f6d060_interpTarget;  // classhdr: method type
struct Struct_140f6d060;  // classhdr: method type
struct BSBlendTreadTransfInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSBlendTreadTransfInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSBlendTreadTransfInterpolator* self);
    /* 002 */ void* (*GetRTTI)(BSBlendTreadTransfInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(BSBlendTreadTransfInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSBlendTreadTransfInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSBlendTreadTransfInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSBlendTreadTransfInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSBlendTreadTransfInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSBlendTreadTransfInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSBlendTreadTransfInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSBlendTreadTransfInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSBlendTreadTransfInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSBlendTreadTransfInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSBlendTreadTransfInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSBlendTreadTransfInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(BSBlendTreadTransfInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSBlendTreadTransfInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSBlendTreadTransfInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSBlendTreadTransfInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSBlendTreadTransfInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSBlendTreadTransfInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSBlendTreadTransfInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSBlendTreadTransfInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(BSBlendTreadTransfInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSBlendTreadTransfInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSBlendTreadTransfInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSBlendTreadTransfInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSBlendTreadTransfInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSBlendTreadTransfInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSBlendTreadTransfInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSBlendTreadTransfInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSBlendTreadTransfInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSBlendTreadTransfInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSBlendTreadTransfInterpolator* self);
    /* 022 */ void* (*GetGroup)(BSBlendTreadTransfInterpolator* self);
    /* 023 */ void (*SetGroup)(BSBlendTreadTransfInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSBlendTreadTransfInterpolator* self);
    /* 025 */ bool (*Update1)(BSBlendTreadTransfInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(BSBlendTreadTransfInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(BSBlendTreadTransfInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(BSBlendTreadTransfInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(BSBlendTreadTransfInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(BSBlendTreadTransfInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(BSBlendTreadTransfInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(BSBlendTreadTransfInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(BSBlendTreadTransfInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(BSBlendTreadTransfInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(BSBlendTreadTransfInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(BSBlendTreadTransfInterpolator* self);
    /* 031 */ void (*Collapse)(BSBlendTreadTransfInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(BSBlendTreadTransfInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(BSBlendTreadTransfInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(BSBlendTreadTransfInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(BSBlendTreadTransfInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(BSBlendTreadTransfInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(BSBlendTreadTransfInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(BSBlendTreadTransfInterpolator* self);
    /* 039 */ void* AddInterpInfo;  // src: FNV_XBOX_PDB
    /* 03A */ void* RemoveInterpInfo;  // src: FNV_XBOX_PDB
    /* 03B */ void* InterpolatorIsCorrectType;  // src: FO4_PDB
    /* 03C */ void* ReallocateArrays;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(BSBlendTreadTransfInterpolator_vtbl) == 0x1E8, "BSBlendTreadTransfInterpolator vtable");

struct NiCloningProcess;  // classhdr: method type
struct BSBlendTreadTransfInterpolator : public NiBlendInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSBlendTreadTransfInterpolator();   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f6d740
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f6cf00
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f6cdf0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f6ce00
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f6ce10
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f6ce20
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (low) second record of the same layout */) override; // slot 01C  retail: sub_140f6ce30
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f6d060
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f6d760
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f6d770
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f6d780
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f6d750
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f6d790
    virtual void InterpolatorIsCorrectType() override;  // slot 03B  retail: sub_140f6d350

    // flat union member was: const BSBlendTreadTransfInterpolator_vtbl* vtbl; // classhdr: vtable access

    float currLerp;                           // 48  // src: FNV_XBOX_PDB +0x48 (old: unk48)
    unsigned char _pad_4C[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long DeletingDtor_140f5f650(int deleteFlags /* src: GUESS (high) */); // sub_140f5f650
    SKD_METHOD BSBlendTreadTransfInterpolator* Construct();           // sub_140f6d010
    SKD_METHOD bool Update1(float time /* src: GUESS (medium) */, Opaque_140f6d060_interpTarget* interpTarget /* src: GUESS (low) */, Struct_140f6d060* outTransform /* src: GUESS (medium) */); // sub_140f6d060
    SKD_METHOD BSBlendTreadTransfInterpolator* DeletingDtor_140f6d700(unsigned int flags /* src: GUESS (medium) */); // sub_140f6d700
    SKD_METHOD char Update_140f6d4c0(float time /* src: GUESS (medium) */, NiObjectNET* interpTarget /* src: GUESS (medium) */, unsigned* outSentinels /* src: GUESS (low) */); // sub_140f6d4c0
    SKD_METHOD void* CreateClone_140f6cf00(NiCloningProcess* cloningProcess); // sub_140f6cf00
    SKD_METHOD unsigned int CopyMembers_140f6cfe0(BSBlendTreadTransfInterpolator* pkDest /* name src: FO4_PDB */, void* kCloning__p); // sub_140f6cfe0
    static __declspec(noinline) BSBlendTreadTransfInterpolator* Create(); // sub_140f6ce40
    static __declspec(noinline) BSBlendTreadTransfInterpolator* Create_140f6d650(); // sub_140f6d650
};

static_assert(sizeof(BSBlendTreadTransfInterpolator) == 0x50, "BSBlendTreadTransfInterpolator layout");
static_assert(offsetof(BSBlendTreadTransfInterpolator, _refCount) == 0x08, "BSBlendTreadTransfInterpolator layout");
static_assert(offsetof(BSBlendTreadTransfInterpolator, unk0C) == 0x0C, "BSBlendTreadTransfInterpolator layout");
static_assert(offsetof(BSBlendTreadTransfInterpolator, lastTime) == 0x10, "BSBlendTreadTransfInterpolator layout");
static_assert(offsetof(BSBlendTreadTransfInterpolator, pad14) == 0x14, "BSBlendTreadTransfInterpolator layout");
static_assert(offsetof(BSBlendTreadTransfInterpolator, flags) == 0x18, "BSBlendTreadTransfInterpolator layout");
static_assert(offsetof(BSBlendTreadTransfInterpolator, arraySize) == 0x19, "BSBlendTreadTransfInterpolator layout");
static_assert(offsetof(BSBlendTreadTransfInterpolator, interpCount) == 0x1A, "BSBlendTreadTransfInterpolator layout");
static_assert(offsetof(BSBlendTreadTransfInterpolator, singleIdx) == 0x1B, "BSBlendTreadTransfInterpolator layout");
static_assert(offsetof(BSBlendTreadTransfInterpolator, highPriority) == 0x1C, "BSBlendTreadTransfInterpolator layout");
static_assert(offsetof(BSBlendTreadTransfInterpolator, nextHighPriority) == 0x1D, "BSBlendTreadTransfInterpolator layout");
static_assert(offsetof(BSBlendTreadTransfInterpolator, interpArray) == 0x20, "BSBlendTreadTransfInterpolator layout");
static_assert(offsetof(BSBlendTreadTransfInterpolator, singleInterpolator) == 0x28, "BSBlendTreadTransfInterpolator layout");
static_assert(offsetof(BSBlendTreadTransfInterpolator, weightThreshold) == 0x30, "BSBlendTreadTransfInterpolator layout");
static_assert(offsetof(BSBlendTreadTransfInterpolator, singleTime) == 0x34, "BSBlendTreadTransfInterpolator layout");
static_assert(offsetof(BSBlendTreadTransfInterpolator, highSumOfWeights) == 0x38, "BSBlendTreadTransfInterpolator layout");
static_assert(offsetof(BSBlendTreadTransfInterpolator, nextHighSumOfWeights) == 0x3C, "BSBlendTreadTransfInterpolator layout");
static_assert(offsetof(BSBlendTreadTransfInterpolator, highEaseSpinner) == 0x40, "BSBlendTreadTransfInterpolator layout");
static_assert(offsetof(BSBlendTreadTransfInterpolator, currLerp) == 0x48, "BSBlendTreadTransfInterpolator layout");
