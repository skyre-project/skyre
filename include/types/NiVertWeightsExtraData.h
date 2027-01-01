// NiVertWeightsExtraData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiVertWeightsExtraData.cpp;
// keep it in step with the class file.
// REAL BASES: NiExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiExtraData.h"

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
struct NiVertWeightsExtraData;

struct NiVertWeightsExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiVertWeightsExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiVertWeightsExtraData* self);
    /* 002 */ void* (*GetRTTI)(NiVertWeightsExtraData* self);
    /* 003 */ NiNode* (*AsNode)(NiVertWeightsExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiVertWeightsExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiVertWeightsExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiVertWeightsExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiVertWeightsExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiVertWeightsExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiVertWeightsExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiVertWeightsExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiVertWeightsExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiVertWeightsExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiVertWeightsExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiVertWeightsExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(NiVertWeightsExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiVertWeightsExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiVertWeightsExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiVertWeightsExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiVertWeightsExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiVertWeightsExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiVertWeightsExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiVertWeightsExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(NiVertWeightsExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiVertWeightsExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiVertWeightsExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiVertWeightsExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiVertWeightsExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiVertWeightsExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiVertWeightsExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiVertWeightsExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiVertWeightsExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiVertWeightsExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiVertWeightsExtraData* self);
    /* 022 */ void* (*GetGroup)(NiVertWeightsExtraData* self);
    /* 023 */ void (*SetGroup)(NiVertWeightsExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiVertWeightsExtraData* self);
    /* 025 */ bool (*IsStreamable)(NiVertWeightsExtraData* self);
    /* 026 */ bool (*IsCloneable)(NiVertWeightsExtraData* self);
};
static_assert(sizeof(NiVertWeightsExtraData_vtbl) == 0x138, "NiVertWeightsExtraData vtable");

struct NiVertWeightsExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiVertWeightsExtraData();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f09480
    virtual __declspec(noinline) NiObject* CreateClone(void* cloning /* src: GUESS (medium) */) override; // slot 017  sub_140f091a0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f09280
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f09290
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f092a0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f092b0
    virtual SKD_METHOD bool IsEqual(NiObject* object /* src: GUESS (medium) */) override; // slot 01C  sub_140f092c0

    // flat union member was: const NiVertWeightsExtraData_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiVertWeightsExtraData* DeletingDtor(unsigned int flags);       // sub_140f09440
    static SKD_METHOD void* InitializeRTTI();           // sub_1400e54c0
    static __declspec(noinline) NiVertWeightsExtraData* Create(); // sub_140f092e0
    static __declspec(noinline) NiVertWeightsExtraData* Create_140f09390(); // sub_140f09390
};

static_assert(sizeof(NiVertWeightsExtraData) == 0x18, "NiVertWeightsExtraData layout");
static_assert(offsetof(NiVertWeightsExtraData, _refCount) == 0x08, "NiVertWeightsExtraData layout");
static_assert(offsetof(NiVertWeightsExtraData, unk0C) == 0x0C, "NiVertWeightsExtraData layout");
static_assert(offsetof(NiVertWeightsExtraData, name) == 0x10, "NiVertWeightsExtraData layout");
