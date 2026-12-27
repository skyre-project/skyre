// NiTriBasedGeom -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiTriBasedGeom.cpp;
// keep it in step with the class file.
// REAL BASES: NiGeometry at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiGeometry=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiGeometry.h"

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
struct NiGeometryData;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiProperty;
struct NiSkinInstance;
struct NiStream;
struct NiSwitchNode;
struct NiTimeController;
struct NiTriStrips;
struct TESObjectREFR;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiTriBasedGeom;

struct NiTriBasedGeom_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiTriBasedGeom* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiTriBasedGeom* self);
    /* 002 */ void* (*GetRTTI)(NiTriBasedGeom* self);
    /* 003 */ NiNode* (*AsNode)(NiTriBasedGeom* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiTriBasedGeom* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiTriBasedGeom* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiTriBasedGeom* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiTriBasedGeom* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiTriBasedGeom* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiTriBasedGeom* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiTriBasedGeom* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiTriBasedGeom* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiTriBasedGeom* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiTriBasedGeom* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiTriBasedGeom* self);
    /* 00F */ void* (*AsNiTriShape)(NiTriBasedGeom* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiTriBasedGeom* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiTriBasedGeom* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiTriBasedGeom* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiTriBasedGeom* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiTriBasedGeom* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiTriBasedGeom* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiTriBasedGeom* self);
    /* 017 */ NiObject* (*CreateClone)(NiTriBasedGeom* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiTriBasedGeom* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiTriBasedGeom* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiTriBasedGeom* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiTriBasedGeom* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiTriBasedGeom* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiTriBasedGeom* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiTriBasedGeom* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiTriBasedGeom* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiTriBasedGeom* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiTriBasedGeom* self);
    /* 022 */ void* (*GetGroup)(NiTriBasedGeom* self);
    /* 023 */ void (*SetGroup)(NiTriBasedGeom* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiTriBasedGeom* self);
    /* 025 */ void (*UpdateControllers)(NiTriBasedGeom* self, void* data);
    /* 026 */ void (*PerformOp)(NiTriBasedGeom* self, void* func);
    /* 027 */ void (*AttachProperty)(NiTriBasedGeom* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(NiTriBasedGeom* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(NiTriBasedGeom* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(NiTriBasedGeom* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(NiTriBasedGeom* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(NiTriBasedGeom* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(NiTriBasedGeom* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(NiTriBasedGeom* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(NiTriBasedGeom* self);
    /* 030 */ void (*UpdateWorldData)(NiTriBasedGeom* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(NiTriBasedGeom* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(NiTriBasedGeom* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(NiTriBasedGeom* self);
    /* 034 */ void (*OnVisible)(NiTriBasedGeom* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void* Unk_35;
    /* 036 */ void* RenderImmediate;  // src: FNV_XBOX_PDB
    /* 037 */ void* OnlyRenderImmediate;  // src: FNV_XBOX_PDB
    /* 038 */ void* ApplyTransform;  // src: FO4_PDB
    /* 039 */ void (*SetGeometryData)(NiTriBasedGeom* self, NiGeometryData* unk1);
    /* 03A */ void* CalculateConsistency;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiTriBasedGeom_vtbl) == 0x1D8, "NiTriBasedGeom vtable");

struct NiTriBasedGeom : public NiGeometry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTriBasedGeom();                   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f1f4c0
    virtual NiTriBasedGeom* AsNiTriBasedGeom() override; // slot 00E  retail: sub_140f18520
    virtual void LoadBinary(NiStream* a2) override;     // slot 018  retail: sub_140f1f370
    virtual void LinkObject(NiStream* stream /* src: GUESS (high) */) override; // slot 019  retail: sub_140f1f380
    virtual bool RegisterStreamables(NiStream* stream /* src: GUESS (high) */) override; // slot 01A  retail: sub_140f1f390
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_140f1f3a0
    virtual bool IsEqual(NiObject* other /* src: GUESS (high) */) override; // slot 01C  retail: sub_140f1f3b0
    virtual void GetRenderableTris() override;          // slot 036  retail: sub_140f1f3f0
    virtual void OnlyRenderImmediate() override;        // slot 037  retail: sub_140f1f3e0

    // flat union member was: const NiTriBasedGeom_vtbl* vtbl;              // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int GetRenderableTris_140f1f3f0(); // sub_140f1f3f0
    SKD_METHOD NiTriBasedGeom* Construct_140f1f420(NiSkinInstance* baseArg /* src: GUESS (low) */); // sub_140f1f420
    SKD_METHOD NiTriBasedGeom* Construct_140f1f450();   // sub_140f1f450
    SKD_METHOD NiTriBasedGeom* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140f1f480
};

static_assert(sizeof(NiTriBasedGeom) == 0x138, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, _refCount) == 0x08, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, unk0C) == 0x0C, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, name) == 0x10, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, controllers) == 0x18, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, extra) == 0x20, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, extraDataSize) == 0x28, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, maxSize) == 0x2A, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, pad2C) == 0x2C, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, parent) == 0x30, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, parentIndex) == 0x38, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, unk3C) == 0x3C, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, collisionObject) == 0x40, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, local) == 0x48, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, world) == 0x7C, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, previousWorld) == 0xB0, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, worldBound) == 0xE4, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, flags) == 0xF4, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, userData) == 0xF8, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, fadeAmount) == 0x100, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, lastUpdatedFrameCounter) == 0x104, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, lodMode) == 0x108, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, flags02) == 0x109, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, unk10A) == 0x10A, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, pad10C) == 0x10C, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, spPropertyState) == 0x110, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, spEffectState) == 0x118, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, spModelData) == 0x120, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, spSkinInstance) == 0x128, "NiTriBasedGeom layout");
static_assert(offsetof(NiTriBasedGeom, unk130) == 0x130, "NiTriBasedGeom layout");
