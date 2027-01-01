// bhkRagdollTemplateData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkRagdollTemplateData.cpp;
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
struct bhkRagdollTemplateData;

struct bhkRagdollTemplateData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkRagdollTemplateData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkRagdollTemplateData* self);
    /* 002 */ void* (*GetRTTI)(bhkRagdollTemplateData* self);
    /* 003 */ NiNode* (*AsNode)(bhkRagdollTemplateData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkRagdollTemplateData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkRagdollTemplateData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkRagdollTemplateData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkRagdollTemplateData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkRagdollTemplateData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkRagdollTemplateData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkRagdollTemplateData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkRagdollTemplateData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkRagdollTemplateData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkRagdollTemplateData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkRagdollTemplateData* self);
    /* 00F */ void* (*AsNiTriShape)(bhkRagdollTemplateData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkRagdollTemplateData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkRagdollTemplateData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkRagdollTemplateData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkRagdollTemplateData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkRagdollTemplateData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkRagdollTemplateData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkRagdollTemplateData* self);
    /* 017 */ NiObject* (*CreateClone)(bhkRagdollTemplateData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkRagdollTemplateData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkRagdollTemplateData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkRagdollTemplateData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkRagdollTemplateData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkRagdollTemplateData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkRagdollTemplateData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkRagdollTemplateData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkRagdollTemplateData* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkRagdollTemplateData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkRagdollTemplateData* self);
    /* 022 */ void* (*GetGroup)(bhkRagdollTemplateData* self);
    /* 023 */ void (*SetGroup)(bhkRagdollTemplateData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkRagdollTemplateData* self);
};
static_assert(sizeof(bhkRagdollTemplateData_vtbl) == 0x128, "bhkRagdollTemplateData vtable");

struct bhkRagdollTemplateData : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkRagdollTemplateData();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14109ea10
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) (NiStream* arg, +0x298 holds Stream*) */) override; // slot 018  sub_14109c4c0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_14109c9e0
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) override; // slot 01A  sub_14109c9f0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_14109ca40

    // flat union member was: const bhkRagdollTemplateData_vtbl* vtbl;      // classhdr: vtable access

    clib::BSFixedString name;                 // 10  BSFixedString  // src: GUESS (confidence: medium) (fixed string that LoadBinary, RegisterStreamables and SaveBinary stream first)
    clib::BSTArray<void> constraintCinfos;    // 18  BSTArray<void>  // src: GUESS (confidence: medium) (LoadBinary news one Cinfo per type code and loads it from the stream)
    clib::BSTArray<void> constraintTypes;     // 30  BSTArray<void>  // src: GUESS (confidence: medium) (read per entry from the stream; LoadBinary switches on it to pick the Cinfo class)
    uint8_t unk48[4];                         // 48  std::uint8_t [0x4]
    uint8_t unk4C[4];                         // 4C  std::uint8_t [0x4]
    uint8_t unk50[4];                         // 50  std::uint8_t [0x4]
    uint8_t unk54[4];                         // 54  std::uint8_t [0x4]
    uint8_t unk58[8];                         // 58  std::uint8_t [0x8]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long SaveBinary_14109ca40(NiStream* stream /* src: GUESS (high) */); // sub_14109ca40
    SKD_METHOD void* Construct_14109ccd0(char** src /* src: GUESS (low) */); // sub_14109ccd0
    __declspec(noinline) bhkRagdollTemplateData* Construct_14109e070(); // sub_14109e070
    SKD_METHOD bhkRagdollTemplateData* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_14109e720
};

static_assert(sizeof(bhkRagdollTemplateData) == 0x60, "bhkRagdollTemplateData layout");
static_assert(offsetof(bhkRagdollTemplateData, _refCount) == 0x08, "bhkRagdollTemplateData layout");
static_assert(offsetof(bhkRagdollTemplateData, unk0C) == 0x0C, "bhkRagdollTemplateData layout");
static_assert(offsetof(bhkRagdollTemplateData, name) == 0x10, "bhkRagdollTemplateData layout");
static_assert(offsetof(bhkRagdollTemplateData, constraintCinfos) == 0x18, "bhkRagdollTemplateData layout");
static_assert(offsetof(bhkRagdollTemplateData, constraintTypes) == 0x30, "bhkRagdollTemplateData layout");
static_assert(offsetof(bhkRagdollTemplateData, unk48) == 0x48, "bhkRagdollTemplateData layout");
static_assert(offsetof(bhkRagdollTemplateData, unk4C) == 0x4C, "bhkRagdollTemplateData layout");
static_assert(offsetof(bhkRagdollTemplateData, unk50) == 0x50, "bhkRagdollTemplateData layout");
static_assert(offsetof(bhkRagdollTemplateData, unk54) == 0x54, "bhkRagdollTemplateData layout");
static_assert(offsetof(bhkRagdollTemplateData, unk58) == 0x58, "bhkRagdollTemplateData layout");
