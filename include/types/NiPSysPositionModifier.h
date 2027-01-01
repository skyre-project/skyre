// NiPSysPositionModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysPositionModifier.cpp;
// keep it in step with the class file.
// REAL BASES: NiPSysModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPSysModifier=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPSysModifier.h"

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
struct NiPSysData;
struct NiParticleSystem;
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
struct NiPSysPositionModifier;

struct NiPSysPositionModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysPositionModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysPositionModifier* self);
    /* 002 */ void* (*GetRTTI)(NiPSysPositionModifier* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysPositionModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysPositionModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysPositionModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysPositionModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysPositionModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysPositionModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysPositionModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysPositionModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysPositionModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysPositionModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysPositionModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysPositionModifier* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysPositionModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysPositionModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysPositionModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysPositionModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysPositionModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysPositionModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysPositionModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysPositionModifier* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysPositionModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysPositionModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysPositionModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysPositionModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysPositionModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysPositionModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysPositionModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysPositionModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysPositionModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysPositionModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysPositionModifier* self);
    /* 022 */ void* (*GetGroup)(NiPSysPositionModifier* self);
    /* 023 */ void (*SetGroup)(NiPSysPositionModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysPositionModifier* self);
    /* 025 */ bool (*Update)(NiPSysPositionModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysPositionModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysPositionModifier* self);
    /* 028 */ void (*SetActive)(NiPSysPositionModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysPositionModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(NiPSysPositionModifier_vtbl) == 0x150, "NiPSysPositionModifier vtable");

struct NiPSysPositionModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysPositionModifier();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fb76a0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fb7280
    virtual void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  retail: sub_140fb7360
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fb7370
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fb7380
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_140fb7390
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140fb73a0
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_140fb74c0

    // flat union member was: const NiPSysPositionModifier_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void* Create(void* arg /* src: GUESS (low) */); // sub_140fb7280
    __declspec(noinline) NiPSysPositionModifier* NiPSysModifierSubclass(const char* str /* src: GUESS (high) */); // sub_140fb7460
    SKD_METHOD char Update(float time /* src: GUESS (medium) */, NiPSysData* particleData /* src: GUESS (medium) */, char* position /* src: GUESS (medium) */);                  // sub_140fb74c0
    SKD_METHOD NiPSysPositionModifier* Construct_140fb7580(); // sub_140fb7580
    SKD_METHOD NiPSysPositionModifier* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_140fb7660
    static __declspec(noinline) NiPSysPositionModifier* CreateObject(); // sub_140fb73b0
};

static_assert(sizeof(NiPSysPositionModifier) == 0x30, "NiPSysPositionModifier layout");
static_assert(offsetof(NiPSysPositionModifier, _refCount) == 0x08, "NiPSysPositionModifier layout");
static_assert(offsetof(NiPSysPositionModifier, unk0C) == 0x0C, "NiPSysPositionModifier layout");
static_assert(offsetof(NiPSysPositionModifier, name) == 0x10, "NiPSysPositionModifier layout");
static_assert(offsetof(NiPSysPositionModifier, order) == 0x18, "NiPSysPositionModifier layout");
static_assert(offsetof(NiPSysPositionModifier, pad1C) == 0x1C, "NiPSysPositionModifier layout");
static_assert(offsetof(NiPSysPositionModifier, target) == 0x20, "NiPSysPositionModifier layout");
static_assert(offsetof(NiPSysPositionModifier, active) == 0x28, "NiPSysPositionModifier layout");
static_assert(offsetof(NiPSysPositionModifier, pad29) == 0x29, "NiPSysPositionModifier layout");
