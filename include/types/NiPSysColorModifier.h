// NiPSysColorModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysColorModifier/NiPSysColorModifier.cpp, src/netimmerse/NiParticle/NiPSysColorModifier/NiPSysColorModifier_p2.cpp;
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
struct NiColorData;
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
struct NiPSysColorModifier;

struct NiPSysColorModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysColorModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysColorModifier* self);
    /* 002 */ void* (*GetRTTI)(NiPSysColorModifier* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysColorModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysColorModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysColorModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysColorModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysColorModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysColorModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysColorModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysColorModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysColorModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysColorModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysColorModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysColorModifier* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysColorModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysColorModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysColorModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysColorModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysColorModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysColorModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysColorModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysColorModifier* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysColorModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysColorModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysColorModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysColorModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysColorModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysColorModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysColorModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysColorModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysColorModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysColorModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysColorModifier* self);
    /* 022 */ void* (*GetGroup)(NiPSysColorModifier* self);
    /* 023 */ void (*SetGroup)(NiPSysColorModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysColorModifier* self);
    /* 025 */ bool (*Update)(NiPSysColorModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysColorModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysColorModifier* self);
    /* 028 */ void (*SetActive)(NiPSysColorModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysColorModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(NiPSysColorModifier_vtbl) == 0x150, "NiPSysColorModifier vtable");

struct NiPSysColorModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysColorModifier();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140faa810
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_140faa1a0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140faa2d0
    virtual SKD_METHOD void LinkObject(NiStream* stream /* src: GUESS (high) */) override; // slot 019  sub_140faa300
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140faa340
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140faa390
    virtual SKD_METHOD bool IsEqual(NiObject* rhs__p /* src: GUESS (medium) */) override; // slot 01C  sub_140faa3d0
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_140faa560

    // flat union member was: const NiPSysColorModifier_vtbl* vtbl;         // classhdr: vtable access

    NiColorData* colorData;                   // 30  (FO4_PDB: NiColorData)  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    float loKeyTime;                          // 38  // src: FNV_XBOX_PDB +0x38 (old: unk38)
    float hiKeyTime;                          // 3C  // src: FNV_XBOX_PDB +0x3C (old: unk3C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char RegisterStreamables_140faa340(NiStream* stream /* src: GUESS (medium) */); // sub_140faa340
    SKD_METHOD NiPSysColorModifier* Construct_140faa4e0(const char* name /* src: GUESS (high) */, void* extra /* src: GUESS (low) */); // sub_140faa4e0
    SKD_METHOD NiPSysColorModifier* Construct_140faa6b0(); // sub_140faa6b0
    SKD_METHOD NiPSysColorModifier* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140faa7a0
    SKD_METHOD long long CopyMembers(NiPSysColorModifier* dst /* src: GUESS (medium) */, char* cloneCtx /* src: GUESS (low) */); // sub_140faa290
    SKD_METHOD __int64 SetColorData(volatile long* newRef /* src: GUESS (medium) */); // sub_140faa820
    static SKD_METHOD void* CreateObject();             // sub_140faa420
    static SKD_METHOD void* Create();                   // sub_140faa6f0
};

static_assert(sizeof(NiPSysColorModifier) == 0x40, "NiPSysColorModifier layout");
static_assert(offsetof(NiPSysColorModifier, _refCount) == 0x08, "NiPSysColorModifier layout");
static_assert(offsetof(NiPSysColorModifier, unk0C) == 0x0C, "NiPSysColorModifier layout");
static_assert(offsetof(NiPSysColorModifier, name) == 0x10, "NiPSysColorModifier layout");
static_assert(offsetof(NiPSysColorModifier, order) == 0x18, "NiPSysColorModifier layout");
static_assert(offsetof(NiPSysColorModifier, pad1C) == 0x1C, "NiPSysColorModifier layout");
static_assert(offsetof(NiPSysColorModifier, target) == 0x20, "NiPSysColorModifier layout");
static_assert(offsetof(NiPSysColorModifier, active) == 0x28, "NiPSysColorModifier layout");
static_assert(offsetof(NiPSysColorModifier, pad29) == 0x29, "NiPSysColorModifier layout");
static_assert(offsetof(NiPSysColorModifier, colorData) == 0x30, "NiPSysColorModifier layout");
static_assert(offsetof(NiPSysColorModifier, loKeyTime) == 0x38, "NiPSysColorModifier layout");
static_assert(offsetof(NiPSysColorModifier, hiKeyTime) == 0x3C, "NiPSysColorModifier layout");
