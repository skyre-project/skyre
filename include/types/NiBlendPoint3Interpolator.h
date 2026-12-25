// NiBlendPoint3Interpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBlendPoint3Interpolator/NiBlendPoint3Interpolator.cpp, src/netimmerse/NiAnimation/NiBlendPoint3Interpolator/NiBlendPoint3Interpolator_p2.cpp;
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
struct NiPoint3Interpolator;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiBlendPoint3Interpolator;

struct BSStream;  // classhdr: method type
struct BSEffectShaderProperty;  // classhdr: method type
struct NiBlendPoint3Interpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBlendPoint3Interpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBlendPoint3Interpolator* self);
    /* 002 */ void* (*GetRTTI)(NiBlendPoint3Interpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiBlendPoint3Interpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBlendPoint3Interpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBlendPoint3Interpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBlendPoint3Interpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBlendPoint3Interpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBlendPoint3Interpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBlendPoint3Interpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBlendPoint3Interpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBlendPoint3Interpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBlendPoint3Interpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBlendPoint3Interpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBlendPoint3Interpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiBlendPoint3Interpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBlendPoint3Interpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBlendPoint3Interpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBlendPoint3Interpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBlendPoint3Interpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBlendPoint3Interpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBlendPoint3Interpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBlendPoint3Interpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiBlendPoint3Interpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBlendPoint3Interpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBlendPoint3Interpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBlendPoint3Interpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBlendPoint3Interpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBlendPoint3Interpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBlendPoint3Interpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBlendPoint3Interpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBlendPoint3Interpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBlendPoint3Interpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBlendPoint3Interpolator* self);
    /* 022 */ void* (*GetGroup)(NiBlendPoint3Interpolator* self);
    /* 023 */ void (*SetGroup)(NiBlendPoint3Interpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBlendPoint3Interpolator* self);
    /* 025 */ bool (*Update1)(NiBlendPoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiBlendPoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiBlendPoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiBlendPoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiBlendPoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiBlendPoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiBlendPoint3Interpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiBlendPoint3Interpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiBlendPoint3Interpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiBlendPoint3Interpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiBlendPoint3Interpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiBlendPoint3Interpolator* self);
    /* 031 */ void (*Collapse)(NiBlendPoint3Interpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiBlendPoint3Interpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiBlendPoint3Interpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiBlendPoint3Interpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiBlendPoint3Interpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiBlendPoint3Interpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiBlendPoint3Interpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiBlendPoint3Interpolator* self);
    /* 039 */ void* AddInterpInfo;  // src: FNV_XBOX_PDB
    /* 03A */ void* RemoveInterpInfo;  // src: FNV_XBOX_PDB
    /* 03B */ void* InterpolatorIsCorrectType;  // src: FO4_PDB
    /* 03C */ void* ReallocateArrays;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiBlendPoint3Interpolator_vtbl) == 0x1E8, "NiBlendPoint3Interpolator vtable");

struct NiBlendPoint3Interpolator : public NiBlendInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBlendPoint3Interpolator();        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f744f0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f73a00
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f73b50
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f73bc0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f73bd0
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f73be0
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (low) second record of the same layout */) override; // slot 01C  retail: sub_140f73c20
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f74520
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f74510
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f73dc0
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f74530
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f74500
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f74540
    virtual bool IsPoint3ValueSupported() override;     // slot 02E  retail: sub_140f74080
    virtual void InterpolatorIsCorrectType() override;  // slot 03B  retail: sub_140f740f0

    // flat union member was: const NiBlendPoint3Interpolator_vtbl* vtbl;   // classhdr: vtable access

    float point3ValueX;                       // 48  // src: GAMEBRYO_SRC +0x48 (old: unk48)
    float point3ValueY;                       // 4C  // src: GAMEBRYO_SRC +0x4C (old: unk4C)
    float point3ValueZ;                       // 50  // src: GAMEBRYO_SRC +0x50 (old: unk50)
    uint8_t validValue;                       // 54  std::uint8_t  // src: GAMEBRYO_SRC +0x54 (old: unk54)
    unsigned char _pad_55[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* CreateClone(char* cloningProcess /* src: GUESS (medium) */);           // sub_140f73a00
    SKD_METHOD void LoadBinary(BSStream* ctx /* src: GUESS (low) */);           // sub_140f73b50
    SKD_METHOD bool IsEqual(NiBlendPoint3Interpolator* pkObject /* name src: FO4_PDB */);           // sub_140f73c20
    SKD_METHOD NiBlendPoint3Interpolator* Construct_140f73d60(char bManagerControlled /* name src: FO4_PDB */, float fWeightThreshold /* name src: FO4_PDB */, unsigned char ucArraySize /* name src: FO4_PDB */); // sub_140f73d60
    SKD_METHOD bool Update3(float time /* src: GUESS (medium) */, BSEffectShaderProperty* evalArg /* src: GUESS (low) */, void* out__p); // sub_140f73dc0
    SKD_METHOD NiBlendPoint3Interpolator* Construct_140f74090(); // sub_140f74090
    SKD_METHOD NiBlendPoint3Interpolator* DeletingDtor(char a2);       // sub_140f744b0
    SKD_METHOD unsigned char CopyMembers(NiBlendPoint3Interpolator* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */); // sub_140f73b10
    SKD_METHOD char StoreSingleValue(float time /* src: GUESS (medium) */, NiObjectNET* target /* src: GUESS (low) */, unsigned* out /* src: GUESS (low) */);         // sub_140f74110
    static SKD_METHOD NiBlendPoint3Interpolator* CreateObject(); // sub_140f73c80
    static SKD_METHOD NiBlendPoint3Interpolator* Create(); // sub_140f743e0
};

static_assert(sizeof(NiBlendPoint3Interpolator) == 0x58, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, _refCount) == 0x08, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, unk0C) == 0x0C, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, lastTime) == 0x10, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, pad14) == 0x14, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, flags) == 0x18, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, arraySize) == 0x19, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, interpCount) == 0x1A, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, singleIdx) == 0x1B, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, highPriority) == 0x1C, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, nextHighPriority) == 0x1D, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, interpArray) == 0x20, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, singleInterpolator) == 0x28, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, weightThreshold) == 0x30, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, singleTime) == 0x34, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, highSumOfWeights) == 0x38, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, nextHighSumOfWeights) == 0x3C, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, highEaseSpinner) == 0x40, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, point3ValueX) == 0x48, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, point3ValueY) == 0x4C, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, point3ValueZ) == 0x50, "NiBlendPoint3Interpolator layout");
static_assert(offsetof(NiBlendPoint3Interpolator, validValue) == 0x54, "NiBlendPoint3Interpolator layout");
