// BSXFlags -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSXFlags.cpp;
// keep it in step with the class file.
// REAL BASES: NiIntegerExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiIntegerExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiIntegerExtraData.h"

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
struct BSXFlags;

struct BSXFlags_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSXFlags* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSXFlags* self);
    /* 002 */ void* (*GetRTTI)(BSXFlags* self);
    /* 003 */ NiNode* (*AsNode)(BSXFlags* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSXFlags* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSXFlags* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSXFlags* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSXFlags* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSXFlags* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSXFlags* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSXFlags* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSXFlags* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSXFlags* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSXFlags* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSXFlags* self);
    /* 00F */ void* (*AsNiTriShape)(BSXFlags* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSXFlags* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSXFlags* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSXFlags* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSXFlags* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSXFlags* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSXFlags* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSXFlags* self);
    /* 017 */ NiObject* (*CreateClone)(BSXFlags* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSXFlags* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSXFlags* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSXFlags* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSXFlags* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSXFlags* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSXFlags* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSXFlags* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSXFlags* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSXFlags* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSXFlags* self);
    /* 022 */ void* (*GetGroup)(BSXFlags* self);
    /* 023 */ void (*SetGroup)(BSXFlags* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSXFlags* self);
    /* 025 */ bool (*IsStreamable)(BSXFlags* self);
    /* 026 */ bool (*IsCloneable)(BSXFlags* self);
};
static_assert(sizeof(BSXFlags_vtbl) == 0x138, "BSXFlags vtable");

struct BSXFlags : public NiIntegerExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSXFlags();                         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fd3100
    virtual NiObject* CreateClone(void* kCloning /* name src: FO4_PDB */) override; // slot 017  retail: sub_140fd2da0
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_140fd2dc0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140fd2dd0
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140fd2de0
    virtual void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  retail: sub_140fd2e00
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140fd2e10

    // flat union member was: const BSXFlags_vtbl* vtbl;                    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSXFlags* Construct_140fd2ec0();         // sub_140fd2ec0
    __declspec(noinline) BSXFlags* Construct_140fd2f10(int flags /* src: GUESS (medium) */); // sub_140fd2f10
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140fd30c0
    static SKD_METHOD BSXFlags* CreateObject();         // sub_140fd2e20
    static SKD_METHOD void* Create_140fd3010();         // sub_140fd3010
};

static_assert(sizeof(BSXFlags) == 0x20, "BSXFlags layout");
static_assert(offsetof(BSXFlags, _refCount) == 0x08, "BSXFlags layout");
static_assert(offsetof(BSXFlags, unk0C) == 0x0C, "BSXFlags layout");
static_assert(offsetof(BSXFlags, name) == 0x10, "BSXFlags layout");
static_assert(offsetof(BSXFlags, value) == 0x18, "BSXFlags layout");
static_assert(offsetof(BSXFlags, pad1C) == 0x1C, "BSXFlags layout");
