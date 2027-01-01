// BSNodeReferences -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSNodeReferences.cpp;
// keep it in step with the class file.
// REAL BASES: NiObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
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
struct BSNodeReferences;

struct BSNodeReferences_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSNodeReferences* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSNodeReferences* self);
    /* 002 */ void* (*GetRTTI)(BSNodeReferences* self);
    /* 003 */ NiNode* (*AsNode)(BSNodeReferences* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSNodeReferences* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSNodeReferences* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSNodeReferences* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSNodeReferences* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSNodeReferences* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSNodeReferences* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSNodeReferences* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSNodeReferences* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSNodeReferences* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSNodeReferences* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSNodeReferences* self);
    /* 00F */ void* (*AsNiTriShape)(BSNodeReferences* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSNodeReferences* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSNodeReferences* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSNodeReferences* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSNodeReferences* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSNodeReferences* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSNodeReferences* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSNodeReferences* self);
    /* 017 */ NiObject* (*CreateClone)(BSNodeReferences* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSNodeReferences* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSNodeReferences* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSNodeReferences* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSNodeReferences* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSNodeReferences* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSNodeReferences* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSNodeReferences* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSNodeReferences* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSNodeReferences* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSNodeReferences* self);
    /* 022 */ void* (*GetGroup)(BSNodeReferences* self);
    /* 023 */ void (*SetGroup)(BSNodeReferences* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSNodeReferences* self);
};
static_assert(sizeof(BSNodeReferences_vtbl) == 0x128, "BSNodeReferences vtable");

struct BSStream;  // classhdr: method type
struct BSNodeReferences : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSNodeReferences();                 // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fd2b00
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_141000380
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_1410003b0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_141000440
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_141000450
    virtual bool IsEqual(NiObject* object /* src: COMMONLIB (vtable slot 0x1c IsEqual(NiObject* a_object)) */) override; // slot 01C  retail: sub_141000500

    // flat union member was: const BSNodeReferences_vtbl* vtbl;            // classhdr: vtable access

    clib::NiTArray<void> refNodeA;            // 10  NiTArray<void>  // src: FNV_XBOX_PDB +0x10 (old: unk10)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSNodeReferences* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_140fd2970
    SKD_METHOD unsigned LoadBinary_141000380(NiStream* target /* src: GUESS (low) (forwarded to sub_140ee51a0) */); // sub_141000380
    SKD_METHOD __int64 LinkObject_1410003b0(NiStream* stream /* src: GUESS (medium) */); // sub_1410003b0
    SKD_METHOD void ProcessNodeReferences(NiStream* ctx /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_141000450
    static __declspec(noinline) BSNodeReferences* CreateObject(); // sub_141000510
    SKD_METHOD char AddParentRef(BSStream* arStream /* name src: FO4_PDB */, NiObject* apObject /* name src: FO4_PDB */); // sub_1410005b0
    static __declspec(noinline) BSNodeReferences* Create();       // sub_141000730
};

static_assert(sizeof(BSNodeReferences) == 0x28, "BSNodeReferences layout");
static_assert(offsetof(BSNodeReferences, _refCount) == 0x08, "BSNodeReferences layout");
static_assert(offsetof(BSNodeReferences, unk0C) == 0x0C, "BSNodeReferences layout");
static_assert(offsetof(BSNodeReferences, refNodeA) == 0x10, "BSNodeReferences layout");
