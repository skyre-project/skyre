// BSPSysRecycleBoundModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPSysRecycleBoundModifier/BSPSysRecycleBoundModifier.cpp;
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
struct BSPSysRecycleBoundModifier;

struct NiParticlesData;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct BSPSysRecycleBoundModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPSysRecycleBoundModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSPSysRecycleBoundModifier* self);
    /* 002 */ void* (*GetRTTI)(BSPSysRecycleBoundModifier* self);
    /* 003 */ NiNode* (*AsNode)(BSPSysRecycleBoundModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSPSysRecycleBoundModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSPSysRecycleBoundModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSPSysRecycleBoundModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSPSysRecycleBoundModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSPSysRecycleBoundModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSPSysRecycleBoundModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSPSysRecycleBoundModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSPSysRecycleBoundModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSPSysRecycleBoundModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSPSysRecycleBoundModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSPSysRecycleBoundModifier* self);
    /* 00F */ void* (*AsNiTriShape)(BSPSysRecycleBoundModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSPSysRecycleBoundModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSPSysRecycleBoundModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSPSysRecycleBoundModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSPSysRecycleBoundModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSPSysRecycleBoundModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSPSysRecycleBoundModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSPSysRecycleBoundModifier* self);
    /* 017 */ NiObject* (*CreateClone)(BSPSysRecycleBoundModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSPSysRecycleBoundModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSPSysRecycleBoundModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSPSysRecycleBoundModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSPSysRecycleBoundModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSPSysRecycleBoundModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSPSysRecycleBoundModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSPSysRecycleBoundModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSPSysRecycleBoundModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSPSysRecycleBoundModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSPSysRecycleBoundModifier* self);
    /* 022 */ void* (*GetGroup)(BSPSysRecycleBoundModifier* self);
    /* 023 */ void (*SetGroup)(BSPSysRecycleBoundModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSPSysRecycleBoundModifier* self);
    /* 025 */ bool (*Update)(BSPSysRecycleBoundModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(BSPSysRecycleBoundModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(BSPSysRecycleBoundModifier* self);
    /* 028 */ void (*SetActive)(BSPSysRecycleBoundModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(BSPSysRecycleBoundModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(BSPSysRecycleBoundModifier_vtbl) == 0x150, "BSPSysRecycleBoundModifier vtable");

struct BSPSysRecycleBoundModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPSysRecycleBoundModifier();       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fbfa30
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_140fbeeb0
    virtual SKD_METHOD void LoadBinary(NiStream* ctx) override; // slot 018  sub_140fbeff0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fbf040
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fbf0a0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140fbf0f0
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  sub_140fbf140
    virtual void ProcessClone(long long cloning__p /* src: GUESS (medium) */) override; // slot 01D  retail: sub_140fbf830
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_140fbf350

    // flat union member was: const BSPSysRecycleBoundModifier_vtbl* vtbl;  // classhdr: vtable access

    float boundOffsetX;                       // 30  // src: FO4_PDB +0x30 (old: unk30)
    float boundOffsetY;                       // 34  // src: FO4_PDB +0x34 (old: unk34)
    float boundOffsetZ;                       // 38  // src: FO4_PDB +0x38 (old: unk38)
    float boundExtentsX;                      // 3C  // src: FO4_PDB +0x3C (old: unk3C)
    float boundExtentsY;                      // 40  // src: FO4_PDB +0x40 (old: unk40)
    float boundExtentsZ;                      // 44  // src: FO4_PDB +0x44 (old: unk44)
    NiAVObject* bound;                        // 48  (FO4_PDB: NiAVObject)  // src: FO4_PDB +0x48 (old: unk48)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long LinkObject_140fbf040(NiStream* stream /* src: GUESS (medium) */); // sub_140fbf040
    SKD_METHOD unsigned int RegisterStreamables_140fbf0a0(NiStream* stream /* src: GUESS (medium) */); // sub_140fbf0a0
    SKD_METHOD BSPSysRecycleBoundModifier* Construct();           // sub_140fbf270
    SKD_METHOD void Destruct_140fbf300();                         // sub_140fbf300
    SKD_METHOD char Update(void* unused /* src: GUESS (high) */, NiParticlesData* psys /* src: GUESS (medium) */, float* positions /* src: GUESS (medium) */);           // sub_140fbf350
    SKD_METHOD void ProcessClone(NiCloningProcess* map /* src: GUESS (medium) */);       // sub_140fbf830
    SKD_METHOD BSPSysRecycleBoundModifier* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_140fbf9c0
    SKD_METHOD unsigned int CopyMembers_140fbefa0(BSPSysRecycleBoundModifier* apDest /* name src: FO4_PDB */, NiCloningProcess* arCloning /* name src: FO4_PDB */); // sub_140fbefa0
    static SKD_METHOD BSPSysRecycleBoundModifier* CreateObject(); // sub_140fbf1d0
    static SKD_METHOD BSPSysRecycleBoundModifier* Create(); // sub_140fbf930
};

static_assert(sizeof(BSPSysRecycleBoundModifier) == 0x50, "BSPSysRecycleBoundModifier layout");
static_assert(offsetof(BSPSysRecycleBoundModifier, _refCount) == 0x08, "BSPSysRecycleBoundModifier layout");
static_assert(offsetof(BSPSysRecycleBoundModifier, unk0C) == 0x0C, "BSPSysRecycleBoundModifier layout");
static_assert(offsetof(BSPSysRecycleBoundModifier, name) == 0x10, "BSPSysRecycleBoundModifier layout");
static_assert(offsetof(BSPSysRecycleBoundModifier, order) == 0x18, "BSPSysRecycleBoundModifier layout");
static_assert(offsetof(BSPSysRecycleBoundModifier, pad1C) == 0x1C, "BSPSysRecycleBoundModifier layout");
static_assert(offsetof(BSPSysRecycleBoundModifier, target) == 0x20, "BSPSysRecycleBoundModifier layout");
static_assert(offsetof(BSPSysRecycleBoundModifier, active) == 0x28, "BSPSysRecycleBoundModifier layout");
static_assert(offsetof(BSPSysRecycleBoundModifier, pad29) == 0x29, "BSPSysRecycleBoundModifier layout");
static_assert(offsetof(BSPSysRecycleBoundModifier, boundOffsetX) == 0x30, "BSPSysRecycleBoundModifier layout");
static_assert(offsetof(BSPSysRecycleBoundModifier, boundOffsetY) == 0x34, "BSPSysRecycleBoundModifier layout");
static_assert(offsetof(BSPSysRecycleBoundModifier, boundOffsetZ) == 0x38, "BSPSysRecycleBoundModifier layout");
static_assert(offsetof(BSPSysRecycleBoundModifier, boundExtentsX) == 0x3C, "BSPSysRecycleBoundModifier layout");
static_assert(offsetof(BSPSysRecycleBoundModifier, boundExtentsY) == 0x40, "BSPSysRecycleBoundModifier layout");
static_assert(offsetof(BSPSysRecycleBoundModifier, boundExtentsZ) == 0x44, "BSPSysRecycleBoundModifier layout");
static_assert(offsetof(BSPSysRecycleBoundModifier, bound) == 0x48, "BSPSysRecycleBoundModifier layout");
