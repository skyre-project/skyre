// NiSequenceStreamHelper -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiSequenceStreamHelper.cpp;
// keep it in step with the class file.
// REAL BASES: NiObjectNET at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiObjectNET=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiObjectNET.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiControllerManager;
struct NiExtraData;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTimeController;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiSequenceStreamHelper;

struct NiSequenceStreamHelper_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiSequenceStreamHelper* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiSequenceStreamHelper* self);
    /* 002 */ void* (*GetRTTI)(NiSequenceStreamHelper* self);
    /* 003 */ NiNode* (*AsNode)(NiSequenceStreamHelper* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiSequenceStreamHelper* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiSequenceStreamHelper* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiSequenceStreamHelper* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiSequenceStreamHelper* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiSequenceStreamHelper* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiSequenceStreamHelper* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiSequenceStreamHelper* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiSequenceStreamHelper* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiSequenceStreamHelper* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiSequenceStreamHelper* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiSequenceStreamHelper* self);
    /* 00F */ void* (*AsNiTriShape)(NiSequenceStreamHelper* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiSequenceStreamHelper* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiSequenceStreamHelper* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiSequenceStreamHelper* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiSequenceStreamHelper* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiSequenceStreamHelper* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiSequenceStreamHelper* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiSequenceStreamHelper* self);
    /* 017 */ NiObject* (*CreateClone)(NiSequenceStreamHelper* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiSequenceStreamHelper* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiSequenceStreamHelper* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiSequenceStreamHelper* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiSequenceStreamHelper* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiSequenceStreamHelper* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiSequenceStreamHelper* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiSequenceStreamHelper* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiSequenceStreamHelper* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiSequenceStreamHelper* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiSequenceStreamHelper* self);
    /* 022 */ void* (*GetGroup)(NiSequenceStreamHelper* self);
    /* 023 */ void (*SetGroup)(NiSequenceStreamHelper* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiSequenceStreamHelper* self);
};
static_assert(sizeof(NiSequenceStreamHelper_vtbl) == 0x128, "NiSequenceStreamHelper vtable");

struct NiSequenceStreamHelper : public NiObjectNET {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiSequenceStreamHelper();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f88350
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f88160
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f88170
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f88180
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f88190
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140f881a0

    // flat union member was: const NiSequenceStreamHelper_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiSequenceStreamHelper* DeletingDtor(unsigned int flags);       // sub_140f88310
    static __declspec(noinline) NiSequenceStreamHelper* Create(); // sub_140f881b0
    static __declspec(noinline) NiSequenceStreamHelper* Create_140f88260(); // sub_140f88260
};

static_assert(sizeof(NiSequenceStreamHelper) == 0x30, "NiSequenceStreamHelper layout");
static_assert(offsetof(NiSequenceStreamHelper, _refCount) == 0x08, "NiSequenceStreamHelper layout");
static_assert(offsetof(NiSequenceStreamHelper, unk0C) == 0x0C, "NiSequenceStreamHelper layout");
static_assert(offsetof(NiSequenceStreamHelper, name) == 0x10, "NiSequenceStreamHelper layout");
static_assert(offsetof(NiSequenceStreamHelper, controllers) == 0x18, "NiSequenceStreamHelper layout");
static_assert(offsetof(NiSequenceStreamHelper, extra) == 0x20, "NiSequenceStreamHelper layout");
static_assert(offsetof(NiSequenceStreamHelper, extraDataSize) == 0x28, "NiSequenceStreamHelper layout");
static_assert(offsetof(NiSequenceStreamHelper, maxSize) == 0x2A, "NiSequenceStreamHelper layout");
static_assert(offsetof(NiSequenceStreamHelper, pad2C) == 0x2C, "NiSequenceStreamHelper layout");
