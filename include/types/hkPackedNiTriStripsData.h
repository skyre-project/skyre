// hkPackedNiTriStripsData -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: NiObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/NiObject.h"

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
struct hkPackedNiTriStripsData;

struct hkPackedNiTriStripsData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkPackedNiTriStripsData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(hkPackedNiTriStripsData* self);
    /* 002 */ void* (*GetRTTI)(hkPackedNiTriStripsData* self);
    /* 003 */ NiNode* (*AsNode)(hkPackedNiTriStripsData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(hkPackedNiTriStripsData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(hkPackedNiTriStripsData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(hkPackedNiTriStripsData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(hkPackedNiTriStripsData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(hkPackedNiTriStripsData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(hkPackedNiTriStripsData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(hkPackedNiTriStripsData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(hkPackedNiTriStripsData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(hkPackedNiTriStripsData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(hkPackedNiTriStripsData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(hkPackedNiTriStripsData* self);
    /* 00F */ void* (*AsNiTriShape)(hkPackedNiTriStripsData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(hkPackedNiTriStripsData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(hkPackedNiTriStripsData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(hkPackedNiTriStripsData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(hkPackedNiTriStripsData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(hkPackedNiTriStripsData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(hkPackedNiTriStripsData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(hkPackedNiTriStripsData* self);
    /* 017 */ NiObject* (*CreateClone)(hkPackedNiTriStripsData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(hkPackedNiTriStripsData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(hkPackedNiTriStripsData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(hkPackedNiTriStripsData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(hkPackedNiTriStripsData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(hkPackedNiTriStripsData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(hkPackedNiTriStripsData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(hkPackedNiTriStripsData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(hkPackedNiTriStripsData* self);
    /* 020 */ void* (*GetStreamableRTTI)(hkPackedNiTriStripsData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(hkPackedNiTriStripsData* self);
    /* 022 */ void* (*GetGroup)(hkPackedNiTriStripsData* self);
    /* 023 */ void (*SetGroup)(hkPackedNiTriStripsData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(hkPackedNiTriStripsData* self);
};
static_assert(sizeof(hkPackedNiTriStripsData_vtbl) == 0x128, "hkPackedNiTriStripsData vtable");

struct hkPackedNiTriStripsData : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkPackedNiTriStripsData();          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410873a0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_141085680
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_141085b10
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_141085b20
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_141085b30
    virtual bool IsEqual(NiObject* object /* src: COMMONLIB (vtable slot 0x1c IsEqual(NiObject* a_object)) */) override; // slot 01C  retail: sub_141085cd0

    // flat union member was: const hkPackedNiTriStripsData_vtbl* vtbl;     // classhdr: vtable access

    uint32_t triangleCount;                   // 10  // src: GUESS (confidence: low) (number of the twenty byte elements read before the vertices)
    uint32_t vertexCount;                     // 14  // src: GUESS (confidence: medium) (number of points with three coordinates, scaled for old files)
    uint16_t unk18;                           // 18
    unsigned char _pad_1A[0x6];
    void* triangles;                          // 20  // src: GUESS (confidence: low) (array of twenty byte elements read before the vertices)
    void* vertices;                           // 28  // src: GUESS (confidence: medium) (array of points with three coordinates, scaled for old files)
    void* unk30;                              // 30
    void* unk38;                              // 38

    // ---- class methods ----
    SKD_METHOD void LoadBinary_141085680(NiStream* streamOwner); // sub_141085680
};

static_assert(sizeof(hkPackedNiTriStripsData) == 0x40, "hkPackedNiTriStripsData layout");
static_assert(offsetof(hkPackedNiTriStripsData, _refCount) == 0x08, "hkPackedNiTriStripsData layout");
static_assert(offsetof(hkPackedNiTriStripsData, unk0C) == 0x0C, "hkPackedNiTriStripsData layout");
static_assert(offsetof(hkPackedNiTriStripsData, triangleCount) == 0x10, "hkPackedNiTriStripsData layout");
static_assert(offsetof(hkPackedNiTriStripsData, vertexCount) == 0x14, "hkPackedNiTriStripsData layout");
static_assert(offsetof(hkPackedNiTriStripsData, unk18) == 0x18, "hkPackedNiTriStripsData layout");
static_assert(offsetof(hkPackedNiTriStripsData, triangles) == 0x20, "hkPackedNiTriStripsData layout");
static_assert(offsetof(hkPackedNiTriStripsData, vertices) == 0x28, "hkPackedNiTriStripsData layout");
static_assert(offsetof(hkPackedNiTriStripsData, unk30) == 0x30, "hkPackedNiTriStripsData layout");
static_assert(offsetof(hkPackedNiTriStripsData, unk38) == 0x38, "hkPackedNiTriStripsData layout");
