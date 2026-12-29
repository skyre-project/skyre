// ImageSpaceModifierInstanceRB -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceModifierInstanceRB.cpp;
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
struct ImageSpaceModifierInstanceRB;

struct ImageSpaceModifierInstanceRB_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceModifierInstanceRB* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(ImageSpaceModifierInstanceRB* self);
    /* 002 */ void* (*GetRTTI)(ImageSpaceModifierInstanceRB* self);
    /* 003 */ NiNode* (*AsNode)(ImageSpaceModifierInstanceRB* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(ImageSpaceModifierInstanceRB* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(ImageSpaceModifierInstanceRB* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(ImageSpaceModifierInstanceRB* self);
    /* 007 */ BSGeometry* (*AsGeometry)(ImageSpaceModifierInstanceRB* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(ImageSpaceModifierInstanceRB* self);
    /* 009 */ BSTriShape* (*AsTriShape)(ImageSpaceModifierInstanceRB* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(ImageSpaceModifierInstanceRB* self);
    /* 00B */ void* (*AsSubIndexTriShape)(ImageSpaceModifierInstanceRB* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(ImageSpaceModifierInstanceRB* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(ImageSpaceModifierInstanceRB* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(ImageSpaceModifierInstanceRB* self);
    /* 00F */ void* (*AsNiTriShape)(ImageSpaceModifierInstanceRB* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(ImageSpaceModifierInstanceRB* self);
    /* 011 */ BSLines* (*AsLinesGeom)(ImageSpaceModifierInstanceRB* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(ImageSpaceModifierInstanceRB* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(ImageSpaceModifierInstanceRB* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(ImageSpaceModifierInstanceRB* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(ImageSpaceModifierInstanceRB* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(ImageSpaceModifierInstanceRB* self);
    /* 017 */ NiObject* (*CreateClone)(ImageSpaceModifierInstanceRB* self, void* cloning);
    /* 018 */ void (*LoadBinary)(ImageSpaceModifierInstanceRB* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(ImageSpaceModifierInstanceRB* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(ImageSpaceModifierInstanceRB* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(ImageSpaceModifierInstanceRB* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(ImageSpaceModifierInstanceRB* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(ImageSpaceModifierInstanceRB* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(ImageSpaceModifierInstanceRB* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(ImageSpaceModifierInstanceRB* self);
    /* 020 */ void* (*GetStreamableRTTI)(ImageSpaceModifierInstanceRB* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(ImageSpaceModifierInstanceRB* self);
    /* 022 */ void* (*GetGroup)(ImageSpaceModifierInstanceRB* self);
    /* 023 */ void (*SetGroup)(ImageSpaceModifierInstanceRB* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(ImageSpaceModifierInstanceRB* self);
    /* 025 */ void* IsExpired;  // src: LE_MAP
    /* 026 */ void (*Apply)(ImageSpaceModifierInstanceRB* self);
    /* 027 */ ImageSpaceModifierInstanceForm* (*IsForm)(ImageSpaceModifierInstanceRB* self);
    /* 028 */ void (*PrintInfo)(ImageSpaceModifierInstanceRB* self, char* dstBuf);
};
static_assert(sizeof(ImageSpaceModifierInstanceRB_vtbl) == 0x148, "ImageSpaceModifierInstanceRB vtable");

struct ImageSpaceModifierInstanceRB : public ImageSpaceModifierInstanceTemp {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceModifierInstanceRB();     // slot 000
    virtual void Apply() override;                      // slot 026  retail: sub_1402a4da0
    virtual SKD_METHOD void PrintInfo(char* dstBuf /* src: GUESS (low) */) override; // slot 028  sub_1402a5260

    // flat union member was: const ImageSpaceModifierInstanceRB_vtbl* vtbl; // classhdr: vtable access

    int64_t data;                             // 30  std::int64_t  // src: FO4_PDB (confidence: high) ImageSpaceModifierInstanceRB::kData (block filled by the constructor and passed to ApplyModData in both games)
    int64_t unk38;                            // 38  std::int64_t
    int64_t unk40;                            // 40  std::int64_t
    float unk48;                              // 48
    float rampUp;                             // 4C  // src: EXE +0x4C (old: unk4C)
    float start;                              // 50  // src: EXE +0x50 (old: unk50)
    float rampDown;                           // 54  // src: EXE +0x54 (old: unk54)
    float downStart;                          // 58  // src: EXE +0x58 (old: unk58)
    float blurCenterX;                        // 5C  // src: GUESS (confidence: high) (first value of the radial blur center, refreshed from the target's bound)
    float blurCenterY;                        // 60  // src: GUESS (confidence: high) (second value of the radial blur center, refreshed from the target's bound)
    unsigned char _pad_64[0x4];
    int64_t unk68;                            // 68  std::int64_t
    int64_t unk70;                            // 70  std::int64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ImageSpaceModifierInstanceRB* Construct_1402a4ca0(float unk48, float duration /* src: GUESS (medium) */, void* modifier /* src: GUESS (medium) */, float arg4 /* src: GUESS (medium) */, float rampUp, float start, float rampDown, float downStart, unsigned int* blurCenter /* src: GUESS (medium) */);           // sub_1402a4ca0
    SKD_METHOD __int64 Update();                        // sub_1402a4da0
    SKD_METHOD ImageSpaceModifierInstanceRB* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1402a5670
    static SKD_METHOD void* Trigger(float f48Val /* src: GUESS (low) forwarded to Obj ctor */, float f4cVal /* src: GUESS (low) forwarded to Obj ctor */, float f50Val /* src: GUESS (low) forwarded to Obj ctor */, float f54Val /* src: GUESS (low) forwarded to Obj ctor */, float f58Val /* src: GUESS (low) forwarded to Obj ctor */, int* params /* src: GUESS (low) forwarded to Obj ctor */, float extra /* src: GUESS (low) forwarded to Obj ctor */); // sub_1402a5020
    static SKD_METHOD volatile long* Trigger_1402a4e20(float posX /* src: GUESS (low) */, float posY /* src: GUESS (low) */, float posZ /* src: GUESS (low) */, float posW /* src: GUESS (low) */, int mode /* src: GUESS (low) */, long long refHandle /* src: GUESS (low) */, int extra /* src: GUESS (low) */); // sub_1402a4e20
};

static_assert(sizeof(ImageSpaceModifierInstanceRB) == 0x78, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, _refCount) == 0x08, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, unk0C) == 0x0C, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, isWeather) == 0x10, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, strength) == 0x14, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, target) == 0x18, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, age) == 0x20, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, flags) == 0x24, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, duration) == 0x28, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, pad3C) == 0x2C, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, data) == 0x30, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, unk38) == 0x38, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, unk40) == 0x40, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, unk48) == 0x48, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, rampUp) == 0x4C, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, start) == 0x50, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, rampDown) == 0x54, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, downStart) == 0x58, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, blurCenterX) == 0x5C, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, blurCenterY) == 0x60, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, unk68) == 0x68, "ImageSpaceModifierInstanceRB layout");
static_assert(offsetof(ImageSpaceModifierInstanceRB, unk70) == 0x70, "ImageSpaceModifierInstanceRB layout");
