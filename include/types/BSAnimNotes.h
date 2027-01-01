// BSAnimNotes -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSAnimNotes/BSAnimNotes.cpp, src/game/misc/BSAnimNotes/BSAnimNotes_p2.cpp;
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
struct BSAnimNotes;

struct BSAnimNotes_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSAnimNotes* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSAnimNotes* self);
    /* 002 */ void* (*GetRTTI)(BSAnimNotes* self);
    /* 003 */ NiNode* (*AsNode)(BSAnimNotes* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSAnimNotes* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSAnimNotes* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSAnimNotes* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSAnimNotes* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSAnimNotes* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSAnimNotes* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSAnimNotes* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSAnimNotes* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSAnimNotes* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSAnimNotes* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSAnimNotes* self);
    /* 00F */ void* (*AsNiTriShape)(BSAnimNotes* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSAnimNotes* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSAnimNotes* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSAnimNotes* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSAnimNotes* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSAnimNotes* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSAnimNotes* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSAnimNotes* self);
    /* 017 */ NiObject* (*CreateClone)(BSAnimNotes* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSAnimNotes* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSAnimNotes* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSAnimNotes* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSAnimNotes* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSAnimNotes* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSAnimNotes* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSAnimNotes* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSAnimNotes* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSAnimNotes* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSAnimNotes* self);
    /* 022 */ void* (*GetGroup)(BSAnimNotes* self);
    /* 023 */ void (*SetGroup)(BSAnimNotes* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSAnimNotes* self);
};
static_assert(sizeof(BSAnimNotes_vtbl) == 0x128, "BSAnimNotes vtable");

struct BSAnimNotes : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSAnimNotes();                      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f8af30
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f8ab70
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f8a820
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f8a900
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f8a980
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f8aa00
    virtual bool IsEqual(NiObject* object /* src: COMMONLIB (vtable slot 0x1c IsEqual(NiObject* a_object)) */) override; // slot 01C  retail: sub_140f8aaa0

    // flat union member was: const BSAnimNotes_vtbl* vtbl;                 // classhdr: vtable access

    void* noteA;                              // 10  // src: FNV_XBOX_PDB
    uint16_t numNotes;                        // 18  std::uint16_t  // src: FNV_XBOX_PDB
    unsigned char _pad_1A[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* LoadBinary_140f8a820(NiStream* arStream /* name src: FO4_PDB */); // sub_140f8a820
    SKD_METHOD void LinkObject_140f8a900(NiStream* arStream /* name src: FO4_PDB */); // sub_140f8a900
    SKD_METHOD long long ProcessNotes(NiStream* arStream /* name src: FO4_PDB */); // sub_140f8a980
    SKD_METHOD unsigned long long SaveBinary(void** arStream /* name src: FO4_PDB */);             // sub_140f8aa00
    SKD_METHOD BSAnimNotes* Construct();                // sub_140f8ab90
    SKD_METHOD BSAnimNotes* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) freeMemory flag */) noexcept;       // sub_140f8ae70
    SKD_METHOD void** Destruct();                       // sub_140f8abd0
    static __declspec(noinline) BSAnimNotes* CreateObject();      // sub_140f8aab0
    static __declspec(noinline) BSAnimNotes* Create();            // sub_140f8acb0
};

static_assert(sizeof(BSAnimNotes) == 0x20, "BSAnimNotes layout");
static_assert(offsetof(BSAnimNotes, _refCount) == 0x08, "BSAnimNotes layout");
static_assert(offsetof(BSAnimNotes, unk0C) == 0x0C, "BSAnimNotes layout");
static_assert(offsetof(BSAnimNotes, noteA) == 0x10, "BSAnimNotes layout");
static_assert(offsetof(BSAnimNotes, numNotes) == 0x18, "BSAnimNotes layout");
