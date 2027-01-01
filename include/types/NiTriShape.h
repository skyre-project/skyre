// NiTriShape -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiTriShape/NiTriShape.cpp;
// keep it in step with the class file.
// REAL BASES: NiTriBasedGeom at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiTriBasedGeom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiTriBasedGeom.h"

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
struct NiTriBasedGeom;
struct NiTriStrips;
struct TESObjectREFR;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiTriShape;

struct NiPoint3;  // classhdr: method type
struct NiTriShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiTriShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiTriShape* self);
    /* 002 */ void* (*GetRTTI)(NiTriShape* self);
    /* 003 */ NiNode* (*AsNode)(NiTriShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiTriShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiTriShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiTriShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiTriShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiTriShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiTriShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiTriShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiTriShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiTriShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiTriShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiTriShape* self);
    /* 00F */ void* (*AsNiTriShape)(NiTriShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiTriShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiTriShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiTriShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiTriShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiTriShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiTriShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiTriShape* self);
    /* 017 */ NiObject* (*CreateClone)(NiTriShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiTriShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiTriShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiTriShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiTriShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiTriShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiTriShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiTriShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiTriShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiTriShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiTriShape* self);
    /* 022 */ void* (*GetGroup)(NiTriShape* self);
    /* 023 */ void (*SetGroup)(NiTriShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiTriShape* self);
    /* 025 */ void (*UpdateControllers)(NiTriShape* self, void* data);
    /* 026 */ void (*PerformOp)(NiTriShape* self, void* func);
    /* 027 */ void (*AttachProperty)(NiTriShape* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(NiTriShape* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(NiTriShape* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(NiTriShape* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(NiTriShape* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(NiTriShape* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(NiTriShape* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(NiTriShape* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(NiTriShape* self);
    /* 030 */ void (*UpdateWorldData)(NiTriShape* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(NiTriShape* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(NiTriShape* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(NiTriShape* self);
    /* 034 */ void (*OnVisible)(NiTriShape* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void* Unk_35;
    /* 036 */ void* RenderImmediate;  // src: FNV_XBOX_PDB
    /* 037 */ void* OnlyRenderImmediate;  // src: FNV_XBOX_PDB
    /* 038 */ void* ApplyTransform;  // src: FO4_PDB
    /* 039 */ void (*SetGeometryData)(NiTriShape* self, NiGeometryData* unk1);
    /* 03A */ void* CalculateConsistency;  // src: FNV_XBOX_PDB
    /* 03B */ void* Unk_3B;
};
static_assert(sizeof(NiTriShape_vtbl) == 0x1E0, "NiTriShape vtable");

struct NiTriShape : public NiTriBasedGeom {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTriShape();                       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f18510
    virtual void* AsNiTriShape() override;              // slot 00F  retail: sub_140f18530
    virtual __declspec(noinline) NiObject* CreateClone(void* kCloning /* name src: FO4_PDB */) override; // slot 017  sub_140f17ab0
    virtual void LoadBinary(NiStream* a2) override;     // slot 018  retail: sub_140f17b90
    virtual void LinkObject(NiStream* stream /* src: GUESS (high) */) override; // slot 019  retail: sub_140f17ba0
    virtual bool RegisterStreamables(NiStream* stream /* src: GUESS (high) */) override; // slot 01A  retail: sub_140f17bb0
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_140f17bc0
    virtual bool IsEqual(NiObject* other /* src: GUESS (high) */) override; // slot 01C  retail: sub_140f17bd0
    virtual void Unk_3B();                              // slot 03B  signature unknown

    // flat union member was: const NiTriShape_vtbl* vtbl;                  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void* Construct_140f17ca0(unsigned short flags /* src: GUESS (low) */, NiPoint3* point3 /* src: GUESS (low) */, NiPoint3* point /* src: GUESS (low) */, long long colors /* src: GUESS (low) */, long long texcoords /* src: GUESS (low) */, int textureSets /* src: GUESS (low) */, unsigned short triangleCount /* src: GUESS (low) */, long long triangleList /* src: GUESS (low) */); // sub_140f17ca0
    __declspec(noinline) NiTriShape* Construct_140f182d0(unsigned short initA /* src: GUESS (low) */, NiPoint3* initB /* src: GUESS (low) */, unsigned short initC /* src: GUESS (low) */, long long initD /* src: GUESS (low) */); // sub_140f182d0
    SKD_METHOD NiTriShape* Construct_140f18390(NiSkinInstance* pkModelData /* name src: FO4_PDB */); // sub_140f18390
    SKD_METHOD NiTriShape* Construct_140f183f0();       // sub_140f183f0
    SKD_METHOD void** DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f184d0
    static __declspec(noinline) void* CreateObject();             // sub_140f17be0
    static __declspec(noinline) void* Create();                   // sub_140f18420
};

static_assert(sizeof(NiTriShape) == 0x138, "NiTriShape layout");
static_assert(offsetof(NiTriShape, _refCount) == 0x08, "NiTriShape layout");
static_assert(offsetof(NiTriShape, unk0C) == 0x0C, "NiTriShape layout");
static_assert(offsetof(NiTriShape, name) == 0x10, "NiTriShape layout");
static_assert(offsetof(NiTriShape, controllers) == 0x18, "NiTriShape layout");
static_assert(offsetof(NiTriShape, extra) == 0x20, "NiTriShape layout");
static_assert(offsetof(NiTriShape, extraDataSize) == 0x28, "NiTriShape layout");
static_assert(offsetof(NiTriShape, maxSize) == 0x2A, "NiTriShape layout");
static_assert(offsetof(NiTriShape, pad2C) == 0x2C, "NiTriShape layout");
static_assert(offsetof(NiTriShape, parent) == 0x30, "NiTriShape layout");
static_assert(offsetof(NiTriShape, parentIndex) == 0x38, "NiTriShape layout");
static_assert(offsetof(NiTriShape, unk3C) == 0x3C, "NiTriShape layout");
static_assert(offsetof(NiTriShape, collisionObject) == 0x40, "NiTriShape layout");
static_assert(offsetof(NiTriShape, local) == 0x48, "NiTriShape layout");
static_assert(offsetof(NiTriShape, world) == 0x7C, "NiTriShape layout");
static_assert(offsetof(NiTriShape, previousWorld) == 0xB0, "NiTriShape layout");
static_assert(offsetof(NiTriShape, worldBound) == 0xE4, "NiTriShape layout");
static_assert(offsetof(NiTriShape, flags) == 0xF4, "NiTriShape layout");
static_assert(offsetof(NiTriShape, userData) == 0xF8, "NiTriShape layout");
static_assert(offsetof(NiTriShape, fadeAmount) == 0x100, "NiTriShape layout");
static_assert(offsetof(NiTriShape, lastUpdatedFrameCounter) == 0x104, "NiTriShape layout");
static_assert(offsetof(NiTriShape, lodMode) == 0x108, "NiTriShape layout");
static_assert(offsetof(NiTriShape, flags02) == 0x109, "NiTriShape layout");
static_assert(offsetof(NiTriShape, unk10A) == 0x10A, "NiTriShape layout");
static_assert(offsetof(NiTriShape, pad10C) == 0x10C, "NiTriShape layout");
static_assert(offsetof(NiTriShape, spPropertyState) == 0x110, "NiTriShape layout");
static_assert(offsetof(NiTriShape, spEffectState) == 0x118, "NiTriShape layout");
static_assert(offsetof(NiTriShape, spModelData) == 0x120, "NiTriShape layout");
static_assert(offsetof(NiTriShape, spSkinInstance) == 0x128, "NiTriShape layout");
static_assert(offsetof(NiTriShape, unk130) == 0x130, "NiTriShape layout");
