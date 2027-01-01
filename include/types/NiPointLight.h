// NiPointLight -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiPointLight/NiPointLight.cpp;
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
struct NiPointLight;

struct NiPointLight_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPointLight* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPointLight* self);
    /* 002 */ void* (*GetRTTI)(NiPointLight* self);
    /* 003 */ NiNode* (*AsNode)(NiPointLight* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPointLight* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPointLight* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPointLight* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPointLight* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPointLight* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPointLight* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPointLight* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPointLight* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPointLight* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPointLight* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPointLight* self);
    /* 00F */ void* (*AsNiTriShape)(NiPointLight* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPointLight* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPointLight* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPointLight* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPointLight* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPointLight* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPointLight* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPointLight* self);
    /* 017 */ NiObject* (*CreateClone)(NiPointLight* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPointLight* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPointLight* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPointLight* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPointLight* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPointLight* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPointLight* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPointLight* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPointLight* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPointLight* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPointLight* self);
    /* 022 */ void* (*GetGroup)(NiPointLight* self);
    /* 023 */ void (*SetGroup)(NiPointLight* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPointLight* self);
    /* 025 */ void (*UpdateControllers)(NiPointLight* self, void* data);
    /* 026 */ void (*PerformOp)(NiPointLight* self, void* func);
    /* 027 */ void (*AttachProperty)(NiPointLight* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(NiPointLight* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(NiPointLight* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(NiPointLight* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(NiPointLight* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(NiPointLight* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(NiPointLight* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(NiPointLight* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(NiPointLight* self);
    /* 030 */ void (*UpdateWorldData)(NiPointLight* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(NiPointLight* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(NiPointLight* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(NiPointLight* self);
    /* 034 */ void (*OnVisible)(NiPointLight* self, NiCullingProcess* process, int32_t alphaGroupIndex);
};
static_assert(sizeof(NiPointLight_vtbl) == 0x1A8, "NiPointLight vtable");

struct NiCloningProcess;  // classhdr: method type
struct NiPointLight : public NiLight {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPointLight();                     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140efe630
    virtual SKD_METHOD NiObject* CreateClone(void* cloning /* src: GUESS (high) */) override; // slot 017  sub_140efe090
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140efe1f0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140efe2c0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140efe2d0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140efe2e0
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140efe3b0
    virtual void UpdateWorldData(NiUpdateData* updateData /* src: GUESS (medium) */) override; // slot 030  retail: sub_140efe520

    // flat union member was: const NiPointLight_vtbl* vtbl;                // classhdr: vtable access

    float constAttenuation;                   // 140
    float linearAttenuation;                  // 144
    float quadraticAttenuation;               // 148
    unsigned char _pad_14C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SetLightAttenuation(int level /* src: GUESS (low) */); // sub_140275600
    SKD_METHOD NiPointLight* Construct_140efe4e0();               // sub_140efe4e0
    SKD_METHOD NiPointLight* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_140efe5f0
    SKD_METHOD unsigned int CopyMembers_140efe1a0(NiPointLight* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140efe1a0
    static __declspec(noinline) NiPointLight* CreateObject();     // sub_140efe420
};

static_assert(sizeof(NiPointLight) == 0x150, "NiPointLight layout");
static_assert(offsetof(NiPointLight, _refCount) == 0x08, "NiPointLight layout");
static_assert(offsetof(NiPointLight, unk0C) == 0x0C, "NiPointLight layout");
static_assert(offsetof(NiPointLight, name) == 0x10, "NiPointLight layout");
static_assert(offsetof(NiPointLight, controllers) == 0x18, "NiPointLight layout");
static_assert(offsetof(NiPointLight, extra) == 0x20, "NiPointLight layout");
static_assert(offsetof(NiPointLight, extraDataSize) == 0x28, "NiPointLight layout");
static_assert(offsetof(NiPointLight, maxSize) == 0x2A, "NiPointLight layout");
static_assert(offsetof(NiPointLight, pad2C) == 0x2C, "NiPointLight layout");
static_assert(offsetof(NiPointLight, parent) == 0x30, "NiPointLight layout");
static_assert(offsetof(NiPointLight, parentIndex) == 0x38, "NiPointLight layout");
static_assert(offsetof(NiPointLight, unk3C) == 0x3C, "NiPointLight layout");
static_assert(offsetof(NiPointLight, collisionObject) == 0x40, "NiPointLight layout");
static_assert(offsetof(NiPointLight, local) == 0x48, "NiPointLight layout");
static_assert(offsetof(NiPointLight, world) == 0x7C, "NiPointLight layout");
static_assert(offsetof(NiPointLight, previousWorld) == 0xB0, "NiPointLight layout");
static_assert(offsetof(NiPointLight, worldBound) == 0xE4, "NiPointLight layout");
static_assert(offsetof(NiPointLight, flags) == 0xF4, "NiPointLight layout");
static_assert(offsetof(NiPointLight, userData) == 0xF8, "NiPointLight layout");
static_assert(offsetof(NiPointLight, fadeAmount) == 0x100, "NiPointLight layout");
static_assert(offsetof(NiPointLight, lastUpdatedFrameCounter) == 0x104, "NiPointLight layout");
static_assert(offsetof(NiPointLight, lodMode) == 0x108, "NiPointLight layout");
static_assert(offsetof(NiPointLight, flags02) == 0x109, "NiPointLight layout");
static_assert(offsetof(NiPointLight, unk10A) == 0x10A, "NiPointLight layout");
static_assert(offsetof(NiPointLight, pad10C) == 0x10C, "NiPointLight layout");
static_assert(offsetof(NiPointLight, ambient) == 0x110, "NiPointLight layout");
static_assert(offsetof(NiPointLight, diffuse) == 0x11C, "NiPointLight layout");
static_assert(offsetof(NiPointLight, radius) == 0x128, "NiPointLight layout");
static_assert(offsetof(NiPointLight, fade) == 0x134, "NiPointLight layout");
static_assert(offsetof(NiPointLight, unk138) == 0x138, "NiPointLight layout");
static_assert(offsetof(NiPointLight, constAttenuation) == 0x140, "NiPointLight layout");
static_assert(offsetof(NiPointLight, linearAttenuation) == 0x144, "NiPointLight layout");
static_assert(offsetof(NiPointLight, quadraticAttenuation) == 0x148, "NiPointLight layout");
