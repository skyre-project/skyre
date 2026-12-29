// NiSpotLight -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiSpotLight/NiSpotLight.cpp, src/netimmerse/NiMain/NiSpotLight/NiSpotLight_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiPointLight at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPointLight=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPointLight.h"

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
struct NiSpotLight;

struct NiSpotLight_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiSpotLight* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiSpotLight* self);
    /* 002 */ void* (*GetRTTI)(NiSpotLight* self);
    /* 003 */ NiNode* (*AsNode)(NiSpotLight* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiSpotLight* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiSpotLight* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiSpotLight* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiSpotLight* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiSpotLight* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiSpotLight* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiSpotLight* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiSpotLight* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiSpotLight* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiSpotLight* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiSpotLight* self);
    /* 00F */ void* (*AsNiTriShape)(NiSpotLight* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiSpotLight* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiSpotLight* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiSpotLight* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiSpotLight* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiSpotLight* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiSpotLight* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiSpotLight* self);
    /* 017 */ NiObject* (*CreateClone)(NiSpotLight* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiSpotLight* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiSpotLight* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiSpotLight* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiSpotLight* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiSpotLight* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiSpotLight* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiSpotLight* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiSpotLight* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiSpotLight* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiSpotLight* self);
    /* 022 */ void* (*GetGroup)(NiSpotLight* self);
    /* 023 */ void (*SetGroup)(NiSpotLight* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiSpotLight* self);
    /* 025 */ void (*UpdateControllers)(NiSpotLight* self, void* data);
    /* 026 */ void (*PerformOp)(NiSpotLight* self, void* func);
    /* 027 */ void (*AttachProperty)(NiSpotLight* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(NiSpotLight* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(NiSpotLight* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(NiSpotLight* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(NiSpotLight* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(NiSpotLight* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(NiSpotLight* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(NiSpotLight* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(NiSpotLight* self);
    /* 030 */ void (*UpdateWorldData)(NiSpotLight* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(NiSpotLight* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(NiSpotLight* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(NiSpotLight* self);
    /* 034 */ void (*OnVisible)(NiSpotLight* self, NiCullingProcess* process, int32_t alphaGroupIndex);
};
static_assert(sizeof(NiSpotLight_vtbl) == 0x1A8, "NiSpotLight vtable");

struct NiSpotLight : public NiPointLight {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiSpotLight();                      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f16650
    virtual SKD_METHOD NiObject* CreateClone(void* cloningProcess /* src: GUESS (medium) */) override; // slot 017  sub_140f16000
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140f161b0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f16280
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f16290
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140f162a0
    virtual SKD_METHOD bool IsEqual(NiObject* pObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f16370
    virtual void UpdateWorldData(NiUpdateData* updateData /* src: GUESS (medium) */) override; // slot 030  retail: sub_140f16500

    // flat union member was: const NiSpotLight_vtbl* vtbl;                 // classhdr: vtable access

    uint32_t worldDirX;                       // 150  std::uint32_t  // src: GAMEBRYO_SRC +0x150 (old: unk150)
    uint32_t worldDirY;                       // 154  std::uint32_t  // src: GAMEBRYO_SRC +0x154 (old: unk154)
    uint32_t worldDirZ;                       // 158  std::uint32_t  // src: GAMEBRYO_SRC +0x158 (old: unk158)
    float outerSpotAngle;                     // 15C  // src: GAMEBRYO_SRC +0x15C (old: unk15C)
    float innerSpotAngle;                     // 160  // src: GAMEBRYO_SRC +0x160 (old: unk160)
    float spotExponent;                       // 164  // src: GAMEBRYO_SRC +0x164 (old: unk164)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiSpotLight* Construct();                // sub_140f164b0
    SKD_METHOD __int64 UpdateWorldData(long long updateData /* src: GUESS (medium) */);        // sub_140f16500
    SKD_METHOD NiSpotLight* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f16610
    SKD_METHOD unsigned int CopyMembers(NiSpotLight* pDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */); // sub_140f16140
    static SKD_METHOD NiSpotLight* Create();            // sub_140f163e0
};

static_assert(sizeof(NiSpotLight) == 0x168, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, _refCount) == 0x08, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, unk0C) == 0x0C, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, name) == 0x10, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, controllers) == 0x18, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, extra) == 0x20, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, extraDataSize) == 0x28, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, maxSize) == 0x2A, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, pad2C) == 0x2C, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, parent) == 0x30, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, parentIndex) == 0x38, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, unk3C) == 0x3C, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, collisionObject) == 0x40, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, local) == 0x48, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, world) == 0x7C, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, previousWorld) == 0xB0, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, worldBound) == 0xE4, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, flags) == 0xF4, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, userData) == 0xF8, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, fadeAmount) == 0x100, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, lastUpdatedFrameCounter) == 0x104, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, lodMode) == 0x108, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, flags02) == 0x109, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, unk10A) == 0x10A, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, pad10C) == 0x10C, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, ambient) == 0x110, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, diffuse) == 0x11C, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, radius) == 0x128, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, fade) == 0x134, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, unk138) == 0x138, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, constAttenuation) == 0x140, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, linearAttenuation) == 0x144, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, quadraticAttenuation) == 0x148, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, worldDirX) == 0x150, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, worldDirY) == 0x154, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, worldDirZ) == 0x158, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, outerSpotAngle) == 0x15C, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, innerSpotAngle) == 0x160, "NiSpotLight layout");
static_assert(offsetof(NiSpotLight, spotExponent) == 0x164, "NiSpotLight layout");
