// NiLight -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiLight.cpp;
// keep it in step with the class file.
// REAL BASES: NiAVObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiAVObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiAVObject.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiAVObject;
struct NiAlphaProperty;
struct NiCollisionObject;
struct NiControllerManager;
struct NiCullingProcess;
struct NiExtraData;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTimeController;
struct NiTriBasedGeom;
struct NiTriStrips;
struct TESObjectREFR;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiLight;

struct NiLight_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiLight* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiLight* self);
    /* 002 */ void* (*GetRTTI)(NiLight* self);
    /* 003 */ NiNode* (*AsNode)(NiLight* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiLight* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiLight* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiLight* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiLight* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiLight* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiLight* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiLight* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiLight* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiLight* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiLight* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiLight* self);
    /* 00F */ void* (*AsNiTriShape)(NiLight* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiLight* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiLight* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiLight* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiLight* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiLight* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiLight* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiLight* self);
    /* 017 */ NiObject* (*CreateClone)(NiLight* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiLight* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiLight* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiLight* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiLight* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiLight* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiLight* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiLight* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiLight* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiLight* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiLight* self);
    /* 022 */ void* (*GetGroup)(NiLight* self);
    /* 023 */ void (*SetGroup)(NiLight* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiLight* self);
    /* 025 */ void (*UpdateControllers)(NiLight* self, void* data);
    /* 026 */ void (*PerformOp)(NiLight* self, void* func);
    /* 027 */ void (*AttachProperty)(NiLight* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(NiLight* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(NiLight* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(NiLight* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(NiLight* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(NiLight* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(NiLight* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(NiLight* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(NiLight* self);
    /* 030 */ void (*UpdateWorldData)(NiLight* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(NiLight* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(NiLight* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(NiLight* self);
    /* 034 */ void (*OnVisible)(NiLight* self, NiCullingProcess* process, int32_t alphaGroupIndex);
};
static_assert(sizeof(NiLight_vtbl) == 0x1A8, "NiLight vtable");

struct NiLight : public NiAVObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiLight();                          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140eed240
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140eecf00
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140eecf90
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140eecfa0
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_140eecfb0
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140eed040

    // flat union member was: const NiLight_vtbl* vtbl;                     // classhdr: vtable access

    clib::NiColor ambient;                    // 110  NiColor
    clib::NiColor diffuse;                    // 11C  NiColor
    clib::NiPoint3 radius;                    // 128  NiPoint3
    float fade;                               // 134
    uint64_t unk138;                          // 138  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int CopyMembers(char* pDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */);            // sub_140eece70
    SKD_METHOD NiLight* Construct();                    // sub_140eed140
    SKD_METHOD NiLight* DeletingDtor(unsigned flags);       // sub_140eed200
};

static_assert(sizeof(NiLight) == 0x140, "NiLight layout");
static_assert(offsetof(NiLight, _refCount) == 0x08, "NiLight layout");
static_assert(offsetof(NiLight, unk0C) == 0x0C, "NiLight layout");
static_assert(offsetof(NiLight, name) == 0x10, "NiLight layout");
static_assert(offsetof(NiLight, controllers) == 0x18, "NiLight layout");
static_assert(offsetof(NiLight, extra) == 0x20, "NiLight layout");
static_assert(offsetof(NiLight, extraDataSize) == 0x28, "NiLight layout");
static_assert(offsetof(NiLight, maxSize) == 0x2A, "NiLight layout");
static_assert(offsetof(NiLight, pad2C) == 0x2C, "NiLight layout");
static_assert(offsetof(NiLight, parent) == 0x30, "NiLight layout");
static_assert(offsetof(NiLight, parentIndex) == 0x38, "NiLight layout");
static_assert(offsetof(NiLight, unk3C) == 0x3C, "NiLight layout");
static_assert(offsetof(NiLight, collisionObject) == 0x40, "NiLight layout");
static_assert(offsetof(NiLight, local) == 0x48, "NiLight layout");
static_assert(offsetof(NiLight, world) == 0x7C, "NiLight layout");
static_assert(offsetof(NiLight, previousWorld) == 0xB0, "NiLight layout");
static_assert(offsetof(NiLight, worldBound) == 0xE4, "NiLight layout");
static_assert(offsetof(NiLight, flags) == 0xF4, "NiLight layout");
static_assert(offsetof(NiLight, userData) == 0xF8, "NiLight layout");
static_assert(offsetof(NiLight, fadeAmount) == 0x100, "NiLight layout");
static_assert(offsetof(NiLight, lastUpdatedFrameCounter) == 0x104, "NiLight layout");
static_assert(offsetof(NiLight, lodMode) == 0x108, "NiLight layout");
static_assert(offsetof(NiLight, flags02) == 0x109, "NiLight layout");
static_assert(offsetof(NiLight, unk10A) == 0x10A, "NiLight layout");
static_assert(offsetof(NiLight, pad10C) == 0x10C, "NiLight layout");
static_assert(offsetof(NiLight, ambient) == 0x110, "NiLight layout");
static_assert(offsetof(NiLight, diffuse) == 0x11C, "NiLight layout");
static_assert(offsetof(NiLight, radius) == 0x128, "NiLight layout");
static_assert(offsetof(NiLight, fade) == 0x134, "NiLight layout");
static_assert(offsetof(NiLight, unk138) == 0x138, "NiLight layout");
