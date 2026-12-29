// NiSequence -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiSequence.cpp;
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
struct NiSequence;

struct NiSequence_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiSequence* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiSequence* self);
    /* 002 */ void* (*GetRTTI)(NiSequence* self);
    /* 003 */ NiNode* (*AsNode)(NiSequence* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiSequence* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiSequence* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiSequence* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiSequence* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiSequence* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiSequence* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiSequence* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiSequence* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiSequence* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiSequence* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiSequence* self);
    /* 00F */ void* (*AsNiTriShape)(NiSequence* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiSequence* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiSequence* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiSequence* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiSequence* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiSequence* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiSequence* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiSequence* self);
    /* 017 */ NiObject* (*CreateClone)(NiSequence* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiSequence* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiSequence* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiSequence* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiSequence* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiSequence* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiSequence* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiSequence* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiSequence* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiSequence* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiSequence* self);
    /* 022 */ void* (*GetGroup)(NiSequence* self);
    /* 023 */ void (*SetGroup)(NiSequence* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiSequence* self);
};
static_assert(sizeof(NiSequence_vtbl) == 0x128, "NiSequence vtable");

struct NiSequence : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiSequence();                       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f87d90
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140f86d80
    virtual SKD_METHOD void LinkObject(NiStream* s) override; // slot 019  sub_140f86ec0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f870a0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f870b0
    virtual bool IsEqual(NiObject* object /* src: COMMONLIB (vtable slot 0x1c IsEqual(NiObject* a_object)) */) override; // slot 01C  retail: sub_140f870c0

    // flat union member was: const NiSequence_vtbl* vtbl;                  // classhdr: vtable access

    void* pcName;                             // 10  // src: FNV_XBOX_PDB +0x10 (old: unk10)
    clib::NiTArray<void> objectName;          // 18  NiTArray<void>  // src: FNV_XBOX_PDB +0x18 (old: unk18)
    clib::NiTArray<void> ctrl;                // 30  NiTArray<void>  // src: FNV_XBOX_PDB +0x30 (old: unk30)
    void* textKeys;                           // 48  // src: FNV_XBOX_PDB +0x48 (old: unk48)
    uint32_t textKeyReference;                // 50  std::uint32_t  // src: FNV_XBOX_PDB +0x50 (old: unk50)
    unsigned char _pad_54[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_140f87200
    SKD_METHOD void* Construct(const char* name /* src: GUESS (medium) */, unsigned int value /* src: GUESS (low) */, short shortValue /* src: GUESS (low) */);           // sub_140f87640
    SKD_METHOD NiSequence* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140f87c90
    static SKD_METHOD void CreateFromKFFile(const char* path /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, volatile signed __int32** refHandle /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */); // sub_140f87430
    static SKD_METHOD void CreateFromKFFile_140f874e0(NiStream* self /* src: GUESS (high) */, unsigned int idx /* src: GUESS (high) */, void* outPtr__p, const char* newName /* src: GUESS (high) */); // sub_140f874e0
    SKD_METHOD void* AddNameControllerPair();           // sub_140f878d0
};

static_assert(sizeof(NiSequence) == 0x58, "NiSequence layout");
static_assert(offsetof(NiSequence, _refCount) == 0x08, "NiSequence layout");
static_assert(offsetof(NiSequence, unk0C) == 0x0C, "NiSequence layout");
static_assert(offsetof(NiSequence, pcName) == 0x10, "NiSequence layout");
static_assert(offsetof(NiSequence, objectName) == 0x18, "NiSequence layout");
static_assert(offsetof(NiSequence, ctrl) == 0x30, "NiSequence layout");
static_assert(offsetof(NiSequence, textKeys) == 0x48, "NiSequence layout");
static_assert(offsetof(NiSequence, textKeyReference) == 0x50, "NiSequence layout");
