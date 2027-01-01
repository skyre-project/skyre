// BSRotAccumTransfInterpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSRotAccumTransfInterpolator/BSRotAccumTransfInterpolator.cpp, src/game/misc/BSRotAccumTransfInterpolator/BSRotAccumTransfInterpolator_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiTransformInterpolator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiTransformInterpolator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiTransformInterpolator.h"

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
struct BSRotAccumTransfInterpolator;

struct Struct_140f8c360;  // classhdr: method type
struct BSRotAccumTransfInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSRotAccumTransfInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSRotAccumTransfInterpolator* self);
    /* 002 */ void* (*GetRTTI)(BSRotAccumTransfInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(BSRotAccumTransfInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSRotAccumTransfInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSRotAccumTransfInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSRotAccumTransfInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSRotAccumTransfInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSRotAccumTransfInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSRotAccumTransfInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSRotAccumTransfInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSRotAccumTransfInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSRotAccumTransfInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSRotAccumTransfInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSRotAccumTransfInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(BSRotAccumTransfInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSRotAccumTransfInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSRotAccumTransfInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSRotAccumTransfInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSRotAccumTransfInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSRotAccumTransfInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSRotAccumTransfInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSRotAccumTransfInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(BSRotAccumTransfInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSRotAccumTransfInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSRotAccumTransfInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSRotAccumTransfInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSRotAccumTransfInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSRotAccumTransfInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSRotAccumTransfInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSRotAccumTransfInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSRotAccumTransfInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSRotAccumTransfInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSRotAccumTransfInterpolator* self);
    /* 022 */ void* (*GetGroup)(BSRotAccumTransfInterpolator* self);
    /* 023 */ void (*SetGroup)(BSRotAccumTransfInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSRotAccumTransfInterpolator* self);
    /* 025 */ bool (*Update1)(BSRotAccumTransfInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(BSRotAccumTransfInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(BSRotAccumTransfInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(BSRotAccumTransfInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(BSRotAccumTransfInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(BSRotAccumTransfInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(BSRotAccumTransfInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(BSRotAccumTransfInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(BSRotAccumTransfInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(BSRotAccumTransfInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(BSRotAccumTransfInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(BSRotAccumTransfInterpolator* self);
    /* 031 */ void (*Collapse)(BSRotAccumTransfInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(BSRotAccumTransfInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(BSRotAccumTransfInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(BSRotAccumTransfInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(BSRotAccumTransfInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(BSRotAccumTransfInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(BSRotAccumTransfInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(BSRotAccumTransfInterpolator* self);
    /* 039 */ uint16_t (*GetKeyChannelCount)(BSRotAccumTransfInterpolator* self);
    /* 03A */ uint32_t (*GetKeyCount)(BSRotAccumTransfInterpolator* self, uint16_t channel);
    /* 03B */ void* GetKeyType;  // src: FO4_PDB
    /* 03C */ void* GetKeyContent;  // src: FO4_PDB
    /* 03D */ void* (*GetKeyArray)(BSRotAccumTransfInterpolator* self, uint16_t channel);
    /* 03E */ uint8_t (*GetKeyStride)(BSRotAccumTransfInterpolator* self, uint16_t channel);
    /* 03F */ bool (*GetChannelPosed)(BSRotAccumTransfInterpolator* self, uint16_t channel);
};
static_assert(sizeof(BSRotAccumTransfInterpolator_vtbl) == 0x200, "BSRotAccumTransfInterpolator vtable");

struct BSRotAccumTransfInterpolator : public NiTransformInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSRotAccumTransfInterpolator();     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f8c7c0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f8c170
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f8c030
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f8c040
    virtual bool RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) override; // slot 01A  retail: sub_140f8c080
    virtual void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  retail: sub_140f8c090
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140f8c0a0
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f8c360
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f8c7e0
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f8c7f0
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f8c800
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f8c7d0
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f8c810

    // flat union member was: const BSRotAccumTransfInterpolator_vtbl* vtbl; // classhdr: vtable access

    uint8_t prevKeyRot[16];                   // 48  std::uint8_t [0x10]  // src: FO4_PDB +0x48 (old: unk48)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long LinkObject();                  // sub_140f8c040
    SKD_METHOD BSRotAccumTransfInterpolator* Construct_140f8c280(); // sub_140f8c280
    SKD_METHOD BSRotAccumTransfInterpolator* Construct_140f8c2c0(BSRotAccumTransfInterpolator* other /* src: GUESS (medium) */); // sub_140f8c2c0
    SKD_METHOD void Destruct();                         // sub_140f8c310
    SKD_METHOD unsigned int Update1(float lastTime, char* target /* src: GUESS (medium) */, Struct_140f8c360* transformOut /* src: GUESS (medium) */); // sub_140f8c360
    SKD_METHOD BSRotAccumTransfInterpolator* DeletingDtor(unsigned int freeMemory /* src: GUESS (low) */);       // sub_140f8c750
    SKD_METHOD long long CopyMembers(BSRotAccumTransfInterpolator* dst /* src: GUESS (low) */, long long cloningProcess /* src: GUESS (low) */);   // sub_140f8c250
    static __declspec(noinline) BSRotAccumTransfInterpolator* CreateObject_140f8c0b0(); // sub_140f8c0b0
    SKD_METHOD void* CreateClone_140f8c170(long long cloningProcess /* src: GUESS (high) */); // sub_140f8c170
    static SKD_METHOD BSRotAccumTransfInterpolator* Create_140f8c690(); // sub_140f8c690
};

static_assert(sizeof(BSRotAccumTransfInterpolator) == 0x58, "BSRotAccumTransfInterpolator layout");
static_assert(offsetof(BSRotAccumTransfInterpolator, _refCount) == 0x08, "BSRotAccumTransfInterpolator layout");
static_assert(offsetof(BSRotAccumTransfInterpolator, unk0C) == 0x0C, "BSRotAccumTransfInterpolator layout");
static_assert(offsetof(BSRotAccumTransfInterpolator, lastTime) == 0x10, "BSRotAccumTransfInterpolator layout");
static_assert(offsetof(BSRotAccumTransfInterpolator, pad14) == 0x14, "BSRotAccumTransfInterpolator layout");
static_assert(offsetof(BSRotAccumTransfInterpolator, transformValueTranslate.x) == 0x18, "BSRotAccumTransfInterpolator layout");
static_assert(offsetof(BSRotAccumTransfInterpolator, transformValueTranslate.y) == 0x1C, "BSRotAccumTransfInterpolator layout");
static_assert(offsetof(BSRotAccumTransfInterpolator, transformValueTranslate.z) == 0x20, "BSRotAccumTransfInterpolator layout");
static_assert(offsetof(BSRotAccumTransfInterpolator, transformValueRotateW) == 0x24, "BSRotAccumTransfInterpolator layout");
static_assert(offsetof(BSRotAccumTransfInterpolator, transformValueRotateX) == 0x28, "BSRotAccumTransfInterpolator layout");
static_assert(offsetof(BSRotAccumTransfInterpolator, transformValueRotateY) == 0x2C, "BSRotAccumTransfInterpolator layout");
static_assert(offsetof(BSRotAccumTransfInterpolator, transformValueRotateZ) == 0x30, "BSRotAccumTransfInterpolator layout");
static_assert(offsetof(BSRotAccumTransfInterpolator, transformValueScale) == 0x34, "BSRotAccumTransfInterpolator layout");
static_assert(offsetof(BSRotAccumTransfInterpolator, data) == 0x38, "BSRotAccumTransfInterpolator layout");
static_assert(offsetof(BSRotAccumTransfInterpolator, lastTransIdx) == 0x40, "BSRotAccumTransfInterpolator layout");
static_assert(offsetof(BSRotAccumTransfInterpolator, lastRotIdx) == 0x42, "BSRotAccumTransfInterpolator layout");
static_assert(offsetof(BSRotAccumTransfInterpolator, lastScaleIdx) == 0x44, "BSRotAccumTransfInterpolator layout");
static_assert(offsetof(BSRotAccumTransfInterpolator, pose) == 0x46, "BSRotAccumTransfInterpolator layout");
static_assert(offsetof(BSRotAccumTransfInterpolator, prevKeyRot) == 0x48, "BSRotAccumTransfInterpolator layout");
