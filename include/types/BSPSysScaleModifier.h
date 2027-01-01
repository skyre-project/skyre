// BSPSysScaleModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPSysScaleModifier/BSPSysScaleModifier.cpp;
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
struct BSTableCurve;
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
struct BSPSysScaleModifier;

struct NiCloningProcess;  // classhdr: method type
struct Opaque_141003bd0_unusedArg;  // classhdr: method type
struct BSPSysScaleModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPSysScaleModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSPSysScaleModifier* self);
    /* 002 */ void* (*GetRTTI)(BSPSysScaleModifier* self);
    /* 003 */ NiNode* (*AsNode)(BSPSysScaleModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSPSysScaleModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSPSysScaleModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSPSysScaleModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSPSysScaleModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSPSysScaleModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSPSysScaleModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSPSysScaleModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSPSysScaleModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSPSysScaleModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSPSysScaleModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSPSysScaleModifier* self);
    /* 00F */ void* (*AsNiTriShape)(BSPSysScaleModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSPSysScaleModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSPSysScaleModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSPSysScaleModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSPSysScaleModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSPSysScaleModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSPSysScaleModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSPSysScaleModifier* self);
    /* 017 */ NiObject* (*CreateClone)(BSPSysScaleModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSPSysScaleModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSPSysScaleModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSPSysScaleModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSPSysScaleModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSPSysScaleModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSPSysScaleModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSPSysScaleModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSPSysScaleModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSPSysScaleModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSPSysScaleModifier* self);
    /* 022 */ void* (*GetGroup)(BSPSysScaleModifier* self);
    /* 023 */ void (*SetGroup)(BSPSysScaleModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSPSysScaleModifier* self);
    /* 025 */ bool (*Update)(BSPSysScaleModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(BSPSysScaleModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(BSPSysScaleModifier* self);
    /* 028 */ void (*SetActive)(BSPSysScaleModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(BSPSysScaleModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(BSPSysScaleModifier_vtbl) == 0x150, "BSPSysScaleModifier vtable");

struct BSPSysScaleModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPSysScaleModifier();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141003e10
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_141003760
    virtual __declspec(noinline) void LoadBinary(NiStream* stream /* src: GUESS (low) */) override; // slot 018  sub_1410038c0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_141003970
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_141003980
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_141003990
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_1410039d0
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_141003bd0

    // flat union member was: const BSPSysScaleModifier_vtbl* vtbl;         // classhdr: vtable access

    BSTableCurve* tableCurve;                 // 30  (run time: BSTableCurve)  // src: FO4_PDB +0x30 (old: ableCurve)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSPSysScaleModifier* Clone(NiCloningProcess* cloneCtx /* src: GUESS (low) */); // sub_141003760
    SKD_METHOD void** Construct_141003ae0(const char* name /* src: GUESS (high) */, BSTableCurve* curve /* src: GUESS (medium) */); // sub_141003ae0
    SKD_METHOD void Destruct_141003b50();                         // sub_141003b50
    SKD_METHOD char FillSizesFromCurve(Opaque_141003bd0_unusedArg* unusedArg /* src: GUESS (low) */, NiPSysData* particleData /* src: GUESS (medium) */);             // sub_141003bd0
    SKD_METHOD BSPSysScaleModifier* Construct_141003c80(); // sub_141003c80
    SKD_METHOD BSPSysScaleModifier* DeletingDtor_141003d70(unsigned int shouldFree /* src: GUESS (high) */);       // sub_141003d70
    SKD_METHOD long long CopyMembers_141003860(void* pkDest__p, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_141003860
    static __declspec(noinline) BSPSysScaleModifier* CreateObject(); // sub_141003a20
    static __declspec(noinline) BSPSysScaleModifier* Create();    // sub_141003cb0
};

static_assert(sizeof(BSPSysScaleModifier) == 0x38, "BSPSysScaleModifier layout");
static_assert(offsetof(BSPSysScaleModifier, _refCount) == 0x08, "BSPSysScaleModifier layout");
static_assert(offsetof(BSPSysScaleModifier, unk0C) == 0x0C, "BSPSysScaleModifier layout");
static_assert(offsetof(BSPSysScaleModifier, name) == 0x10, "BSPSysScaleModifier layout");
static_assert(offsetof(BSPSysScaleModifier, order) == 0x18, "BSPSysScaleModifier layout");
static_assert(offsetof(BSPSysScaleModifier, pad1C) == 0x1C, "BSPSysScaleModifier layout");
static_assert(offsetof(BSPSysScaleModifier, target) == 0x20, "BSPSysScaleModifier layout");
static_assert(offsetof(BSPSysScaleModifier, active) == 0x28, "BSPSysScaleModifier layout");
static_assert(offsetof(BSPSysScaleModifier, pad29) == 0x29, "BSPSysScaleModifier layout");
static_assert(offsetof(BSPSysScaleModifier, tableCurve) == 0x30, "BSPSysScaleModifier layout");
