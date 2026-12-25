// BSAnimNote -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSAnimNote.cpp;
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
struct BSAnimNote;

struct BSAnimNote_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSAnimNote* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSAnimNote* self);
    /* 002 */ void* (*GetRTTI)(BSAnimNote* self);
    /* 003 */ NiNode* (*AsNode)(BSAnimNote* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSAnimNote* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSAnimNote* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSAnimNote* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSAnimNote* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSAnimNote* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSAnimNote* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSAnimNote* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSAnimNote* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSAnimNote* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSAnimNote* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSAnimNote* self);
    /* 00F */ void* (*AsNiTriShape)(BSAnimNote* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSAnimNote* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSAnimNote* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSAnimNote* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSAnimNote* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSAnimNote* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSAnimNote* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSAnimNote* self);
    /* 017 */ NiObject* (*CreateClone)(BSAnimNote* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSAnimNote* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSAnimNote* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSAnimNote* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSAnimNote* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSAnimNote* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSAnimNote* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSAnimNote* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSAnimNote* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSAnimNote* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSAnimNote* self);
    /* 022 */ void* (*GetGroup)(BSAnimNote* self);
    /* 023 */ void (*SetGroup)(BSAnimNote* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSAnimNote* self);
    /* 025 */ void* ParseTextKey;  // src: LE_MAP
};
static_assert(sizeof(BSAnimNote_vtbl) == 0x130, "BSAnimNote vtable");

struct NiCloningProcess;  // classhdr: method type
struct BSAnimNote : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSAnimNote();                       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f8b860
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f8a7a0
    virtual SKD_METHOD void LoadBinary(NiStream* arStream /* name src: FO4_PDB */) override; // slot 018  sub_140f8a600
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f8a690
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140f8a6a0
    virtual SKD_METHOD void SaveBinary(NiStream* arStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f8a6c0
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140f8a750
    virtual void ParseTextKey();                        // slot 025  signature unknown

    // flat union member was: const BSAnimNote_vtbl* vtbl;                  // classhdr: vtable access

    int32_t type;                             // 10  std::int32_t  // src: FNV_XBOX_PDB
    float time;                               // 14  // src: FNV_XBOX_PDB

    // ---- class methods ----
    SKD_METHOD long long CopyMembers(BSAnimNote* pDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */); // sub_140f8a7b0
};

static_assert(sizeof(BSAnimNote) == 0x18, "BSAnimNote layout");
static_assert(offsetof(BSAnimNote, _refCount) == 0x08, "BSAnimNote layout");
static_assert(offsetof(BSAnimNote, unk0C) == 0x0C, "BSAnimNote layout");
static_assert(offsetof(BSAnimNote, type) == 0x10, "BSAnimNote layout");
static_assert(offsetof(BSAnimNote, time) == 0x14, "BSAnimNote layout");
