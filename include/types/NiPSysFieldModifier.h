// NiPSysFieldModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysFieldModifier/NiPSysFieldModifier.cpp;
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
struct NiPSysFieldModifier;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysFieldModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysFieldModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysFieldModifier* self);
    /* 002 */ void* (*GetRTTI)(NiPSysFieldModifier* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysFieldModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysFieldModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysFieldModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysFieldModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysFieldModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysFieldModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysFieldModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysFieldModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysFieldModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysFieldModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysFieldModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysFieldModifier* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysFieldModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysFieldModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysFieldModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysFieldModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysFieldModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysFieldModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysFieldModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysFieldModifier* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysFieldModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysFieldModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysFieldModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysFieldModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysFieldModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysFieldModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysFieldModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysFieldModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysFieldModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysFieldModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysFieldModifier* self);
    /* 022 */ void* (*GetGroup)(NiPSysFieldModifier* self);
    /* 023 */ void (*SetGroup)(NiPSysFieldModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysFieldModifier* self);
    /* 025 */ bool (*Update)(NiPSysFieldModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysFieldModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysFieldModifier* self);
    /* 028 */ void (*SetActive)(NiPSysFieldModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysFieldModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(NiPSysFieldModifier_vtbl) == 0x150, "NiPSysFieldModifier vtable");

struct NiPSysFieldModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysFieldModifier();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fc1320
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140fc0e10
    virtual SKD_METHOD void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  sub_140fc0f20
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fc0f60
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140fc0f70
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  sub_140fc1080
    virtual void ProcessClone(long long cloning__p /* src: GUESS (medium) */) override; // slot 01D  retail: sub_140fc11c0

    // flat union member was: const NiPSysFieldModifier_vtbl* vtbl;         // classhdr: vtable access

    void* fieldObj;                           // 30  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    float magnitude;                          // 38  // src: GAMEBRYO_SRC +0x38 (old: unk38)
    float attenuation;                        // 3C  // src: GAMEBRYO_SRC +0x3C (old: unk3C)
    uint8_t useMaxDistance;                   // 40  std::uint8_t  // src: GAMEBRYO_SRC +0x40 (old: unk40)
    unsigned char _pad_41[0x3];
    float maxDistance;                        // 44  // src: GAMEBRYO_SRC +0x44 (old: unk44)
    float maxDistanceSqr;                     // 48  // src: FNV_XBOX_PDB +0x48 (old: unk48)
    unsigned char _pad_4C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long CopyFields(char* dst /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */); // sub_140fc0dc0
    SKD_METHOD NiPSysFieldModifier* Construct_140fc1110(const char* name /* src: GUESS (medium) */, __int64 value30 /* src: GUESS (low) */, float value38 /* src: GUESS (low) */, int value3C /* src: GUESS (low) */, char value40 /* src: GUESS (low) */, float value44 /* src: GUESS (low) */); // sub_140fc1110
    SKD_METHOD long long ProcessClone(NiCloningProcess* table /* src: GUESS (medium) */);     // sub_140fc11c0
    SKD_METHOD NiPSysFieldModifier* Construct_140fc12a0(); // sub_140fc12a0
    SKD_METHOD NiPSysFieldModifier* DeletingDtor(unsigned int flags);       // sub_140fc12e0
};

static_assert(sizeof(NiPSysFieldModifier) == 0x50, "NiPSysFieldModifier layout");
static_assert(offsetof(NiPSysFieldModifier, _refCount) == 0x08, "NiPSysFieldModifier layout");
static_assert(offsetof(NiPSysFieldModifier, unk0C) == 0x0C, "NiPSysFieldModifier layout");
static_assert(offsetof(NiPSysFieldModifier, name) == 0x10, "NiPSysFieldModifier layout");
static_assert(offsetof(NiPSysFieldModifier, order) == 0x18, "NiPSysFieldModifier layout");
static_assert(offsetof(NiPSysFieldModifier, pad1C) == 0x1C, "NiPSysFieldModifier layout");
static_assert(offsetof(NiPSysFieldModifier, target) == 0x20, "NiPSysFieldModifier layout");
static_assert(offsetof(NiPSysFieldModifier, active) == 0x28, "NiPSysFieldModifier layout");
static_assert(offsetof(NiPSysFieldModifier, pad29) == 0x29, "NiPSysFieldModifier layout");
static_assert(offsetof(NiPSysFieldModifier, fieldObj) == 0x30, "NiPSysFieldModifier layout");
static_assert(offsetof(NiPSysFieldModifier, magnitude) == 0x38, "NiPSysFieldModifier layout");
static_assert(offsetof(NiPSysFieldModifier, attenuation) == 0x3C, "NiPSysFieldModifier layout");
static_assert(offsetof(NiPSysFieldModifier, useMaxDistance) == 0x40, "NiPSysFieldModifier layout");
static_assert(offsetof(NiPSysFieldModifier, maxDistance) == 0x44, "NiPSysFieldModifier layout");
static_assert(offsetof(NiPSysFieldModifier, maxDistanceSqr) == 0x48, "NiPSysFieldModifier layout");
