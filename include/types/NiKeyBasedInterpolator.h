// NiKeyBasedInterpolator -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiKeyBasedInterpolator.cpp;
// keep it in step with the class file.
// REAL BASES: NiInterpolator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiInterpolator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiInterpolator.h"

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
struct NiKeyBasedInterpolator;

struct NiKeyBasedInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiKeyBasedInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiKeyBasedInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiKeyBasedInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiKeyBasedInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiKeyBasedInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiKeyBasedInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiKeyBasedInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiKeyBasedInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiKeyBasedInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiKeyBasedInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiKeyBasedInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiKeyBasedInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiKeyBasedInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiKeyBasedInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiKeyBasedInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiKeyBasedInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiKeyBasedInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiKeyBasedInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiKeyBasedInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiKeyBasedInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiKeyBasedInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiKeyBasedInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiKeyBasedInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiKeyBasedInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiKeyBasedInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiKeyBasedInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiKeyBasedInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiKeyBasedInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiKeyBasedInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiKeyBasedInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiKeyBasedInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiKeyBasedInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiKeyBasedInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiKeyBasedInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiKeyBasedInterpolator* self);
    /* 023 */ void (*SetGroup)(NiKeyBasedInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiKeyBasedInterpolator* self);
    /* 025 */ bool (*Update1)(NiKeyBasedInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiKeyBasedInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiKeyBasedInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiKeyBasedInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiKeyBasedInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiKeyBasedInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiKeyBasedInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiKeyBasedInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiKeyBasedInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiKeyBasedInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiKeyBasedInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiKeyBasedInterpolator* self);
    /* 031 */ void (*Collapse)(NiKeyBasedInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiKeyBasedInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiKeyBasedInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiKeyBasedInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiKeyBasedInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiKeyBasedInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiKeyBasedInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiKeyBasedInterpolator* self);
    /* 039 */ uint16_t (*GetKeyChannelCount)(NiKeyBasedInterpolator* self);
    /* 03A */ uint32_t (*GetKeyCount)(NiKeyBasedInterpolator* self, uint16_t channel);
    /* 03B */ void* GetKeyType;  // src: FO4_PDB
    /* 03C */ void* GetKeyContent;  // src: FO4_PDB
    /* 03D */ void* (*GetKeyArray)(NiKeyBasedInterpolator* self, uint16_t channel);
    /* 03E */ uint8_t (*GetKeyStride)(NiKeyBasedInterpolator* self, uint16_t channel);
    /* 03F */ bool (*GetChannelPosed)(NiKeyBasedInterpolator* self, uint16_t channel);
};
static_assert(sizeof(NiKeyBasedInterpolator_vtbl) == 0x200, "NiKeyBasedInterpolator vtable");

struct NiKeyBasedInterpolator : public NiInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiKeyBasedInterpolator();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f6ea30
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f6e5b0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f6e5c0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f6e5d0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f6e5e0
    virtual bool IsEqual(NiObject* object /* src: COMMONLIB (vtable slot 0x1c IsEqual(NiObject* a_object)) */) override; // slot 01C  retail: sub_140f6e5f0
    virtual void GetActiveTimeRange(void* beginKeyTime, void* endKeyTime) override; // slot 032  retail: sub_140f6e870
    virtual uint16_t GetKeyChannelCount();              // slot 039
    virtual uint32_t GetKeyCount(uint16_t channel);     // slot 03A
    virtual void GetKeyType();                          // slot 03B  signature unknown
    virtual void GetKeyContent();                       // slot 03C  signature unknown
    virtual void* GetKeyArray(uint16_t channel);        // slot 03D
    virtual uint8_t GetKeyStride(uint16_t channel);     // slot 03E
    virtual bool GetChannelPosed(uint16_t channel);     // slot 03F

    // flat union member was: const NiKeyBasedInterpolator_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 GetActiveTimeRange(float* startTime /* src: GUESS (high) */, float* endTime /* src: GUESS (high) */);           // sub_140f6e870
    SKD_METHOD NiKeyBasedInterpolator* Construct_140f6e9c0();                // sub_140f6e9c0
    SKD_METHOD NiKeyBasedInterpolator* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_140f6e9f0
    SKD_METHOD unsigned long long FillDerivedValues(unsigned short usChannel /* name src: FO4_PDB */); // sub_140f6e730
    SKD_METHOD int GetAllocatedSize(unsigned short index /* src: GUESS (low) */); // sub_140f6e620
    SKD_METHOD long long GetAnim(unsigned int* outFirst /* src: GUESS (low) */, unsigned int* outSecond /* src: GUESS (low) */, void* outFlag__p, unsigned short arg /* src: GUESS (low) */); // sub_140f6e7e0
};

static_assert(sizeof(NiKeyBasedInterpolator) == 0x18, "NiKeyBasedInterpolator layout");
static_assert(offsetof(NiKeyBasedInterpolator, _refCount) == 0x08, "NiKeyBasedInterpolator layout");
static_assert(offsetof(NiKeyBasedInterpolator, unk0C) == 0x0C, "NiKeyBasedInterpolator layout");
static_assert(offsetof(NiKeyBasedInterpolator, lastTime) == 0x10, "NiKeyBasedInterpolator layout");
static_assert(offsetof(NiKeyBasedInterpolator, pad14) == 0x14, "NiKeyBasedInterpolator layout");
