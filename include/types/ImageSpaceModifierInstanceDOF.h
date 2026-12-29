// ImageSpaceModifierInstanceDOF -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceModifierInstanceDOF.cpp;
// keep it in step with the class file.
// REAL BASES: ImageSpaceModifierInstanceTemp at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ImageSpaceModifierInstanceTemp=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ImageSpaceModifierInstanceTemp.h"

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
struct ImageSpaceModifierInstanceDOF;

struct ImageSpaceModifierInstanceDOF_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceModifierInstanceDOF* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(ImageSpaceModifierInstanceDOF* self);
    /* 002 */ void* (*GetRTTI)(ImageSpaceModifierInstanceDOF* self);
    /* 003 */ NiNode* (*AsNode)(ImageSpaceModifierInstanceDOF* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(ImageSpaceModifierInstanceDOF* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(ImageSpaceModifierInstanceDOF* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(ImageSpaceModifierInstanceDOF* self);
    /* 007 */ BSGeometry* (*AsGeometry)(ImageSpaceModifierInstanceDOF* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(ImageSpaceModifierInstanceDOF* self);
    /* 009 */ BSTriShape* (*AsTriShape)(ImageSpaceModifierInstanceDOF* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(ImageSpaceModifierInstanceDOF* self);
    /* 00B */ void* (*AsSubIndexTriShape)(ImageSpaceModifierInstanceDOF* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(ImageSpaceModifierInstanceDOF* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(ImageSpaceModifierInstanceDOF* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(ImageSpaceModifierInstanceDOF* self);
    /* 00F */ void* (*AsNiTriShape)(ImageSpaceModifierInstanceDOF* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(ImageSpaceModifierInstanceDOF* self);
    /* 011 */ BSLines* (*AsLinesGeom)(ImageSpaceModifierInstanceDOF* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(ImageSpaceModifierInstanceDOF* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(ImageSpaceModifierInstanceDOF* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(ImageSpaceModifierInstanceDOF* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(ImageSpaceModifierInstanceDOF* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(ImageSpaceModifierInstanceDOF* self);
    /* 017 */ NiObject* (*CreateClone)(ImageSpaceModifierInstanceDOF* self, void* cloning);
    /* 018 */ void (*LoadBinary)(ImageSpaceModifierInstanceDOF* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(ImageSpaceModifierInstanceDOF* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(ImageSpaceModifierInstanceDOF* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(ImageSpaceModifierInstanceDOF* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(ImageSpaceModifierInstanceDOF* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(ImageSpaceModifierInstanceDOF* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(ImageSpaceModifierInstanceDOF* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(ImageSpaceModifierInstanceDOF* self);
    /* 020 */ void* (*GetStreamableRTTI)(ImageSpaceModifierInstanceDOF* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(ImageSpaceModifierInstanceDOF* self);
    /* 022 */ void* (*GetGroup)(ImageSpaceModifierInstanceDOF* self);
    /* 023 */ void (*SetGroup)(ImageSpaceModifierInstanceDOF* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(ImageSpaceModifierInstanceDOF* self);
    /* 025 */ void* IsExpired;  // src: LE_MAP
    /* 026 */ void (*Apply)(ImageSpaceModifierInstanceDOF* self);
    /* 027 */ ImageSpaceModifierInstanceForm* (*IsForm)(ImageSpaceModifierInstanceDOF* self);
    /* 028 */ void (*PrintInfo)(ImageSpaceModifierInstanceDOF* self, char* dstBuf);
};
static_assert(sizeof(ImageSpaceModifierInstanceDOF_vtbl) == 0x148, "ImageSpaceModifierInstanceDOF vtable");

struct ImageSpaceModifierInstanceDOF : public ImageSpaceModifierInstanceTemp {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceModifierInstanceDOF();    // slot 000
    virtual SKD_METHOD void Apply() override;           // slot 026  sub_1402a4820
    virtual SKD_METHOD void PrintInfo(char* dstBuf /* src: GUESS (low) */) override; // slot 028  sub_1402a4c50

    // flat union member was: const ImageSpaceModifierInstanceDOF_vtbl* vtbl; // classhdr: vtable access

    clib::ImageSpaceModData data;             // 30  ImageSpaceModData

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ImageSpaceModifierInstanceDOF* Construct_1402a4720(float param_x /* src: GUESS (low) */, float param_y /* src: GUESS (low) */, unsigned count /* src: GUESS (low) */, float defaultC /* src: GUESS (low) */, float defaultD /* src: GUESS (low) */, char* source /* src: GUESS (medium) */, float strength /* src: GUESS (low) */);           // sub_1402a4720
    SKD_METHOD ImageSpaceModifierInstanceDOF* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1402a5560
    static SKD_METHOD volatile long* Trigger(void* owner__p, int flags /* src: GUESS (low) */, float posX /* src: GUESS (low) */, float scale /* src: GUESS (low) */); // sub_1402a4a80
};

static_assert(sizeof(ImageSpaceModifierInstanceDOF) == 0x78, "ImageSpaceModifierInstanceDOF layout");
static_assert(offsetof(ImageSpaceModifierInstanceDOF, _refCount) == 0x08, "ImageSpaceModifierInstanceDOF layout");
static_assert(offsetof(ImageSpaceModifierInstanceDOF, unk0C) == 0x0C, "ImageSpaceModifierInstanceDOF layout");
static_assert(offsetof(ImageSpaceModifierInstanceDOF, isWeather) == 0x10, "ImageSpaceModifierInstanceDOF layout");
static_assert(offsetof(ImageSpaceModifierInstanceDOF, strength) == 0x14, "ImageSpaceModifierInstanceDOF layout");
static_assert(offsetof(ImageSpaceModifierInstanceDOF, target) == 0x18, "ImageSpaceModifierInstanceDOF layout");
static_assert(offsetof(ImageSpaceModifierInstanceDOF, age) == 0x20, "ImageSpaceModifierInstanceDOF layout");
static_assert(offsetof(ImageSpaceModifierInstanceDOF, flags) == 0x24, "ImageSpaceModifierInstanceDOF layout");
static_assert(offsetof(ImageSpaceModifierInstanceDOF, duration) == 0x28, "ImageSpaceModifierInstanceDOF layout");
static_assert(offsetof(ImageSpaceModifierInstanceDOF, pad3C) == 0x2C, "ImageSpaceModifierInstanceDOF layout");
static_assert(offsetof(ImageSpaceModifierInstanceDOF, data) == 0x30, "ImageSpaceModifierInstanceDOF layout");
