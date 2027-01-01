// NiPSysGravityModifier -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysGravityModifier/NiPSysGravityModifier.cpp, src/netimmerse/NiParticle/NiPSysGravityModifier/NiPSysGravityModifier_p2.cpp;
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
struct NiPSysGravityModifier;

struct NiPSysGravityModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysGravityModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysGravityModifier* self);
    /* 002 */ void* (*GetRTTI)(NiPSysGravityModifier* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysGravityModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysGravityModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysGravityModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysGravityModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysGravityModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysGravityModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysGravityModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysGravityModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysGravityModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysGravityModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysGravityModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysGravityModifier* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysGravityModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysGravityModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysGravityModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysGravityModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysGravityModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysGravityModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysGravityModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysGravityModifier* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysGravityModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysGravityModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysGravityModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysGravityModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysGravityModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysGravityModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysGravityModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysGravityModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysGravityModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysGravityModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysGravityModifier* self);
    /* 022 */ void* (*GetGroup)(NiPSysGravityModifier* self);
    /* 023 */ void (*SetGroup)(NiPSysGravityModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysGravityModifier* self);
    /* 025 */ bool (*Update)(NiPSysGravityModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysGravityModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysGravityModifier* self);
    /* 028 */ void (*SetActive)(NiPSysGravityModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysGravityModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(NiPSysGravityModifier_vtbl) == 0x150, "NiPSysGravityModifier vtable");

struct NiPSysGravityModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysGravityModifier();            // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f9d7a0
    virtual SKD_METHOD NiObject* CreateClone(void* aw3__p /* src: GUESS (low) */) override; // slot 017  sub_140f9c120
    virtual SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  sub_140f9c280
    virtual SKD_METHOD void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  sub_140f9c400
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f9c440
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f9c450
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140f9c5c0
    virtual SKD_METHOD void ProcessClone(long long kCloning /* name src: FO4_PDB */) override; // slot 01D  sub_140f9d470
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_140f9c7e0

    // flat union member was: const NiPSysGravityModifier_vtbl* vtbl;       // classhdr: vtable access

    NiAVObject* gravityObj;                   // 30
    clib::NiPoint3 gravityAxis;               // 38  NiPoint3
    float decay;                              // 44
    float strength;                           // 48
    uint32_t forceType;                       // 4C  REX::TEnumSet<ForceType, std::uint32_t>
    float turbulence;                         // 50
    float scale;                              // 54
    bool worldAligned;                        // 58
    uint8_t pad59;                            // 59  std::uint8_t
    uint16_t pad5A;                           // 5A  std::uint16_t
    uint32_t pad5C;                           // 5C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiPSysGravityModifier* Construct_140f9c720(const char* str /* src: GUESS (medium) */, void* gravityObj /* src: GUESS (medium) */, unsigned int* axis /* src: GUESS (low) */, float decay /* src: GUESS (medium) */, float strength /* src: GUESS (medium) */, int forceType /* src: GUESS (medium) */, float turbulence /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */); // sub_140f9c720
    SKD_METHOD char Update(float time /* src: COMMONLIB (high) */, NiPSysData* particleData, float* positions /* src: COMMONLIB (high) */);           // sub_140f9c7e0
    SKD_METHOD NiPSysGravityModifier* Construct_140f9d550(); // sub_140f9d550
    SKD_METHOD NiPSysGravityModifier* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140f9d760
    SKD_METHOD unsigned char CopyFrom(NiPSysGravityModifier* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */); // sub_140f9c220
    static __declspec(noinline) NiPSysGravityModifier* CreateObject(); // sub_140f9c680
};

static_assert(sizeof(NiPSysGravityModifier) == 0x60, "NiPSysGravityModifier layout");
static_assert(offsetof(NiPSysGravityModifier, _refCount) == 0x08, "NiPSysGravityModifier layout");
static_assert(offsetof(NiPSysGravityModifier, unk0C) == 0x0C, "NiPSysGravityModifier layout");
static_assert(offsetof(NiPSysGravityModifier, name) == 0x10, "NiPSysGravityModifier layout");
static_assert(offsetof(NiPSysGravityModifier, order) == 0x18, "NiPSysGravityModifier layout");
static_assert(offsetof(NiPSysGravityModifier, pad1C) == 0x1C, "NiPSysGravityModifier layout");
static_assert(offsetof(NiPSysGravityModifier, target) == 0x20, "NiPSysGravityModifier layout");
static_assert(offsetof(NiPSysGravityModifier, active) == 0x28, "NiPSysGravityModifier layout");
static_assert(offsetof(NiPSysGravityModifier, pad29) == 0x29, "NiPSysGravityModifier layout");
static_assert(offsetof(NiPSysGravityModifier, gravityObj) == 0x30, "NiPSysGravityModifier layout");
static_assert(offsetof(NiPSysGravityModifier, gravityAxis) == 0x38, "NiPSysGravityModifier layout");
static_assert(offsetof(NiPSysGravityModifier, decay) == 0x44, "NiPSysGravityModifier layout");
static_assert(offsetof(NiPSysGravityModifier, strength) == 0x48, "NiPSysGravityModifier layout");
static_assert(offsetof(NiPSysGravityModifier, forceType) == 0x4C, "NiPSysGravityModifier layout");
static_assert(offsetof(NiPSysGravityModifier, turbulence) == 0x50, "NiPSysGravityModifier layout");
static_assert(offsetof(NiPSysGravityModifier, scale) == 0x54, "NiPSysGravityModifier layout");
static_assert(offsetof(NiPSysGravityModifier, worldAligned) == 0x58, "NiPSysGravityModifier layout");
static_assert(offsetof(NiPSysGravityModifier, pad59) == 0x59, "NiPSysGravityModifier layout");
static_assert(offsetof(NiPSysGravityModifier, pad5A) == 0x5A, "NiPSysGravityModifier layout");
static_assert(offsetof(NiPSysGravityModifier, pad5C) == 0x5C, "NiPSysGravityModifier layout");
