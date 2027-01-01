// NiBlendBoolInterpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBlendBoolInterpolator/NiBlendBoolInterpolator.cpp, src/netimmerse/NiAnimation/NiBlendBoolInterpolator/NiBlendBoolInterpolator_p2.cpp;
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
struct NiBlendBoolInterpolator;

struct NiBlendBoolInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBlendBoolInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBlendBoolInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiBlendBoolInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiBlendBoolInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBlendBoolInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBlendBoolInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBlendBoolInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBlendBoolInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBlendBoolInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBlendBoolInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBlendBoolInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBlendBoolInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBlendBoolInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBlendBoolInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBlendBoolInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiBlendBoolInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBlendBoolInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBlendBoolInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBlendBoolInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBlendBoolInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBlendBoolInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBlendBoolInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBlendBoolInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiBlendBoolInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBlendBoolInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBlendBoolInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBlendBoolInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBlendBoolInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBlendBoolInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBlendBoolInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBlendBoolInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBlendBoolInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBlendBoolInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBlendBoolInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiBlendBoolInterpolator* self);
    /* 023 */ void (*SetGroup)(NiBlendBoolInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBlendBoolInterpolator* self);
    /* 025 */ bool (*Update1)(NiBlendBoolInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiBlendBoolInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiBlendBoolInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiBlendBoolInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiBlendBoolInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiBlendBoolInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiBlendBoolInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiBlendBoolInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiBlendBoolInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiBlendBoolInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiBlendBoolInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiBlendBoolInterpolator* self);
    /* 031 */ void (*Collapse)(NiBlendBoolInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiBlendBoolInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiBlendBoolInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiBlendBoolInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiBlendBoolInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiBlendBoolInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiBlendBoolInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiBlendBoolInterpolator* self);
    /* 039 */ void* AddInterpInfo;  // src: FNV_XBOX_PDB
    /* 03A */ void* RemoveInterpInfo;  // src: FNV_XBOX_PDB
    /* 03B */ void* InterpolatorIsCorrectType;  // src: FO4_PDB
    /* 03C */ void* ReallocateArrays;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiBlendBoolInterpolator_vtbl) == 0x1E8, "NiBlendBoolInterpolator vtable");

struct NiBlendBoolInterpolator : public NiBlendInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBlendBoolInterpolator();          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f73150
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f728c0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f729d0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f72a30
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f72a40
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f72a50
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (low) second record of the same layout */) override; // slot 01C  retail: sub_140f72ab0
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f73190
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f73170
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f73180
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f731a0
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f73160
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f72c00
    virtual bool IsBoolValueSupported() override;       // slot 02B  retail: sub_140f72de0
    virtual void InterpolatorIsCorrectType() override;  // slot 03B  retail: sub_140f72e30

    // flat union member was: const NiBlendBoolInterpolator_vtbl* vtbl;     // classhdr: vtable access

    uint8_t boolValue;                        // 48  std::uint8_t  // src: GAMEBRYO_SRC +0x48 (old: unk48)
    unsigned char _pad_49[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* CreateClone(char* cloningProcess /* src: GUESS (medium) */);           // sub_140f728c0
    SKD_METHOD void LoadBinary_140f729d0(NiStream* stream /* src: GUESS (high) */); // sub_140f729d0
    SKD_METHOD void SaveBinary_140f72a50(NiStream* kStream /* name src: FO4_PDB */); // sub_140f72a50
    SKD_METHOD bool IsEqual(NiBlendBoolInterpolator* pkObject /* name src: FO4_PDB */); // sub_140f72ab0
    __declspec(noinline) NiBlendBoolInterpolator* Construct_140f72bc0(char initFlag /* src: GUESS (low) */, float initValue /* src: GUESS (low) */, unsigned char baseFlags /* src: GUESS (low) */) throw(...); // sub_140f72bc0
    SKD_METHOD bool Update6(float time, NiObjectNET* target /* src: GUESS (medium) */, unsigned char* outVal /* src: GUESS (medium) */); // sub_140f72c00
    SKD_METHOD NiBlendBoolInterpolator* Construct_140f72df0(); // sub_140f72df0
    SKD_METHOD NiBlendBoolInterpolator* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140f73110
    SKD_METHOD __int64 CopyMembers(NiBlendBoolInterpolator* pkDest /* name src: FO4_PDB */, __int64 kCloning /* name src: FO4_PDB */); // sub_140f729a0
    SKD_METHOD char StoreSingleValue(float fTime /* name src: FO4_PDB */, NiObjectNET* pkInterpTarget /* name src: FO4_PDB */, unsigned char* bValue /* name src: FO4_PDB */); // sub_140f72e50
    SKD_METHOD char BlendValues(float time /* src: GUESS (high) */, NiObjectNET* interpTarget /* src: GUESS (medium) */, unsigned char* outFlag /* src: GUESS (medium) */);      // sub_140f72ec0
    static __declspec(noinline) NiBlendBoolInterpolator* CreateObject(); // sub_140f72b00
    static __declspec(noinline) NiBlendBoolInterpolator* Create(); // sub_140f73050
};

static_assert(sizeof(NiBlendBoolInterpolator) == 0x50, "NiBlendBoolInterpolator layout");
static_assert(offsetof(NiBlendBoolInterpolator, _refCount) == 0x08, "NiBlendBoolInterpolator layout");
static_assert(offsetof(NiBlendBoolInterpolator, unk0C) == 0x0C, "NiBlendBoolInterpolator layout");
static_assert(offsetof(NiBlendBoolInterpolator, lastTime) == 0x10, "NiBlendBoolInterpolator layout");
static_assert(offsetof(NiBlendBoolInterpolator, pad14) == 0x14, "NiBlendBoolInterpolator layout");
static_assert(offsetof(NiBlendBoolInterpolator, flags) == 0x18, "NiBlendBoolInterpolator layout");
static_assert(offsetof(NiBlendBoolInterpolator, arraySize) == 0x19, "NiBlendBoolInterpolator layout");
static_assert(offsetof(NiBlendBoolInterpolator, interpCount) == 0x1A, "NiBlendBoolInterpolator layout");
static_assert(offsetof(NiBlendBoolInterpolator, singleIdx) == 0x1B, "NiBlendBoolInterpolator layout");
static_assert(offsetof(NiBlendBoolInterpolator, highPriority) == 0x1C, "NiBlendBoolInterpolator layout");
static_assert(offsetof(NiBlendBoolInterpolator, nextHighPriority) == 0x1D, "NiBlendBoolInterpolator layout");
static_assert(offsetof(NiBlendBoolInterpolator, interpArray) == 0x20, "NiBlendBoolInterpolator layout");
static_assert(offsetof(NiBlendBoolInterpolator, singleInterpolator) == 0x28, "NiBlendBoolInterpolator layout");
static_assert(offsetof(NiBlendBoolInterpolator, weightThreshold) == 0x30, "NiBlendBoolInterpolator layout");
static_assert(offsetof(NiBlendBoolInterpolator, singleTime) == 0x34, "NiBlendBoolInterpolator layout");
static_assert(offsetof(NiBlendBoolInterpolator, highSumOfWeights) == 0x38, "NiBlendBoolInterpolator layout");
static_assert(offsetof(NiBlendBoolInterpolator, nextHighSumOfWeights) == 0x3C, "NiBlendBoolInterpolator layout");
static_assert(offsetof(NiBlendBoolInterpolator, highEaseSpinner) == 0x40, "NiBlendBoolInterpolator layout");
static_assert(offsetof(NiBlendBoolInterpolator, boolValue) == 0x48, "NiBlendBoolInterpolator layout");
