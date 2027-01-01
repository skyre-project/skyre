// BSInvMarker -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSInvMarker.cpp;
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
struct BSInvMarker;

struct BSInvMarker_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSInvMarker* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSInvMarker* self);
    /* 002 */ void* (*GetRTTI)(BSInvMarker* self);
    /* 003 */ NiNode* (*AsNode)(BSInvMarker* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSInvMarker* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSInvMarker* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSInvMarker* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSInvMarker* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSInvMarker* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSInvMarker* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSInvMarker* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSInvMarker* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSInvMarker* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSInvMarker* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSInvMarker* self);
    /* 00F */ void* (*AsNiTriShape)(BSInvMarker* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSInvMarker* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSInvMarker* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSInvMarker* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSInvMarker* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSInvMarker* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSInvMarker* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSInvMarker* self);
    /* 017 */ NiObject* (*CreateClone)(BSInvMarker* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSInvMarker* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSInvMarker* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSInvMarker* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSInvMarker* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSInvMarker* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSInvMarker* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSInvMarker* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSInvMarker* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSInvMarker* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSInvMarker* self);
    /* 022 */ void* (*GetGroup)(BSInvMarker* self);
    /* 023 */ void (*SetGroup)(BSInvMarker* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSInvMarker* self);
    /* 025 */ bool (*IsStreamable)(BSInvMarker* self);
    /* 026 */ bool (*IsCloneable)(BSInvMarker* self);
};
static_assert(sizeof(BSInvMarker_vtbl) == 0x138, "BSInvMarker vtable");

struct NiCloningProcess;  // classhdr: method type
struct BSInvMarker : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSInvMarker();                      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fff210
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140ffed30
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_140ffed90
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140ffeec0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140ffeed0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140ffeee0
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140ffefd0

    // flat union member was: const BSInvMarker_vtbl* vtbl;                 // classhdr: vtable access

    float zoom;                               // 18
    uint16_t rotationX;                       // 1C  std::uint16_t
    uint16_t rotationY;                       // 1E  std::uint16_t
    uint16_t rotationZ;                       // 20  std::uint16_t
    uint8_t pad22[6];                         // 22  std::uint8_t [6]

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSInvMarker* Construct();                // sub_140fff090
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140fff1d0
    SKD_METHOD __int64 CopyMembers(void* pDest__p, NiCloningProcess* arCloneData /* name src: FO4_PDB */); // sub_140ffed40
    static SKD_METHOD BSInvMarker* CreateObject();      // sub_140ffefe0
    static SKD_METHOD void* Create();                   // sub_140fff130
};

static_assert(sizeof(BSInvMarker) == 0x28, "BSInvMarker layout");
static_assert(offsetof(BSInvMarker, _refCount) == 0x08, "BSInvMarker layout");
static_assert(offsetof(BSInvMarker, unk0C) == 0x0C, "BSInvMarker layout");
static_assert(offsetof(BSInvMarker, name) == 0x10, "BSInvMarker layout");
static_assert(offsetof(BSInvMarker, zoom) == 0x18, "BSInvMarker layout");
static_assert(offsetof(BSInvMarker, rotationX) == 0x1C, "BSInvMarker layout");
static_assert(offsetof(BSInvMarker, rotationY) == 0x1E, "BSInvMarker layout");
static_assert(offsetof(BSInvMarker, rotationZ) == 0x20, "BSInvMarker layout");
static_assert(offsetof(BSInvMarker, pad22) == 0x22, "BSInvMarker layout");
