// ImageSpaceModifierInstanceTemp -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceModifierInstanceTemp.cpp;
// keep it in step with the class file.
// REAL BASES: ImageSpaceModifierInstance at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ImageSpaceModifierInstance=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ImageSpaceModifierInstance.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct ImageSpaceModifierInstanceForm;
struct NiAVObject;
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
struct ImageSpaceModifierInstanceTemp;

struct ImageSpaceModifierInstanceTemp_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceModifierInstanceTemp* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(ImageSpaceModifierInstanceTemp* self);
    /* 002 */ void* (*GetRTTI)(ImageSpaceModifierInstanceTemp* self);
    /* 003 */ NiNode* (*AsNode)(ImageSpaceModifierInstanceTemp* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(ImageSpaceModifierInstanceTemp* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(ImageSpaceModifierInstanceTemp* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(ImageSpaceModifierInstanceTemp* self);
    /* 007 */ BSGeometry* (*AsGeometry)(ImageSpaceModifierInstanceTemp* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(ImageSpaceModifierInstanceTemp* self);
    /* 009 */ BSTriShape* (*AsTriShape)(ImageSpaceModifierInstanceTemp* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(ImageSpaceModifierInstanceTemp* self);
    /* 00B */ void* (*AsSubIndexTriShape)(ImageSpaceModifierInstanceTemp* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(ImageSpaceModifierInstanceTemp* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(ImageSpaceModifierInstanceTemp* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(ImageSpaceModifierInstanceTemp* self);
    /* 00F */ void* (*AsNiTriShape)(ImageSpaceModifierInstanceTemp* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(ImageSpaceModifierInstanceTemp* self);
    /* 011 */ BSLines* (*AsLinesGeom)(ImageSpaceModifierInstanceTemp* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(ImageSpaceModifierInstanceTemp* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(ImageSpaceModifierInstanceTemp* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(ImageSpaceModifierInstanceTemp* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(ImageSpaceModifierInstanceTemp* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(ImageSpaceModifierInstanceTemp* self);
    /* 017 */ NiObject* (*CreateClone)(ImageSpaceModifierInstanceTemp* self, void* cloning);
    /* 018 */ void (*LoadBinary)(ImageSpaceModifierInstanceTemp* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(ImageSpaceModifierInstanceTemp* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(ImageSpaceModifierInstanceTemp* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(ImageSpaceModifierInstanceTemp* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(ImageSpaceModifierInstanceTemp* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(ImageSpaceModifierInstanceTemp* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(ImageSpaceModifierInstanceTemp* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(ImageSpaceModifierInstanceTemp* self);
    /* 020 */ void* (*GetStreamableRTTI)(ImageSpaceModifierInstanceTemp* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(ImageSpaceModifierInstanceTemp* self);
    /* 022 */ void* (*GetGroup)(ImageSpaceModifierInstanceTemp* self);
    /* 023 */ void (*SetGroup)(ImageSpaceModifierInstanceTemp* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(ImageSpaceModifierInstanceTemp* self);
    /* 025 */ void* IsExpired;  // src: LE_MAP
    /* 026 */ void (*Apply)(ImageSpaceModifierInstanceTemp* self);
    /* 027 */ ImageSpaceModifierInstanceForm* (*IsForm)(ImageSpaceModifierInstanceTemp* self);
    /* 028 */ void (*PrintInfo)(ImageSpaceModifierInstanceTemp* self, char* dstBuf);
};
static_assert(sizeof(ImageSpaceModifierInstanceTemp_vtbl) == 0x148, "ImageSpaceModifierInstanceTemp vtable");

struct ImageSpaceModifierInstanceTemp : public ImageSpaceModifierInstance {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceModifierInstanceTemp();   // slot 000
    virtual SKD_METHOD bool IsExpired() override;       // slot 025  sub_1402a46c0
    virtual void PrintInfo(char* dstBuf) override;      // slot 028  retail: sub_1402a4700

    // flat union member was: const ImageSpaceModifierInstanceTemp_vtbl* vtbl; // classhdr: vtable access

    float duration;                           // 28
    uint32_t pad3C;                           // 2C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ImageSpaceModifierInstanceTemp* Construct(float a, float b, void* ref, float c);           // sub_1402a4630
    SKD_METHOD ImageSpaceModifierInstanceTemp* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1402a56b0
};

static_assert(sizeof(ImageSpaceModifierInstanceTemp) == 0x30, "ImageSpaceModifierInstanceTemp layout");
static_assert(offsetof(ImageSpaceModifierInstanceTemp, _refCount) == 0x08, "ImageSpaceModifierInstanceTemp layout");
static_assert(offsetof(ImageSpaceModifierInstanceTemp, unk0C) == 0x0C, "ImageSpaceModifierInstanceTemp layout");
static_assert(offsetof(ImageSpaceModifierInstanceTemp, isWeather) == 0x10, "ImageSpaceModifierInstanceTemp layout");
static_assert(offsetof(ImageSpaceModifierInstanceTemp, strength) == 0x14, "ImageSpaceModifierInstanceTemp layout");
static_assert(offsetof(ImageSpaceModifierInstanceTemp, target) == 0x18, "ImageSpaceModifierInstanceTemp layout");
static_assert(offsetof(ImageSpaceModifierInstanceTemp, age) == 0x20, "ImageSpaceModifierInstanceTemp layout");
static_assert(offsetof(ImageSpaceModifierInstanceTemp, flags) == 0x24, "ImageSpaceModifierInstanceTemp layout");
static_assert(offsetof(ImageSpaceModifierInstanceTemp, duration) == 0x28, "ImageSpaceModifierInstanceTemp layout");
static_assert(offsetof(ImageSpaceModifierInstanceTemp, pad3C) == 0x2C, "ImageSpaceModifierInstanceTemp layout");
