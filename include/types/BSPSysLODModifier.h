// BSPSysLODModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPSysLODModifier/BSPSysLODModifier.cpp;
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
struct BSPSysLODModifier;

struct BSPSysLODModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPSysLODModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSPSysLODModifier* self);
    /* 002 */ void* (*GetRTTI)(BSPSysLODModifier* self);
    /* 003 */ NiNode* (*AsNode)(BSPSysLODModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSPSysLODModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSPSysLODModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSPSysLODModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSPSysLODModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSPSysLODModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSPSysLODModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSPSysLODModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSPSysLODModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSPSysLODModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSPSysLODModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSPSysLODModifier* self);
    /* 00F */ void* (*AsNiTriShape)(BSPSysLODModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSPSysLODModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSPSysLODModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSPSysLODModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSPSysLODModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSPSysLODModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSPSysLODModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSPSysLODModifier* self);
    /* 017 */ NiObject* (*CreateClone)(BSPSysLODModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSPSysLODModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSPSysLODModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSPSysLODModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSPSysLODModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSPSysLODModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSPSysLODModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSPSysLODModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSPSysLODModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSPSysLODModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSPSysLODModifier* self);
    /* 022 */ void* (*GetGroup)(BSPSysLODModifier* self);
    /* 023 */ void (*SetGroup)(BSPSysLODModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSPSysLODModifier* self);
    /* 025 */ bool (*Update)(BSPSysLODModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(BSPSysLODModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(BSPSysLODModifier* self);
    /* 028 */ void (*SetActive)(BSPSysLODModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(BSPSysLODModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(BSPSysLODModifier_vtbl) == 0x150, "BSPSysLODModifier vtable");

struct NiCloningProcess;  // classhdr: method type
struct BSPSysLODModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPSysLODModifier();                // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14157e480
    virtual SKD_METHOD NiObject* CreateClone(void* kCloning /* name src: FO4_PDB */) override; // slot 017  sub_14157dd20
    virtual SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  sub_14157de60
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_14157df90
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_14157dfa0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_14157dfb0
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_14157e0a0
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_14157e280

    // flat union member was: const BSPSysLODModifier_vtbl* vtbl;           // classhdr: vtable access

    float beginLODDist;                       // 30  // src: FO4_PDB +0x30 (old: unk30)
    float endLODDist;                         // 34  // src: FO4_PDB +0x34 (old: unk34)
    float endEmitScale;                       // 38  // src: FO4_PDB +0x38 (old: unk38)
    float endSizeScale;                       // 3C  // src: FO4_PDB +0x3C (old: unk3C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPSysLODModifier* Construct_14157e1e0(const char* name /* src: GUESS (medium) */, float value30 /* src: GUESS (low) */, float value34 /* src: GUESS (low) */, float value38 /* src: GUESS (low) */, float value3C /* src: GUESS (low) */); // sub_14157e1e0
    SKD_METHOD unsigned int Update();                   // sub_14157e280
    SKD_METHOD BSPSysLODModifier* Construct_14157e330(); // sub_14157e330
    SKD_METHOD BSPSysLODModifier* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14157e440
    SKD_METHOD void CopyMembers_14157de20(BSPSysLODModifier* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_14157de20
    static __declspec(noinline) void* CreateObject();             // sub_14157e110
    static __declspec(noinline) BSPSysLODModifier* Create();      // sub_14157e380
};

static_assert(sizeof(BSPSysLODModifier) == 0x40, "BSPSysLODModifier layout");
static_assert(offsetof(BSPSysLODModifier, _refCount) == 0x08, "BSPSysLODModifier layout");
static_assert(offsetof(BSPSysLODModifier, unk0C) == 0x0C, "BSPSysLODModifier layout");
static_assert(offsetof(BSPSysLODModifier, name) == 0x10, "BSPSysLODModifier layout");
static_assert(offsetof(BSPSysLODModifier, order) == 0x18, "BSPSysLODModifier layout");
static_assert(offsetof(BSPSysLODModifier, pad1C) == 0x1C, "BSPSysLODModifier layout");
static_assert(offsetof(BSPSysLODModifier, target) == 0x20, "BSPSysLODModifier layout");
static_assert(offsetof(BSPSysLODModifier, active) == 0x28, "BSPSysLODModifier layout");
static_assert(offsetof(BSPSysLODModifier, pad29) == 0x29, "BSPSysLODModifier layout");
static_assert(offsetof(BSPSysLODModifier, beginLODDist) == 0x30, "BSPSysLODModifier layout");
static_assert(offsetof(BSPSysLODModifier, endLODDist) == 0x34, "BSPSysLODModifier layout");
static_assert(offsetof(BSPSysLODModifier, endEmitScale) == 0x38, "BSPSysLODModifier layout");
static_assert(offsetof(BSPSysLODModifier, endSizeScale) == 0x3C, "BSPSysLODModifier layout");
