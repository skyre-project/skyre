// BSDistantObjectLargeRefExtraData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSDistantObjectLargeRefExtraData.cpp;
// keep it in step with the class file.
// REAL BASES: NiBooleanExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiBooleanExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiBooleanExtraData.h"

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
struct BSDistantObjectLargeRefExtraData;

struct BSDistantObjectLargeRefExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSDistantObjectLargeRefExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSDistantObjectLargeRefExtraData* self);
    /* 002 */ void* (*GetRTTI)(BSDistantObjectLargeRefExtraData* self);
    /* 003 */ NiNode* (*AsNode)(BSDistantObjectLargeRefExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSDistantObjectLargeRefExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSDistantObjectLargeRefExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSDistantObjectLargeRefExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSDistantObjectLargeRefExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSDistantObjectLargeRefExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSDistantObjectLargeRefExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSDistantObjectLargeRefExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSDistantObjectLargeRefExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSDistantObjectLargeRefExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSDistantObjectLargeRefExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSDistantObjectLargeRefExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(BSDistantObjectLargeRefExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSDistantObjectLargeRefExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSDistantObjectLargeRefExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSDistantObjectLargeRefExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSDistantObjectLargeRefExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSDistantObjectLargeRefExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSDistantObjectLargeRefExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSDistantObjectLargeRefExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(BSDistantObjectLargeRefExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSDistantObjectLargeRefExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSDistantObjectLargeRefExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSDistantObjectLargeRefExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSDistantObjectLargeRefExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSDistantObjectLargeRefExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSDistantObjectLargeRefExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSDistantObjectLargeRefExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSDistantObjectLargeRefExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSDistantObjectLargeRefExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSDistantObjectLargeRefExtraData* self);
    /* 022 */ void* (*GetGroup)(BSDistantObjectLargeRefExtraData* self);
    /* 023 */ void (*SetGroup)(BSDistantObjectLargeRefExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSDistantObjectLargeRefExtraData* self);
    /* 025 */ bool (*IsStreamable)(BSDistantObjectLargeRefExtraData* self);
    /* 026 */ bool (*IsCloneable)(BSDistantObjectLargeRefExtraData* self);
};
static_assert(sizeof(BSDistantObjectLargeRefExtraData_vtbl) == 0x138, "BSDistantObjectLargeRefExtraData vtable");

struct BSDistantObjectLargeRefExtraData : public NiBooleanExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSDistantObjectLargeRefExtraData(); // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ff6f00
    virtual NiObject* CreateClone(void* cloning /* src: GUESS (medium) */) override; // slot 017  retail: sub_140ff6bc0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140ff6be0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140ff6bf0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140ff6c00
    virtual void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  retail: sub_140ff6c10
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140ff6c20

    // flat union member was: const BSDistantObjectLargeRefExtraData_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSDistantObjectLargeRefExtraData* Construct_140ff6cd0(); // sub_140ff6cd0
    __declspec(noinline) BSDistantObjectLargeRefExtraData* Construct_140ff6d20(char flag /* src: GUESS (medium) */); // sub_140ff6d20
    SKD_METHOD BSDistantObjectLargeRefExtraData* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_140ff6ec0
    static __declspec(noinline) BSDistantObjectLargeRefExtraData* Create(); // sub_140ff6c30
    static __declspec(noinline) BSDistantObjectLargeRefExtraData* Create_140ff6e20(); // sub_140ff6e20
};

static_assert(sizeof(BSDistantObjectLargeRefExtraData) == 0x20, "BSDistantObjectLargeRefExtraData layout");
static_assert(offsetof(BSDistantObjectLargeRefExtraData, _refCount) == 0x08, "BSDistantObjectLargeRefExtraData layout");
static_assert(offsetof(BSDistantObjectLargeRefExtraData, unk0C) == 0x0C, "BSDistantObjectLargeRefExtraData layout");
static_assert(offsetof(BSDistantObjectLargeRefExtraData, name) == 0x10, "BSDistantObjectLargeRefExtraData layout");
static_assert(offsetof(BSDistantObjectLargeRefExtraData, data) == 0x18, "BSDistantObjectLargeRefExtraData layout");
