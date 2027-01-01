// NiAmbientLight -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiAmbientLight.cpp;
// keep it in step with the class file.
// REAL BASES: NiLight at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiLight=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiLight.h"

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
struct NiAmbientLight;

struct NiLight;  // classhdr: method type
struct NiAmbientLight_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiAmbientLight* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiAmbientLight* self);
    /* 002 */ void* (*GetRTTI)(NiAmbientLight* self);
    /* 003 */ NiNode* (*AsNode)(NiAmbientLight* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiAmbientLight* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiAmbientLight* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiAmbientLight* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiAmbientLight* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiAmbientLight* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiAmbientLight* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiAmbientLight* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiAmbientLight* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiAmbientLight* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiAmbientLight* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiAmbientLight* self);
    /* 00F */ void* (*AsNiTriShape)(NiAmbientLight* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiAmbientLight* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiAmbientLight* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiAmbientLight* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiAmbientLight* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiAmbientLight* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiAmbientLight* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiAmbientLight* self);
    /* 017 */ NiObject* (*CreateClone)(NiAmbientLight* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiAmbientLight* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiAmbientLight* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiAmbientLight* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiAmbientLight* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiAmbientLight* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiAmbientLight* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiAmbientLight* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiAmbientLight* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiAmbientLight* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiAmbientLight* self);
    /* 022 */ void* (*GetGroup)(NiAmbientLight* self);
    /* 023 */ void (*SetGroup)(NiAmbientLight* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiAmbientLight* self);
    /* 025 */ void (*UpdateControllers)(NiAmbientLight* self, void* data);
    /* 026 */ void (*PerformOp)(NiAmbientLight* self, void* func);
    /* 027 */ void (*AttachProperty)(NiAmbientLight* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(NiAmbientLight* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(NiAmbientLight* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(NiAmbientLight* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(NiAmbientLight* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(NiAmbientLight* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(NiAmbientLight* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(NiAmbientLight* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(NiAmbientLight* self);
    /* 030 */ void (*UpdateWorldData)(NiAmbientLight* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(NiAmbientLight* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(NiAmbientLight* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(NiAmbientLight* self);
    /* 034 */ void (*OnVisible)(NiAmbientLight* self, NiCullingProcess* process, int32_t alphaGroupIndex);
};
static_assert(sizeof(NiAmbientLight_vtbl) == 0x1A8, "NiAmbientLight vtable");

struct NiCloningProcess;  // classhdr: method type
struct NiAmbientLight : public NiLight {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiAmbientLight();                   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f0f820
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f0f510
    virtual void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  retail: sub_140f0f5f0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f0f600
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f0f610
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f0f620
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140f0f630

    // flat union member was: const NiAmbientLight_vtbl* vtbl;              // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiLight* Construct_140f0f700();                    // sub_140f0f700
    SKD_METHOD NiAmbientLight* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f0f7e0
    SKD_METHOD void* CreateClone_140f0f510(NiCloningProcess* ctx); // sub_140f0f510
    static __declspec(noinline) NiLight* CreateObject();          // sub_140f0f640
    static __declspec(noinline) NiLight* Create();                // sub_140f0f730
};

static_assert(sizeof(NiAmbientLight) == 0x140, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, _refCount) == 0x08, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, unk0C) == 0x0C, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, name) == 0x10, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, controllers) == 0x18, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, extra) == 0x20, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, extraDataSize) == 0x28, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, maxSize) == 0x2A, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, pad2C) == 0x2C, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, parent) == 0x30, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, parentIndex) == 0x38, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, unk3C) == 0x3C, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, collisionObject) == 0x40, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, local) == 0x48, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, world) == 0x7C, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, previousWorld) == 0xB0, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, worldBound) == 0xE4, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, flags) == 0xF4, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, userData) == 0xF8, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, fadeAmount) == 0x100, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, lastUpdatedFrameCounter) == 0x104, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, lodMode) == 0x108, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, flags02) == 0x109, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, unk10A) == 0x10A, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, pad10C) == 0x10C, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, ambient) == 0x110, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, diffuse) == 0x11C, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, radius) == 0x128, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, fade) == 0x134, "NiAmbientLight layout");
static_assert(offsetof(NiAmbientLight, unk138) == 0x138, "NiAmbientLight layout");
