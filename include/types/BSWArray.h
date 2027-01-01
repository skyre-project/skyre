// BSWArray -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSWArray.cpp;
// keep it in step with the class file.
// REAL BASES: NiIntegersExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiIntegersExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiIntegersExtraData.h"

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
struct BSWArray;

struct BSWArray_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSWArray* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSWArray* self);
    /* 002 */ void* (*GetRTTI)(BSWArray* self);
    /* 003 */ NiNode* (*AsNode)(BSWArray* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSWArray* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSWArray* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSWArray* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSWArray* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSWArray* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSWArray* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSWArray* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSWArray* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSWArray* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSWArray* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSWArray* self);
    /* 00F */ void* (*AsNiTriShape)(BSWArray* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSWArray* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSWArray* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSWArray* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSWArray* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSWArray* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSWArray* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSWArray* self);
    /* 017 */ NiObject* (*CreateClone)(BSWArray* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSWArray* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSWArray* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSWArray* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSWArray* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSWArray* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSWArray* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSWArray* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSWArray* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSWArray* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSWArray* self);
    /* 022 */ void* (*GetGroup)(BSWArray* self);
    /* 023 */ void (*SetGroup)(BSWArray* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSWArray* self);
    /* 025 */ bool (*IsStreamable)(BSWArray* self);
    /* 026 */ bool (*IsCloneable)(BSWArray* self);
};
static_assert(sizeof(BSWArray_vtbl) == 0x138, "BSWArray vtable");

struct NiIntegersExtraData;  // classhdr: method type
struct BSWArray : public NiIntegersExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSWArray();                         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141002390
    virtual NiObject* CreateClone(void* kCloning /* name src: FO4_PDB */) override; // slot 017  retail: sub_141001f90
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_141001fb0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_141001fc0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_141001fd0
    virtual void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  retail: sub_141001ff0
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_141002000

    // flat union member was: const BSWArray_vtbl* vtbl;                    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool RegisterStreamables_141001fd0(NiStream* arStream /* name src: FO4_PDB */); // sub_141001fd0
    __declspec(noinline) BSWArray* Construct_1410020c0();         // sub_1410020c0
    __declspec(noinline) BSWArray* Construct_141002110(unsigned int capacity /* src: GUESS (low) */, long long desc /* src: GUESS (low) */); // sub_141002110
    SKD_METHOD BSWArray* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_141002330
    static SKD_METHOD void* Find(NiIntegersExtraData* self); // sub_1410021b0
    static SKD_METHOD BSWArray* CreateObject_141002010(); // sub_141002010
};

static_assert(sizeof(BSWArray) == 0x28, "BSWArray layout");
static_assert(offsetof(BSWArray, _refCount) == 0x08, "BSWArray layout");
static_assert(offsetof(BSWArray, unk0C) == 0x0C, "BSWArray layout");
static_assert(offsetof(BSWArray, name) == 0x10, "BSWArray layout");
static_assert(offsetof(BSWArray, size) == 0x18, "BSWArray layout");
static_assert(offsetof(BSWArray, pad) == 0x1C, "BSWArray layout");
static_assert(offsetof(BSWArray, value) == 0x20, "BSWArray layout");
