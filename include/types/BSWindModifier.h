// BSWindModifier -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSWindModifier/BSWindModifier.cpp;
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
struct BSWindModifier;

struct BSWindModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSWindModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSWindModifier* self);
    /* 002 */ void* (*GetRTTI)(BSWindModifier* self);
    /* 003 */ NiNode* (*AsNode)(BSWindModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSWindModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSWindModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSWindModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSWindModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSWindModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSWindModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSWindModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSWindModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSWindModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSWindModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSWindModifier* self);
    /* 00F */ void* (*AsNiTriShape)(BSWindModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSWindModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSWindModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSWindModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSWindModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSWindModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSWindModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSWindModifier* self);
    /* 017 */ NiObject* (*CreateClone)(BSWindModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSWindModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSWindModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSWindModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSWindModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSWindModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSWindModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSWindModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSWindModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSWindModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSWindModifier* self);
    /* 022 */ void* (*GetGroup)(BSWindModifier* self);
    /* 023 */ void (*SetGroup)(BSWindModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSWindModifier* self);
    /* 025 */ bool (*Update)(BSWindModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(BSWindModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(BSWindModifier* self);
    /* 028 */ void (*SetActive)(BSWindModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(BSWindModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(BSWindModifier_vtbl) == 0x150, "BSWindModifier vtable");

struct NiCloningProcess;  // classhdr: method type
struct BSWindModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSWindModifier();                   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fd8f90
    virtual __declspec(noinline) NiObject* CreateClone(void* cloning__p /* src: GUESS (low) */) override; // slot 017  sub_140fd8af0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140fd8bd0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fd8c30
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fd8c40
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140fd8c50
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140fd8cb0
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_140fd8e40

    // flat union member was: const BSWindModifier_vtbl* vtbl;              // classhdr: vtable access

    float strength;                           // 30
    uint32_t pad34;                           // 34  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSWindModifier* Ctor();                  // sub_140fd8d90
    SKD_METHOD BSWindModifier* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140fd8f50
    SKD_METHOD unsigned int CopyMembers_140fd8ba0(void* apDest__p, NiCloningProcess* arCloneData /* name src: FO4_PDB */); // sub_140fd8ba0
    static __declspec(noinline) BSWindModifier* CreateObject();   // sub_140fd8d00
    static SKD_METHOD void SetWind(float scale /* src: GUESS (medium) */, float angle /* src: GUESS (medium) */, float unused /* src: GUESS (low) */); // sub_140fd8dd0
    SKD_METHOD bool Update_140fd8e40(float currentTime /* src: GUESS (medium) */, NiPSysData* particleData); // sub_140fd8e40
    static __declspec(noinline) BSWindModifier* Create();         // sub_140fd8ed0
};

static_assert(sizeof(BSWindModifier) == 0x38, "BSWindModifier layout");
static_assert(offsetof(BSWindModifier, _refCount) == 0x08, "BSWindModifier layout");
static_assert(offsetof(BSWindModifier, unk0C) == 0x0C, "BSWindModifier layout");
static_assert(offsetof(BSWindModifier, name) == 0x10, "BSWindModifier layout");
static_assert(offsetof(BSWindModifier, order) == 0x18, "BSWindModifier layout");
static_assert(offsetof(BSWindModifier, pad1C) == 0x1C, "BSWindModifier layout");
static_assert(offsetof(BSWindModifier, target) == 0x20, "BSWindModifier layout");
static_assert(offsetof(BSWindModifier, active) == 0x28, "BSWindModifier layout");
static_assert(offsetof(BSWindModifier, pad29) == 0x29, "BSWindModifier layout");
static_assert(offsetof(BSWindModifier, strength) == 0x30, "BSWindModifier layout");
static_assert(offsetof(BSWindModifier, pad34) == 0x34, "BSWindModifier layout");
