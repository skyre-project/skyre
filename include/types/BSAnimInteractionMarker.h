// BSAnimInteractionMarker -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSAnimInteractionMarker.cpp;
// keep it in step with the class file.
// REAL BASES: NiExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiExtraData.h"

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
struct BSAnimInteractionMarker;

struct BSAnimInteractionMarker_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSAnimInteractionMarker* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSAnimInteractionMarker* self);
    /* 002 */ void* (*GetRTTI)(BSAnimInteractionMarker* self);
    /* 003 */ NiNode* (*AsNode)(BSAnimInteractionMarker* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSAnimInteractionMarker* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSAnimInteractionMarker* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSAnimInteractionMarker* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSAnimInteractionMarker* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSAnimInteractionMarker* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSAnimInteractionMarker* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSAnimInteractionMarker* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSAnimInteractionMarker* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSAnimInteractionMarker* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSAnimInteractionMarker* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSAnimInteractionMarker* self);
    /* 00F */ void* (*AsNiTriShape)(BSAnimInteractionMarker* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSAnimInteractionMarker* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSAnimInteractionMarker* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSAnimInteractionMarker* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSAnimInteractionMarker* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSAnimInteractionMarker* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSAnimInteractionMarker* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSAnimInteractionMarker* self);
    /* 017 */ NiObject* (*CreateClone)(BSAnimInteractionMarker* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSAnimInteractionMarker* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSAnimInteractionMarker* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSAnimInteractionMarker* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSAnimInteractionMarker* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSAnimInteractionMarker* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSAnimInteractionMarker* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSAnimInteractionMarker* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSAnimInteractionMarker* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSAnimInteractionMarker* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSAnimInteractionMarker* self);
    /* 022 */ void* (*GetGroup)(BSAnimInteractionMarker* self);
    /* 023 */ void (*SetGroup)(BSAnimInteractionMarker* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSAnimInteractionMarker* self);
    /* 025 */ bool (*IsStreamable)(BSAnimInteractionMarker* self);
    /* 026 */ bool (*IsCloneable)(BSAnimInteractionMarker* self);
};
static_assert(sizeof(BSAnimInteractionMarker_vtbl) == 0x138, "BSAnimInteractionMarker vtable");

struct NiCloningProcess;  // classhdr: method type
struct BSAnimInteractionMarker : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSAnimInteractionMarker();          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ff46a0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140ff4260
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140ff42b0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140ff4370
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140ff4380
    virtual SKD_METHOD void SaveBinary(NiStream* ctx /* src: GUESS (medium) */) override; // slot 01B  sub_140ff4390
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140ff4400

    // flat union member was: const BSAnimInteractionMarker_vtbl* vtbl;     // classhdr: vtable access

    float markerOffsetX;                      // 18  // src: GUESS (confidence: medium) (first component of the point that is loaded and saved as one 3D vector)
    float markerOffsetY;                      // 1C  // src: GUESS (confidence: medium) (second component of the point that is loaded and saved as one 3D vector)
    float markerOffsetZ;                      // 20  // src: GUESS (confidence: medium) (third component of the point that is loaded and saved as one 3D vector)
    uint16_t markerAngle;                     // 24  std::uint16_t  // src: GUESS (confidence: medium) (16-bit angle in thousandths of a radian, wrapped into 0 to two pi on load)
    unsigned char _pad_26[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int LoadBinary_140ff42b0(NiStream* stream /* src: GUESS (medium) */); // sub_140ff42b0
    SKD_METHOD BSAnimInteractionMarker* Construct_140ff44e0(); // sub_140ff44e0
    SKD_METHOD BSAnimInteractionMarker* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_140ff4660
    static SKD_METHOD BSAnimInteractionMarker* Create(); // sub_140ff4410
    static SKD_METHOD BSAnimInteractionMarker* Create_140ff45a0(); // sub_140ff45a0
    SKD_METHOD unsigned short CopyExtendedHeaderFields(void* dst__p, NiCloningProcess* extra /* src: GUESS (low) */); // sub_140ff4270
};

static_assert(sizeof(BSAnimInteractionMarker) == 0x28, "BSAnimInteractionMarker layout");
static_assert(offsetof(BSAnimInteractionMarker, _refCount) == 0x08, "BSAnimInteractionMarker layout");
static_assert(offsetof(BSAnimInteractionMarker, unk0C) == 0x0C, "BSAnimInteractionMarker layout");
static_assert(offsetof(BSAnimInteractionMarker, name) == 0x10, "BSAnimInteractionMarker layout");
static_assert(offsetof(BSAnimInteractionMarker, markerOffsetX) == 0x18, "BSAnimInteractionMarker layout");
static_assert(offsetof(BSAnimInteractionMarker, markerOffsetY) == 0x1C, "BSAnimInteractionMarker layout");
static_assert(offsetof(BSAnimInteractionMarker, markerOffsetZ) == 0x20, "BSAnimInteractionMarker layout");
static_assert(offsetof(BSAnimInteractionMarker, markerAngle) == 0x24, "BSAnimInteractionMarker layout");
