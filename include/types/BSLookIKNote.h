// BSLookIKNote -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSLookIKNote/BSLookIKNote.cpp;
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
struct BSLookIKNote;

struct NiCloningProcess;  // classhdr: method type
struct Struct_140f8bce0;  // classhdr: method type
struct BSLookIKNote_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLookIKNote* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSLookIKNote* self);
    /* 002 */ void* (*GetRTTI)(BSLookIKNote* self);
    /* 003 */ NiNode* (*AsNode)(BSLookIKNote* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSLookIKNote* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSLookIKNote* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSLookIKNote* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSLookIKNote* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSLookIKNote* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSLookIKNote* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSLookIKNote* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSLookIKNote* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSLookIKNote* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSLookIKNote* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSLookIKNote* self);
    /* 00F */ void* (*AsNiTriShape)(BSLookIKNote* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSLookIKNote* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSLookIKNote* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSLookIKNote* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSLookIKNote* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSLookIKNote* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSLookIKNote* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSLookIKNote* self);
    /* 017 */ NiObject* (*CreateClone)(BSLookIKNote* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSLookIKNote* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSLookIKNote* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSLookIKNote* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSLookIKNote* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSLookIKNote* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSLookIKNote* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSLookIKNote* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSLookIKNote* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSLookIKNote* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSLookIKNote* self);
    /* 022 */ void* (*GetGroup)(BSLookIKNote* self);
    /* 023 */ void (*SetGroup)(BSLookIKNote* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSLookIKNote* self);
    /* 025 */ void* ParseTextKey;  // src: LE_MAP
};
static_assert(sizeof(BSLookIKNote_vtbl) == 0x130, "BSLookIKNote vtable");

struct BSLookIKNote : public BSAnimNote {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLookIKNote();                     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f8c020
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f8bae0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140f8b880
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f8b910
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) override; // slot 01A  sub_140f8b920
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140f8b940
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  sub_140f8b9d0
    virtual void ParseTextKey() override;               // slot 025  retail: sub_140f8bce0

    // flat union member was: const BSLookIKNote_vtbl* vtbl;                // classhdr: vtable access

    float gain;                               // 18  // src: FNV_XBOX_PDB +0x18 (old: unk18)
    int32_t state;                            // 1C  std::int32_t  // src: FNV_XBOX_PDB +0x1C (old: unk1C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLookIKNote* CreateClone(NiCloningProcess* fillArg /* src: GUESS (low) */); // sub_140f8bae0
    SKD_METHOD BSLookIKNote* Construct_140f8bbe0(float time /* src: GUESS (medium) */, float unk18 /* src: GUESS (low) */, int unk1C /* src: GUESS (low) */); // sub_140f8bbe0
    SKD_METHOD BSLookIKNote* Construct_140f8bc50(float time /* src: GUESS (medium) */); // sub_140f8bc50
    SKD_METHOD BSLookIKNote* Construct_140f8bca0();     // sub_140f8bca0
    SKD_METHOD char ParseTextKey(Struct_140f8bce0* ctx /* src: GUESS (low) */); // sub_140f8bce0
    SKD_METHOD BSLookIKNote* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140f8bfe0
    static SKD_METHOD void* CreateObject();             // sub_140f8ba20
    SKD_METHOD unsigned int CopyMembers_140f8bba0(BSLookIKNote* pDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_140f8bba0
    static SKD_METHOD void* Create();                   // sub_140f8be20
};

static_assert(sizeof(BSLookIKNote) == 0x20, "BSLookIKNote layout");
static_assert(offsetof(BSLookIKNote, _refCount) == 0x08, "BSLookIKNote layout");
static_assert(offsetof(BSLookIKNote, unk0C) == 0x0C, "BSLookIKNote layout");
static_assert(offsetof(BSLookIKNote, type) == 0x10, "BSLookIKNote layout");
static_assert(offsetof(BSLookIKNote, time) == 0x14, "BSLookIKNote layout");
static_assert(offsetof(BSLookIKNote, gain) == 0x18, "BSLookIKNote layout");
static_assert(offsetof(BSLookIKNote, state) == 0x1C, "BSLookIKNote layout");
