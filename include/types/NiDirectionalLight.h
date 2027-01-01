// NiDirectionalLight -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiDirectionalLight.cpp;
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
struct NiDirectionalLight;

struct NiLight;  // classhdr: method type
struct NiUpdateData;  // classhdr: method type
struct NiDirectionalLight_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiDirectionalLight* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiDirectionalLight* self);
    /* 002 */ void* (*GetRTTI)(NiDirectionalLight* self);
    /* 003 */ NiNode* (*AsNode)(NiDirectionalLight* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiDirectionalLight* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiDirectionalLight* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiDirectionalLight* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiDirectionalLight* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiDirectionalLight* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiDirectionalLight* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiDirectionalLight* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiDirectionalLight* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiDirectionalLight* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiDirectionalLight* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiDirectionalLight* self);
    /* 00F */ void* (*AsNiTriShape)(NiDirectionalLight* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiDirectionalLight* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiDirectionalLight* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiDirectionalLight* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiDirectionalLight* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiDirectionalLight* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiDirectionalLight* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiDirectionalLight* self);
    /* 017 */ NiObject* (*CreateClone)(NiDirectionalLight* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiDirectionalLight* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiDirectionalLight* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiDirectionalLight* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiDirectionalLight* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiDirectionalLight* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiDirectionalLight* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiDirectionalLight* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiDirectionalLight* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiDirectionalLight* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiDirectionalLight* self);
    /* 022 */ void* (*GetGroup)(NiDirectionalLight* self);
    /* 023 */ void (*SetGroup)(NiDirectionalLight* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiDirectionalLight* self);
    /* 025 */ void (*UpdateControllers)(NiDirectionalLight* self, void* data);
    /* 026 */ void (*PerformOp)(NiDirectionalLight* self, void* func);
    /* 027 */ void (*AttachProperty)(NiDirectionalLight* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(NiDirectionalLight* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(NiDirectionalLight* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(NiDirectionalLight* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(NiDirectionalLight* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(NiDirectionalLight* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(NiDirectionalLight* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(NiDirectionalLight* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(NiDirectionalLight* self);
    /* 030 */ void (*UpdateWorldData)(NiDirectionalLight* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(NiDirectionalLight* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(NiDirectionalLight* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(NiDirectionalLight* self);
    /* 034 */ void (*OnVisible)(NiDirectionalLight* self, NiCullingProcess* process, int32_t alphaGroupIndex);
};
static_assert(sizeof(NiDirectionalLight_vtbl) == 0x1A8, "NiDirectionalLight vtable");

struct NiCloningProcess;  // classhdr: method type
struct NiDirectionalLight : public NiLight {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiDirectionalLight();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f04710
    virtual SKD_METHOD NiObject* CreateClone(void* cloning /* src: GUESS (medium) */) override; // slot 017  sub_140f042e0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  retail: sub_140f04450
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f04460
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f04470
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f04480
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140f04490
    virtual SKD_METHOD void UpdateWorldData(NiUpdateData* updateData /* src: GUESS (high) */) override; // slot 030  sub_140f045c0

    // flat union member was: const NiDirectionalLight_vtbl* vtbl;          // classhdr: vtable access

    clib::NiPoint3 worldDir;                  // 140  NiPoint3
    clib::NiColor effectColor;                // 14C  NiColor

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiLight* Ctor();                         // sub_140f04570
    SKD_METHOD NiDirectionalLight* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f046d0
    SKD_METHOD unsigned int CopyMembers_140f04400(void* dst, NiCloningProcess* cloneContext /* src: GUESS (low) */); // sub_140f04400
    static __declspec(noinline) NiLight* CreateObject();          // sub_140f044a0
};

static_assert(sizeof(NiDirectionalLight) == 0x158, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, _refCount) == 0x08, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, unk0C) == 0x0C, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, name) == 0x10, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, controllers) == 0x18, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, extra) == 0x20, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, extraDataSize) == 0x28, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, maxSize) == 0x2A, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, pad2C) == 0x2C, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, parent) == 0x30, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, parentIndex) == 0x38, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, unk3C) == 0x3C, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, collisionObject) == 0x40, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, local) == 0x48, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, world) == 0x7C, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, previousWorld) == 0xB0, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, worldBound) == 0xE4, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, flags) == 0xF4, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, userData) == 0xF8, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, fadeAmount) == 0x100, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, lastUpdatedFrameCounter) == 0x104, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, lodMode) == 0x108, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, flags02) == 0x109, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, unk10A) == 0x10A, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, pad10C) == 0x10C, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, ambient) == 0x110, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, diffuse) == 0x11C, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, radius) == 0x128, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, fade) == 0x134, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, unk138) == 0x138, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, worldDir) == 0x140, "NiDirectionalLight layout");
static_assert(offsetof(NiDirectionalLight, effectColor) == 0x14C, "NiDirectionalLight layout");
