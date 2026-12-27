// NiAccumulator -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiAccumulator.cpp;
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
struct NiCamera;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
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
struct NiAccumulator;

struct NiAccumulator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiAccumulator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiAccumulator* self);
    /* 002 */ void* (*GetRTTI)(NiAccumulator* self);
    /* 003 */ NiNode* (*AsNode)(NiAccumulator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiAccumulator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiAccumulator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiAccumulator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiAccumulator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiAccumulator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiAccumulator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiAccumulator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiAccumulator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiAccumulator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiAccumulator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiAccumulator* self);
    /* 00F */ void* (*AsNiTriShape)(NiAccumulator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiAccumulator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiAccumulator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiAccumulator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiAccumulator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiAccumulator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiAccumulator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiAccumulator* self);
    /* 017 */ NiObject* (*CreateClone)(NiAccumulator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiAccumulator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiAccumulator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiAccumulator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiAccumulator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiAccumulator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiAccumulator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiAccumulator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiAccumulator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiAccumulator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiAccumulator* self);
    /* 022 */ void* (*GetGroup)(NiAccumulator* self);
    /* 023 */ void (*SetGroup)(NiAccumulator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiAccumulator* self);
    /* 025 */ void (*StartAccumulating)(NiAccumulator* self, NiCamera* camera);
    /* 026 */ void (*FinishAccumulating)(NiAccumulator* self);
    /* 027 */ void (*RegisterObjectArray)(NiAccumulator* self, void* visibleArray);
    /* 028 */ void* (*StartGroupingAlphas)(NiAccumulator* self, void* bound);
    /* 029 */ void (*StopGroupingAlphas)(NiAccumulator* self, void* group);
};
static_assert(sizeof(NiAccumulator_vtbl) == 0x150, "NiAccumulator vtable");

struct NiAccumulator : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiAccumulator();                    // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f1ee40
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f1ed50
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f1ed60
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f1ed70
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f1ed80
    virtual bool IsEqual(NiObject* object /* src: COMMONLIB (vtable slot 0x1c IsEqual(NiObject* a_object)) */) override; // slot 01C  retail: sub_140f1ed90
    virtual void StartAccumulating(NiCamera* camera);   // slot 025
    virtual SKD_METHOD void FinishAccumulating();       // slot 026  sub_140f1ede0
    virtual void RegisterObjectArray(void* visibleArray); // slot 027
    virtual void* StartGroupingAlphas(void* bound);     // slot 028
    virtual void StopGroupingAlphas(void* group);       // slot 029

    // flat union member was: const NiAccumulator_vtbl* vtbl;               // classhdr: vtable access

    NiCamera* camera;                         // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiAccumulator* Construct();              // sub_140f1eda0
    SKD_METHOD NiAccumulator* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f1ee00
    SKD_METHOD void StartAccumulating_140f1edd0(unsigned long long b); // sub_140f1edd0
    SKD_METHOD void StartAccumulating_14151e2e0(unsigned long long b); // sub_14151e2e0
    SKD_METHOD long long CopyMembers(void* b, void* c); // sub_140f1ed40
};

static_assert(sizeof(NiAccumulator) == 0x18, "NiAccumulator layout");
static_assert(offsetof(NiAccumulator, _refCount) == 0x08, "NiAccumulator layout");
static_assert(offsetof(NiAccumulator, unk0C) == 0x0C, "NiAccumulator layout");
static_assert(offsetof(NiAccumulator, camera) == 0x10, "NiAccumulator layout");
