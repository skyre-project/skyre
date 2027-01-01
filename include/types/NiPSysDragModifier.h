// NiPSysDragModifier -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysDragModifier/NiPSysDragModifier.cpp, src/netimmerse/NiParticle/NiPSysDragModifier/NiPSysDragModifier_p2.cpp;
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
struct NiAVObject;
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
struct NiPSysDragModifier;

struct NiPSysDragModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysDragModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysDragModifier* self);
    /* 002 */ void* (*GetRTTI)(NiPSysDragModifier* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysDragModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysDragModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysDragModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysDragModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysDragModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysDragModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysDragModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysDragModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysDragModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysDragModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysDragModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysDragModifier* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysDragModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysDragModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysDragModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysDragModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysDragModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysDragModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysDragModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysDragModifier* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysDragModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysDragModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysDragModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysDragModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysDragModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysDragModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysDragModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysDragModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysDragModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysDragModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysDragModifier* self);
    /* 022 */ void* (*GetGroup)(NiPSysDragModifier* self);
    /* 023 */ void (*SetGroup)(NiPSysDragModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysDragModifier* self);
    /* 025 */ bool (*Update)(NiPSysDragModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysDragModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysDragModifier* self);
    /* 028 */ void (*SetActive)(NiPSysDragModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysDragModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(NiPSysDragModifier_vtbl) == 0x150, "NiPSysDragModifier vtable");

struct NiPSysDragModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysDragModifier();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fad320
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (low) */) override; // slot 017  sub_140fac6b0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140fac7f0
    virtual SKD_METHOD void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  sub_140fac8d0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fac910
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140fac920
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140faca00
    virtual SKD_METHOD void ProcessClone(long long kCloning /* name src: FO4_PDB */) override; // slot 01D  sub_140fad100
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_140facbf0

    // flat union member was: const NiPSysDragModifier_vtbl* vtbl;          // classhdr: vtable access

    NiAVObject* pkDragObj;                    // 30  // src: FNV_XBOX_PDB
    clib::NiPoint3 dragAxis;                  // 38  NiPoint3  // src: FNV_XBOX_PDB
    float percentage;                         // 44  // src: FNV_XBOX_PDB
    float range;                              // 48  // src: FNV_XBOX_PDB
    float falloff;                            // 4C  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiPSysDragModifier* Construct_140facb40(const char* name /* src: GUESS (medium) */, void* dragObj /* src: GUESS (medium) */, unsigned int* axis /* src: GUESS (medium) */, float percentage /* src: GUESS (medium) */, float range /* src: GUESS (medium) */, float falloff /* src: GUESS (medium) */); // sub_140facb40
    SKD_METHOD char Update(float currentTime /* src: GUESS (medium) */, NiPSysData* particleData /* src: GUESS (medium) */, float* positions /* src: GUESS (medium) */);    // sub_140facbf0
    SKD_METHOD NiPSysDragModifier* Construct_140fad1e0(); // sub_140fad1e0
    SKD_METHOD NiPSysDragModifier* DeletingDtor(unsigned int flags);       // sub_140fad2e0
    SKD_METHOD unsigned int CopyFrom(NiPSysDragModifier* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */); // sub_140fac7a0
    static __declspec(noinline) NiPSysDragModifier* CreateObject(); // sub_140facaa0
    static __declspec(noinline) NiPSysDragModifier* Create();     // sub_140fad250
};

static_assert(sizeof(NiPSysDragModifier) == 0x50, "NiPSysDragModifier layout");
static_assert(offsetof(NiPSysDragModifier, _refCount) == 0x08, "NiPSysDragModifier layout");
static_assert(offsetof(NiPSysDragModifier, unk0C) == 0x0C, "NiPSysDragModifier layout");
static_assert(offsetof(NiPSysDragModifier, name) == 0x10, "NiPSysDragModifier layout");
static_assert(offsetof(NiPSysDragModifier, order) == 0x18, "NiPSysDragModifier layout");
static_assert(offsetof(NiPSysDragModifier, pad1C) == 0x1C, "NiPSysDragModifier layout");
static_assert(offsetof(NiPSysDragModifier, target) == 0x20, "NiPSysDragModifier layout");
static_assert(offsetof(NiPSysDragModifier, active) == 0x28, "NiPSysDragModifier layout");
static_assert(offsetof(NiPSysDragModifier, pad29) == 0x29, "NiPSysDragModifier layout");
static_assert(offsetof(NiPSysDragModifier, pkDragObj) == 0x30, "NiPSysDragModifier layout");
static_assert(offsetof(NiPSysDragModifier, dragAxis) == 0x38, "NiPSysDragModifier layout");
static_assert(offsetof(NiPSysDragModifier, percentage) == 0x44, "NiPSysDragModifier layout");
static_assert(offsetof(NiPSysDragModifier, range) == 0x48, "NiPSysDragModifier layout");
static_assert(offsetof(NiPSysDragModifier, falloff) == 0x4C, "NiPSysDragModifier layout");
