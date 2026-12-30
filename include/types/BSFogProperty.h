// BSFogProperty -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSFogProperty.cpp;
// keep it in step with the class file.
// REAL BASES: NiFogProperty at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiFogProperty=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiFogProperty.h"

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
struct BSFogProperty;

struct NiCloningProcess;  // classhdr: method type
struct BSFogProperty_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSFogProperty* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSFogProperty* self);
    /* 002 */ void* (*GetRTTI)(BSFogProperty* self);
    /* 003 */ NiNode* (*AsNode)(BSFogProperty* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSFogProperty* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSFogProperty* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSFogProperty* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSFogProperty* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSFogProperty* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSFogProperty* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSFogProperty* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSFogProperty* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSFogProperty* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSFogProperty* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSFogProperty* self);
    /* 00F */ void* (*AsNiTriShape)(BSFogProperty* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSFogProperty* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSFogProperty* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSFogProperty* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSFogProperty* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSFogProperty* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSFogProperty* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSFogProperty* self);
    /* 017 */ NiObject* (*CreateClone)(BSFogProperty* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSFogProperty* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSFogProperty* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSFogProperty* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSFogProperty* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSFogProperty* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSFogProperty* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSFogProperty* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSFogProperty* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSFogProperty* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSFogProperty* self);
    /* 022 */ void* (*GetGroup)(BSFogProperty* self);
    /* 023 */ void (*SetGroup)(BSFogProperty* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSFogProperty* self);
    /* 025 */ void* GetType;
    /* 026 */ void (*Update)(BSFogProperty* self, float time);
};
static_assert(sizeof(BSFogProperty_vtbl) == 0x138, "BSFogProperty vtable");

struct NiObjectNET;  // classhdr: method type
struct BSFogProperty : public NiFogProperty {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSFogProperty();                    // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14155c4a0
    virtual SKD_METHOD NiObject* CreateClone(NiCloningProcess* cloning /* src: GUESS (medium) */) override; // slot 017  sub_14155c1a0

    // flat union member was: const BSFogProperty_vtbl* vtbl;               // classhdr: vtable access

    float nearDistance;                       // 50
    float farDistance;                        // 54
    uint32_t endWaterDistance;                // 58  std::uint32_t  // src: FO4_PDB +0x58 (old: unk58)
    uint32_t startWaterDistance;              // 5C  std::uint32_t  // src: GUESS (confidence: medium) (set beside the end distance of the water fog)
    uint64_t fogPlane;                        // 60  std::uint64_t  // src: GUESS (confidence: low) (embedded plane, set up by the plane constructor)
    uint64_t unk68;                           // 68  std::uint64_t
    uint64_t unk70;                           // 70  std::uint64_t
    uint64_t waterColorR;                     // 78  std::uint64_t  // src: FO4_PDB (confidence: high) BSFogProperty::kWaterColor.r (receives the sky water colour after the water distances in Atmosphere Update)
    float waterColorB;                        // 80  // src: FO4_PDB (confidence: high) BSFogProperty::kWaterColor.b (third colour part written from the sky right after the first two)
    float power;                              // 84
    float clamp;                              // 88
    uint32_t pad8C;                           // 8C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSFogProperty* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14155c460
    SKD_METHOD NiObjectNET* Construct_14155c300();      // sub_14155c300
    SKD_METHOD void SetDepth(float scale /* src: GUESS (medium) 0..1 distance scale */); // sub_14155c410
};

static_assert(sizeof(BSFogProperty) == 0x90, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, _refCount) == 0x08, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, unk0C) == 0x0C, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, name) == 0x10, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, controllers) == 0x18, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, extra) == 0x20, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, extraDataSize) == 0x28, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, maxSize) == 0x2A, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, pad2C) == 0x2C, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, flags) == 0x30, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, depth) == 0x34, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, nearColor) == 0x38, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, farColor) == 0x44, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, nearDistance) == 0x50, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, farDistance) == 0x54, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, endWaterDistance) == 0x58, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, startWaterDistance) == 0x5C, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, fogPlane) == 0x60, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, unk68) == 0x68, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, unk70) == 0x70, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, waterColorR) == 0x78, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, waterColorB) == 0x80, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, power) == 0x84, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, clamp) == 0x88, "BSFogProperty layout");
static_assert(offsetof(BSFogProperty, pad8C) == 0x8C, "BSFogProperty layout");
