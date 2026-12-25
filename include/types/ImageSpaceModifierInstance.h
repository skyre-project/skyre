// ImageSpaceModifierInstance -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceModifierInstance.cpp;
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
struct ImageSpaceModifierInstance;

struct ImageSpaceModifierInstance_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceModifierInstance* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(ImageSpaceModifierInstance* self);
    /* 002 */ void* (*GetRTTI)(ImageSpaceModifierInstance* self);
    /* 003 */ NiNode* (*AsNode)(ImageSpaceModifierInstance* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(ImageSpaceModifierInstance* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(ImageSpaceModifierInstance* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(ImageSpaceModifierInstance* self);
    /* 007 */ BSGeometry* (*AsGeometry)(ImageSpaceModifierInstance* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(ImageSpaceModifierInstance* self);
    /* 009 */ BSTriShape* (*AsTriShape)(ImageSpaceModifierInstance* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(ImageSpaceModifierInstance* self);
    /* 00B */ void* (*AsSubIndexTriShape)(ImageSpaceModifierInstance* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(ImageSpaceModifierInstance* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(ImageSpaceModifierInstance* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(ImageSpaceModifierInstance* self);
    /* 00F */ void* (*AsNiTriShape)(ImageSpaceModifierInstance* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(ImageSpaceModifierInstance* self);
    /* 011 */ BSLines* (*AsLinesGeom)(ImageSpaceModifierInstance* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(ImageSpaceModifierInstance* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(ImageSpaceModifierInstance* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(ImageSpaceModifierInstance* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(ImageSpaceModifierInstance* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(ImageSpaceModifierInstance* self);
    /* 017 */ NiObject* (*CreateClone)(ImageSpaceModifierInstance* self, void* cloning);
    /* 018 */ void (*LoadBinary)(ImageSpaceModifierInstance* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(ImageSpaceModifierInstance* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(ImageSpaceModifierInstance* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(ImageSpaceModifierInstance* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(ImageSpaceModifierInstance* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(ImageSpaceModifierInstance* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(ImageSpaceModifierInstance* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(ImageSpaceModifierInstance* self);
    /* 020 */ void* (*GetStreamableRTTI)(ImageSpaceModifierInstance* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(ImageSpaceModifierInstance* self);
    /* 022 */ void* (*GetGroup)(ImageSpaceModifierInstance* self);
    /* 023 */ void (*SetGroup)(ImageSpaceModifierInstance* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(ImageSpaceModifierInstance* self);
    /* 025 */ void* IsExpired;  // src: LE_MAP
    /* 026 */ void (*Apply)(ImageSpaceModifierInstance* self);
    /* 027 */ ImageSpaceModifierInstanceForm* (*IsForm)(ImageSpaceModifierInstance* self);
    /* 028 */ void (*PrintInfo)(ImageSpaceModifierInstance* self, char* dstBuf);
};
static_assert(sizeof(ImageSpaceModifierInstance_vtbl) == 0x148, "ImageSpaceModifierInstance vtable");

struct ImageSpaceModifierInstance : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceModifierInstance();       // slot 000
    virtual bool IsExpired();                           // slot 025  signature: slot_sigs.csv (sigunify)
    virtual void Apply();                               // slot 026
    virtual ImageSpaceModifierInstanceForm* IsForm();   // slot 027
    virtual void PrintInfo(char* dstBuf);               // slot 028

    // flat union member was: const ImageSpaceModifierInstance_vtbl* vtbl;  // classhdr: vtable access

    uint8_t isWeather;                        // 10  std::uint8_t  // src: FNV_XBOX_PDB +0x10 (old: unk10)
    unsigned char _pad_11[0x3];
    float strength;                           // 14
    NiAVObject* target;                       // 18  NiPointer<NiAVObject>
    float age;                                // 20
    uint32_t flags;                           // 24  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_1402a52d0
    SKD_METHOD ImageSpaceModifierInstance* DeletingDtor(unsigned char freeFlags /* src: GUESS (medium) */);       // sub_1402a5520
};

static_assert(sizeof(ImageSpaceModifierInstance) == 0x28, "ImageSpaceModifierInstance layout");
static_assert(offsetof(ImageSpaceModifierInstance, _refCount) == 0x08, "ImageSpaceModifierInstance layout");
static_assert(offsetof(ImageSpaceModifierInstance, unk0C) == 0x0C, "ImageSpaceModifierInstance layout");
static_assert(offsetof(ImageSpaceModifierInstance, isWeather) == 0x10, "ImageSpaceModifierInstance layout");
static_assert(offsetof(ImageSpaceModifierInstance, strength) == 0x14, "ImageSpaceModifierInstance layout");
static_assert(offsetof(ImageSpaceModifierInstance, target) == 0x18, "ImageSpaceModifierInstance layout");
static_assert(offsetof(ImageSpaceModifierInstance, age) == 0x20, "ImageSpaceModifierInstance layout");
static_assert(offsetof(ImageSpaceModifierInstance, flags) == 0x24, "ImageSpaceModifierInstance layout");
