// ImageSpaceModifierInstanceForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceModifierInstanceForm/ImageSpaceModifierInstanceForm.cpp, src/engine/bsgraphics/ImageSpaceModifierInstanceForm/ImageSpaceModifierInstanceForm_p2.cpp, src/engine/bsgraphics/ImageSpaceModifierInstanceForm/ImageSpaceModifierInstanceForm_p3.cpp;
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
struct TESImageSpaceModifier;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct ImageSpaceModifierInstanceForm;

struct ImageSpaceModifierInstanceForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceModifierInstanceForm* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(ImageSpaceModifierInstanceForm* self);
    /* 002 */ void* (*GetRTTI)(ImageSpaceModifierInstanceForm* self);
    /* 003 */ NiNode* (*AsNode)(ImageSpaceModifierInstanceForm* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(ImageSpaceModifierInstanceForm* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(ImageSpaceModifierInstanceForm* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(ImageSpaceModifierInstanceForm* self);
    /* 007 */ BSGeometry* (*AsGeometry)(ImageSpaceModifierInstanceForm* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(ImageSpaceModifierInstanceForm* self);
    /* 009 */ BSTriShape* (*AsTriShape)(ImageSpaceModifierInstanceForm* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(ImageSpaceModifierInstanceForm* self);
    /* 00B */ void* (*AsSubIndexTriShape)(ImageSpaceModifierInstanceForm* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(ImageSpaceModifierInstanceForm* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(ImageSpaceModifierInstanceForm* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(ImageSpaceModifierInstanceForm* self);
    /* 00F */ void* (*AsNiTriShape)(ImageSpaceModifierInstanceForm* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(ImageSpaceModifierInstanceForm* self);
    /* 011 */ BSLines* (*AsLinesGeom)(ImageSpaceModifierInstanceForm* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(ImageSpaceModifierInstanceForm* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(ImageSpaceModifierInstanceForm* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(ImageSpaceModifierInstanceForm* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(ImageSpaceModifierInstanceForm* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(ImageSpaceModifierInstanceForm* self);
    /* 017 */ NiObject* (*CreateClone)(ImageSpaceModifierInstanceForm* self, void* cloning);
    /* 018 */ void (*LoadBinary)(ImageSpaceModifierInstanceForm* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(ImageSpaceModifierInstanceForm* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(ImageSpaceModifierInstanceForm* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(ImageSpaceModifierInstanceForm* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(ImageSpaceModifierInstanceForm* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(ImageSpaceModifierInstanceForm* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(ImageSpaceModifierInstanceForm* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(ImageSpaceModifierInstanceForm* self);
    /* 020 */ void* (*GetStreamableRTTI)(ImageSpaceModifierInstanceForm* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(ImageSpaceModifierInstanceForm* self);
    /* 022 */ void* (*GetGroup)(ImageSpaceModifierInstanceForm* self);
    /* 023 */ void (*SetGroup)(ImageSpaceModifierInstanceForm* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(ImageSpaceModifierInstanceForm* self);
    /* 025 */ void* IsExpired;  // src: LE_MAP
    /* 026 */ void (*Apply)(ImageSpaceModifierInstanceForm* self);
    /* 027 */ ImageSpaceModifierInstanceForm* (*IsForm)(ImageSpaceModifierInstanceForm* self);
    /* 028 */ void (*PrintInfo)(ImageSpaceModifierInstanceForm* self, char* dstBuf);
};
static_assert(sizeof(ImageSpaceModifierInstanceForm_vtbl) == 0x148, "ImageSpaceModifierInstanceForm vtable");

struct ImageSpaceModifierInstanceForm : public ImageSpaceModifierInstance {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceModifierInstanceForm();   // slot 000
    virtual bool IsExpired() override;                  // slot 025  retail: sub_1402a3650
    virtual SKD_METHOD void Apply() override;           // slot 026  sub_1402a3670
    virtual ImageSpaceModifierInstanceForm* IsForm() override; // slot 027  retail: sub_1402a5720
    virtual SKD_METHOD void PrintInfo(char* dstBuf /* src: GUESS (low) */) override; // slot 028  sub_1402a4540

    // flat union member was: const ImageSpaceModifierInstanceForm_vtbl* vtbl; // classhdr: vtable access

    TESImageSpaceModifier* imod;              // 28
    uint64_t lastImageSpaceMod;               // 30  std::uint64_t  // src: FNV_XBOX_PDB
    float lastStrength;                       // 38  // src: FNV_XBOX_PDB
    uint32_t unk3C;                           // 3C  std::uint32_t
    uint64_t lastTarget;                      // 40  std::uint64_t  // src: FNV_XBOX_PDB
    uint32_t transitionTime;                  // 48  std::uint32_t  // src: FNV_XBOX_PDB
    unsigned char _pad_4C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ImageSpaceModifierInstanceForm* Construct_1402a3560(); // sub_1402a3560
    SKD_METHOD long long * Trigger(float strength /* src: GUESS (low) */, BSFadeNode* extraData /* src: GUESS (low) */); // sub_1402a3940
    SKD_METHOD void** Destruct();                       // sub_1402a5350
    SKD_METHOD ImageSpaceModifierInstanceForm* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_1402a55a0
    SKD_METHOD void Stop();                             // sub_1402a3dd0
    SKD_METHOD ImageSpaceModifierInstanceForm* Construct_1402a35b0(TESImageSpaceModifier* imod /* src: GUESS (high) */, float age /* src: GUESS (high) */, float strength /* src: GUESS (high) */, NiAVObject* target /* src: GUESS (high) */); // sub_1402a35b0
    SKD_METHOD char StartTransition(TESImageSpaceModifier* apMod /* name src: FO4_PDB */, float afTransitionTime /* name src: FO4_PDB */, float afStrength /* name src: FO4_PDB */, volatile long* apTarget /* name src: FO4_PDB */); // sub_1402a36d0
    static SKD_METHOD void* TriggerIfNotActive(TESImageSpaceModifier* self, float weight /* src: GUESS (low) */, void* extra__p); // sub_1402a3bc0
    static SKD_METHOD ImageSpaceModifierInstanceForm* CreateInstance(char* nameRef /* src: GUESS (low) */); // sub_1402a37d0
    static SKD_METHOD long long* Trigger_1402a3af0(const char** name /* src: GUESS (medium) */); // sub_1402a3af0
    static SKD_METHOD ImageSpaceModifierInstanceForm* TriggerCrossFade(ImageSpaceModifierInstanceForm* self /* src: GUESS (low) */, float strength /* src: GUESS (medium) */); // sub_1402a4100
    static SKD_METHOD long long UpdateCrossFade(long long a1, void* a2__p); // sub_1402a4270
    static SKD_METHOD ImageSpaceModifierInstanceForm* StopCrossFade(float strength /* src: GUESS (medium) */); // sub_1402a4400
};

static_assert(sizeof(ImageSpaceModifierInstanceForm) == 0x50, "ImageSpaceModifierInstanceForm layout");
static_assert(offsetof(ImageSpaceModifierInstanceForm, _refCount) == 0x08, "ImageSpaceModifierInstanceForm layout");
static_assert(offsetof(ImageSpaceModifierInstanceForm, unk0C) == 0x0C, "ImageSpaceModifierInstanceForm layout");
static_assert(offsetof(ImageSpaceModifierInstanceForm, isWeather) == 0x10, "ImageSpaceModifierInstanceForm layout");
static_assert(offsetof(ImageSpaceModifierInstanceForm, strength) == 0x14, "ImageSpaceModifierInstanceForm layout");
static_assert(offsetof(ImageSpaceModifierInstanceForm, target) == 0x18, "ImageSpaceModifierInstanceForm layout");
static_assert(offsetof(ImageSpaceModifierInstanceForm, age) == 0x20, "ImageSpaceModifierInstanceForm layout");
static_assert(offsetof(ImageSpaceModifierInstanceForm, flags) == 0x24, "ImageSpaceModifierInstanceForm layout");
static_assert(offsetof(ImageSpaceModifierInstanceForm, imod) == 0x28, "ImageSpaceModifierInstanceForm layout");
static_assert(offsetof(ImageSpaceModifierInstanceForm, lastImageSpaceMod) == 0x30, "ImageSpaceModifierInstanceForm layout");
static_assert(offsetof(ImageSpaceModifierInstanceForm, lastStrength) == 0x38, "ImageSpaceModifierInstanceForm layout");
static_assert(offsetof(ImageSpaceModifierInstanceForm, unk3C) == 0x3C, "ImageSpaceModifierInstanceForm layout");
static_assert(offsetof(ImageSpaceModifierInstanceForm, lastTarget) == 0x40, "ImageSpaceModifierInstanceForm layout");
static_assert(offsetof(ImageSpaceModifierInstanceForm, transitionTime) == 0x48, "ImageSpaceModifierInstanceForm layout");
