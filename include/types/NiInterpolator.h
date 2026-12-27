// NiInterpolator -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiInterpolator.cpp;
// keep it in step with the class file.
// REAL BASES: NiObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiObject.h"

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
struct NiInterpolator;

struct NiInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiInterpolator* self);
    /* 023 */ void (*SetGroup)(NiInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiInterpolator* self);
    /* 025 */ bool (*Update1)(NiInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiInterpolator* self);
    /* 031 */ void (*Collapse)(NiInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiInterpolator* self);
};
static_assert(sizeof(NiInterpolator_vtbl) == 0x1C8, "NiInterpolator vtable");

struct NiInterpolator : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiInterpolator();                   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f6cde0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f6cbb0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f6cbc0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f6cbd0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f6cbe0
    virtual bool IsEqual(NiObject* object /* src: COMMONLIB (vtable slot 0x1c IsEqual(NiObject* a_object)) */) override; // slot 01C  retail: sub_140f6cbf0
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value); // slot 025
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value); // slot 026
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value); // slot 027
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value); // slot 028
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value); // slot 029
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value); // slot 02A
    virtual bool IsBoolValueSupported();                // slot 02B
    virtual bool IsFloatValueSupported();               // slot 02C
    virtual bool IsQuaternionValueSupported();          // slot 02D
    virtual bool IsPoint3ValueSupported();              // slot 02E
    virtual bool IsColorAValueSupported();              // slot 02F
    virtual bool IsTransformValueSupported();           // slot 030
    virtual void Collapse();                            // slot 031
    virtual void GetActiveTimeRange(void* beginKeyTime, void* endKeyTime); // slot 032
    virtual void GuaranteeTimeRange(float startTime, float endTime); // slot 033
    virtual SKD_METHOD BSGeometry* GetSequenceInterpolator(float startTime, float endTime); // slot 034  sub_140f6cd10
    virtual bool ResolveDependencies(void* palette);    // slot 035
    virtual bool SetUpDependencies();                   // slot 036
    virtual bool AlwaysUpdate();                        // slot 037
    virtual NiBoolInterpolator* AsNiBoolInterpolator(); // slot 038

    // flat union member was: const NiInterpolator_vtbl* vtbl;              // classhdr: vtable access

    float lastTime;                           // 10
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiInterpolator* Construct();             // sub_140f6cd70
    SKD_METHOD NiInterpolator* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_140f6cda0
    SKD_METHOD void Destruct_140f6cc00();               // sub_140f6cc00
    SKD_METHOD long long CopyMembers(void* b, void* c); // sub_140f6cba0
};

static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator layout");
static_assert(offsetof(NiInterpolator, _refCount) == 0x08, "NiInterpolator layout");
static_assert(offsetof(NiInterpolator, unk0C) == 0x0C, "NiInterpolator layout");
static_assert(offsetof(NiInterpolator, lastTime) == 0x10, "NiInterpolator layout");
static_assert(offsetof(NiInterpolator, pad14) == 0x14, "NiInterpolator layout");
