// NiStringPalette -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiStringPalette.cpp;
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
struct NiStringPalette;

struct NiStringPalette_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiStringPalette* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiStringPalette* self);
    /* 002 */ void* (*GetRTTI)(NiStringPalette* self);
    /* 003 */ NiNode* (*AsNode)(NiStringPalette* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiStringPalette* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiStringPalette* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiStringPalette* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiStringPalette* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiStringPalette* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiStringPalette* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiStringPalette* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiStringPalette* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiStringPalette* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiStringPalette* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiStringPalette* self);
    /* 00F */ void* (*AsNiTriShape)(NiStringPalette* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiStringPalette* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiStringPalette* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiStringPalette* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiStringPalette* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiStringPalette* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiStringPalette* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiStringPalette* self);
    /* 017 */ NiObject* (*CreateClone)(NiStringPalette* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiStringPalette* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiStringPalette* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiStringPalette* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiStringPalette* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiStringPalette* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiStringPalette* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiStringPalette* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiStringPalette* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiStringPalette* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiStringPalette* self);
    /* 022 */ void* (*GetGroup)(NiStringPalette* self);
    /* 023 */ void (*SetGroup)(NiStringPalette* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiStringPalette* self);
};
static_assert(sizeof(NiStringPalette_vtbl) == 0x128, "NiStringPalette vtable");

struct NiStringPalette : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiStringPalette();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f88780
    virtual SKD_METHOD void LoadBinary(NiStream* ctxArg /* src: GUESS (medium) */) override; // slot 018  sub_140f88360
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f88440
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f88450
    virtual SKD_METHOD void SaveBinary(NiStream* ctx__p /* src: GUESS (low) */) override; // slot 01B  sub_140f88460
    virtual SKD_METHOD bool IsEqual(NiObject* rhs__p /* src: GUESS (high) */) override; // slot 01C  sub_140f88530

    // flat union member was: const NiStringPalette_vtbl* vtbl;             // classhdr: vtable access

    void* pcBuffer;                           // 10  // src: FNV_XBOX_PDB
    uint32_t allocatedSize;                   // 18  std::uint32_t  // src: FNV_XBOX_PDB
    uint32_t endOfBuffer;                     // 1C  std::uint32_t  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiStringPalette* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140f88720
    static __declspec(noinline) NiStringPalette* Create();        // sub_140f885a0
};

static_assert(sizeof(NiStringPalette) == 0x20, "NiStringPalette layout");
static_assert(offsetof(NiStringPalette, _refCount) == 0x08, "NiStringPalette layout");
static_assert(offsetof(NiStringPalette, unk0C) == 0x0C, "NiStringPalette layout");
static_assert(offsetof(NiStringPalette, pcBuffer) == 0x10, "NiStringPalette layout");
static_assert(offsetof(NiStringPalette, allocatedSize) == 0x18, "NiStringPalette layout");
static_assert(offsetof(NiStringPalette, endOfBuffer) == 0x1C, "NiStringPalette layout");
