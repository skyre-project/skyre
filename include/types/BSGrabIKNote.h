// BSGrabIKNote -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSGrabIKNote/BSGrabIKNote.cpp, src/game/misc/BSGrabIKNote/BSGrabIKNote_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSAnimNote at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSAnimNote=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSAnimNote.h"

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
struct BSGrabIKNote;

struct NiCloningProcess;  // classhdr: method type
struct Struct_140f8b410;  // classhdr: method type
struct BSGrabIKNote_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSGrabIKNote* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSGrabIKNote* self);
    /* 002 */ void* (*GetRTTI)(BSGrabIKNote* self);
    /* 003 */ NiNode* (*AsNode)(BSGrabIKNote* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSGrabIKNote* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSGrabIKNote* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSGrabIKNote* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSGrabIKNote* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSGrabIKNote* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSGrabIKNote* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSGrabIKNote* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSGrabIKNote* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSGrabIKNote* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSGrabIKNote* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSGrabIKNote* self);
    /* 00F */ void* (*AsNiTriShape)(BSGrabIKNote* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSGrabIKNote* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSGrabIKNote* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSGrabIKNote* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSGrabIKNote* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSGrabIKNote* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSGrabIKNote* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSGrabIKNote* self);
    /* 017 */ NiObject* (*CreateClone)(BSGrabIKNote* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSGrabIKNote* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSGrabIKNote* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSGrabIKNote* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSGrabIKNote* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSGrabIKNote* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSGrabIKNote* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSGrabIKNote* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSGrabIKNote* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSGrabIKNote* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSGrabIKNote* self);
    /* 022 */ void* (*GetGroup)(BSGrabIKNote* self);
    /* 023 */ void (*SetGroup)(BSGrabIKNote* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSGrabIKNote* self);
    /* 025 */ void* ParseTextKey;  // src: LE_MAP
};
static_assert(sizeof(BSGrabIKNote_vtbl) == 0x130, "BSGrabIKNote vtable");

struct BSGrabIKNote : public BSAnimNote {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSGrabIKNote();                     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f8b870
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f8b210
    virtual void LoadBinary(NiStream* arStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_140f8af40
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f8b000
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream /* src: GUESS (high) */) override; // slot 01A  sub_140f8b010
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140f8b030
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  sub_140f8b0f0
    virtual void ParseTextKey() override;               // slot 025  retail: sub_140f8b410

    // flat union member was: const BSGrabIKNote_vtbl* vtbl;                // classhdr: vtable access

    uint32_t arm;                             // 18  std::uint32_t  // src: FNV_XBOX_PDB +0x18 (old: unk18)
    float gain;                               // 1C  // src: FNV_XBOX_PDB +0x1C (old: unk1C)
    uint32_t state;                           // 20  std::uint32_t  // src: FNV_XBOX_PDB +0x20 (old: unk20)
    unsigned char _pad_24[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveBinary_140f8af40(NiStream* stream /* src: GUESS (high) */); // sub_140f8af40
    SKD_METHOD void* CreateClone(NiCloningProcess* ctx /* src: GUESS (low) */); // sub_140f8b210
    SKD_METHOD BSGrabIKNote* Construct_140f8b310(float timeSec /* src: GUESS (medium) */, int unk18Arg /* src: GUESS (low) */, float unk1CArg /* src: GUESS (low) */, int unk20Arg /* src: GUESS (low) */); // sub_140f8b310
    SKD_METHOD BSGrabIKNote* Construct_140f8b380(float time /* src: GUESS (high) */); // sub_140f8b380
    SKD_METHOD BSGrabIKNote* Construct_140f8b3d0();     // sub_140f8b3d0
    SKD_METHOD char ParseTextKey(Struct_140f8b410* tag /* src: GUESS (high) */);   // sub_140f8b410
    SKD_METHOD BSGrabIKNote* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140f8b820
    SKD_METHOD unsigned int CopyMembers(BSGrabIKNote* pDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */); // sub_140f8b2d0
    static SKD_METHOD BSGrabIKNote* CreateObject();     // sub_140f8b150
    static SKD_METHOD BSGrabIKNote* Create();           // sub_140f8b560
};

static_assert(sizeof(BSGrabIKNote) == 0x28, "BSGrabIKNote layout");
static_assert(offsetof(BSGrabIKNote, _refCount) == 0x08, "BSGrabIKNote layout");
static_assert(offsetof(BSGrabIKNote, unk0C) == 0x0C, "BSGrabIKNote layout");
static_assert(offsetof(BSGrabIKNote, type) == 0x10, "BSGrabIKNote layout");
static_assert(offsetof(BSGrabIKNote, time) == 0x14, "BSGrabIKNote layout");
static_assert(offsetof(BSGrabIKNote, arm) == 0x18, "BSGrabIKNote layout");
static_assert(offsetof(BSGrabIKNote, gain) == 0x1C, "BSGrabIKNote layout");
static_assert(offsetof(BSGrabIKNote, state) == 0x20, "BSGrabIKNote layout");
