// BGSAddonNodeSoundHandleExtra -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSAddonNodeSoundHandleExtra.cpp;
// keep it in step with the class file.
// REAL BASES: NiExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiExtraData.h"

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
struct BGSAddonNodeSoundHandleExtra;

struct BGSAddonNodeSoundHandleExtra_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSAddonNodeSoundHandleExtra* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BGSAddonNodeSoundHandleExtra* self);
    /* 002 */ void* (*GetRTTI)(BGSAddonNodeSoundHandleExtra* self);
    /* 003 */ NiNode* (*AsNode)(BGSAddonNodeSoundHandleExtra* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BGSAddonNodeSoundHandleExtra* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BGSAddonNodeSoundHandleExtra* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BGSAddonNodeSoundHandleExtra* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BGSAddonNodeSoundHandleExtra* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BGSAddonNodeSoundHandleExtra* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BGSAddonNodeSoundHandleExtra* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BGSAddonNodeSoundHandleExtra* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BGSAddonNodeSoundHandleExtra* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BGSAddonNodeSoundHandleExtra* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BGSAddonNodeSoundHandleExtra* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BGSAddonNodeSoundHandleExtra* self);
    /* 00F */ void* (*AsNiTriShape)(BGSAddonNodeSoundHandleExtra* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BGSAddonNodeSoundHandleExtra* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BGSAddonNodeSoundHandleExtra* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BGSAddonNodeSoundHandleExtra* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BGSAddonNodeSoundHandleExtra* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BGSAddonNodeSoundHandleExtra* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BGSAddonNodeSoundHandleExtra* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BGSAddonNodeSoundHandleExtra* self);
    /* 017 */ NiObject* (*CreateClone)(BGSAddonNodeSoundHandleExtra* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BGSAddonNodeSoundHandleExtra* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BGSAddonNodeSoundHandleExtra* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BGSAddonNodeSoundHandleExtra* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BGSAddonNodeSoundHandleExtra* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BGSAddonNodeSoundHandleExtra* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BGSAddonNodeSoundHandleExtra* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BGSAddonNodeSoundHandleExtra* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BGSAddonNodeSoundHandleExtra* self);
    /* 020 */ void* (*GetStreamableRTTI)(BGSAddonNodeSoundHandleExtra* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BGSAddonNodeSoundHandleExtra* self);
    /* 022 */ void* (*GetGroup)(BGSAddonNodeSoundHandleExtra* self);
    /* 023 */ void (*SetGroup)(BGSAddonNodeSoundHandleExtra* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BGSAddonNodeSoundHandleExtra* self);
    /* 025 */ bool (*IsStreamable)(BGSAddonNodeSoundHandleExtra* self);
    /* 026 */ bool (*IsCloneable)(BGSAddonNodeSoundHandleExtra* self);
};
static_assert(sizeof(BGSAddonNodeSoundHandleExtra_vtbl) == 0x138, "BGSAddonNodeSoundHandleExtra vtable");

struct BGSAddonNodeSoundHandleExtra : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSAddonNodeSoundHandleExtra();     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14025c1d0

    // flat union member was: const BGSAddonNodeSoundHandleExtra_vtbl* vtbl; // classhdr: vtable access

    uint32_t unk18;                           // 18  std::uint32_t
    uint8_t unk1C;                            // 1C  std::uint8_t
    unsigned char _pad_1D[0x3];
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSAddonNodeSoundHandleExtra* Construct();           // sub_14025be30
    __declspec(noinline) void Destruct() noexcept;                         // sub_14025be70
    __declspec(noinline) BGSAddonNodeSoundHandleExtra* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) noexcept;       // sub_14025c170
};

static_assert(sizeof(BGSAddonNodeSoundHandleExtra) == 0x28, "BGSAddonNodeSoundHandleExtra layout");
static_assert(offsetof(BGSAddonNodeSoundHandleExtra, _refCount) == 0x08, "BGSAddonNodeSoundHandleExtra layout");
static_assert(offsetof(BGSAddonNodeSoundHandleExtra, unk0C) == 0x0C, "BGSAddonNodeSoundHandleExtra layout");
static_assert(offsetof(BGSAddonNodeSoundHandleExtra, name) == 0x10, "BGSAddonNodeSoundHandleExtra layout");
static_assert(offsetof(BGSAddonNodeSoundHandleExtra, unk18) == 0x18, "BGSAddonNodeSoundHandleExtra layout");
static_assert(offsetof(BGSAddonNodeSoundHandleExtra, unk1C) == 0x1C, "BGSAddonNodeSoundHandleExtra layout");
static_assert(offsetof(BGSAddonNodeSoundHandleExtra, unk20) == 0x20, "BGSAddonNodeSoundHandleExtra layout");
