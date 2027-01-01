// NiTriStrips -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiTriStrips/NiTriStrips.cpp;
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
struct TESObjectREFR;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiTriStrips;

struct NiPoint3;  // classhdr: method type
struct NiTriStrips_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiTriStrips* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiTriStrips* self);
    /* 002 */ void* (*GetRTTI)(NiTriStrips* self);
    /* 003 */ NiNode* (*AsNode)(NiTriStrips* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiTriStrips* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiTriStrips* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiTriStrips* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiTriStrips* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiTriStrips* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiTriStrips* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiTriStrips* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiTriStrips* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiTriStrips* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiTriStrips* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiTriStrips* self);
    /* 00F */ void* (*AsNiTriShape)(NiTriStrips* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiTriStrips* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiTriStrips* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiTriStrips* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiTriStrips* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiTriStrips* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiTriStrips* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiTriStrips* self);
    /* 017 */ NiObject* (*CreateClone)(NiTriStrips* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiTriStrips* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiTriStrips* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiTriStrips* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiTriStrips* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiTriStrips* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiTriStrips* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiTriStrips* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiTriStrips* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiTriStrips* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiTriStrips* self);
    /* 022 */ void* (*GetGroup)(NiTriStrips* self);
    /* 023 */ void (*SetGroup)(NiTriStrips* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiTriStrips* self);
    /* 025 */ void (*UpdateControllers)(NiTriStrips* self, void* data);
    /* 026 */ void (*PerformOp)(NiTriStrips* self, void* func);
    /* 027 */ void (*AttachProperty)(NiTriStrips* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(NiTriStrips* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(NiTriStrips* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(NiTriStrips* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(NiTriStrips* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(NiTriStrips* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(NiTriStrips* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(NiTriStrips* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(NiTriStrips* self);
    /* 030 */ void (*UpdateWorldData)(NiTriStrips* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(NiTriStrips* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(NiTriStrips* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(NiTriStrips* self);
    /* 034 */ void (*OnVisible)(NiTriStrips* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void* Unk_35;
    /* 036 */ void* RenderImmediate;  // src: FNV_XBOX_PDB
    /* 037 */ void* OnlyRenderImmediate;  // src: FNV_XBOX_PDB
    /* 038 */ void* ApplyTransform;  // src: FO4_PDB
    /* 039 */ void (*SetGeometryData)(NiTriStrips* self, NiGeometryData* unk1);
    /* 03A */ void* CalculateConsistency;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiTriStrips_vtbl) == 0x1D8, "NiTriStrips vtable");

struct NiTriStrips : public NiTriBasedGeom {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTriStrips();                      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f19e80
    virtual NiTriStrips* AsTriStrips() override;        // slot 008  retail: sub_140f19e90
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f19370
    virtual void LoadBinary(NiStream* a2) override;     // slot 018  retail: sub_140f19450
    virtual void LinkObject(NiStream* stream /* src: GUESS (high) */) override; // slot 019  retail: sub_140f19460
    virtual bool RegisterStreamables(NiStream* stream /* src: GUESS (high) */) override; // slot 01A  retail: sub_140f19470
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_140f19480
    virtual bool IsEqual(NiObject* other /* src: GUESS (high) */) override; // slot 01C  retail: sub_140f19490

    // flat union member was: const NiTriStrips_vtbl* vtbl;                 // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void* Clone(void* kCloning /* name src: FO4_PDB */); // sub_140f19370
    __declspec(noinline) NiTriStrips* Create(unsigned short initFlags /* src: GUESS (low) */, NiPoint3* initParam /* src: GUESS (low) */, void* ptrArg4 /* src: GUESS (low) */, void* ptrArg5 /* src: GUESS (low) */, unsigned short shortArg6 /* src: GUESS (low) */, unsigned short shortArg7 /* src: GUESS (low) */, void* ptrArg8 /* src: GUESS (low) */, void* ptrArg9 /* src: GUESS (low) */); // sub_140f19670
    SKD_METHOD NiTriStrips* Construct_140f19770(unsigned short vertexCount /* src: GUESS (medium) */, NiPoint3* point3 /* src: GUESS (medium) */, NiPoint3* point /* src: GUESS (medium) */, long long colors /* src: GUESS (medium) */, int texcoords /* src: GUESS (medium) */, short textureSets /* src: GUESS (medium) */, short triangleCount /* src: GUESS (medium) */, long long stripCount /* src: GUESS (medium) */, long long stripLengths /* src: GUESS (medium) */); // sub_140f19770
    __declspec(noinline) NiTriStrips* Construct_140f19870(unsigned short vertexCount /* src: GUESS (low) */, NiPoint3* vertices /* src: GUESS (low) */, long long colors /* src: GUESS (low) */, short triangleCount /* src: GUESS (low) */, short stripCount /* src: GUESS (low) */, long long stripLengths /* src: GUESS (low) */, long long stripLists /* src: GUESS (low) */); // sub_140f19870
    SKD_METHOD NiTriStrips* Construct_140f19960(unsigned short vertexCount /* src: GUESS (medium) */, NiPoint3* point3 /* src: GUESS (medium) */, NiPoint3* point /* src: GUESS (medium) */, long long colors /* src: GUESS (medium) */, int texcoords /* src: GUESS (medium) */, short textureSets /* src: GUESS (medium) */, short triangleCount /* src: GUESS (medium) */, long long stripCount /* src: GUESS (medium) */, long long stripLengths /* src: GUESS (medium) */); // sub_140f19960
    __declspec(noinline) NiTriStrips* Construct_140f19a60(unsigned short numVertices /* src: GUESS (low) */, NiPoint3* vertices /* src: GUESS (low) */, long long normals /* src: GUESS (low) */, short numTriangles /* src: GUESS (low) */, short numStrips /* src: GUESS (low) */, long long stripLengths /* src: GUESS (low) */, long long points /* src: GUESS (low) */); // sub_140f19a60
    __declspec(noinline) NiTriStrips* Create_140f19b50(unsigned short flags16 /* src: GUESS (low) */, NiPoint3* vertices /* src: GUESS (low) */, NiPoint3* normals /* src: GUESS (low) */, int arg5 /* src: GUESS (low) */, short triangleCount /* src: GUESS (low) */, short stripCount /* src: GUESS (low) */, long long stripLengths /* src: GUESS (low) */, long long stripLists /* src: GUESS (low) */); // sub_140f19b50
    __declspec(noinline) NiTriStrips* Create_140f19c50(unsigned short numPoints /* src: GUESS (low) */, NiPoint3* dataPtr /* src: GUESS (low) */, short stripCount /* src: GUESS (low) */, unsigned short triangleCount /* src: GUESS (low) */, void* stripLengths /* src: GUESS (low) */, void* stripLists /* src: GUESS (low) */); // sub_140f19c50
    SKD_METHOD NiTriStrips* Destruct(NiSkinInstance* pkModelData /* name src: FO4_PDB */);           // sub_140f19d30
    SKD_METHOD NiTriStrips* Construct_140f19d60();      // sub_140f19d60
    SKD_METHOD NiTriStrips* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140f19e40
    static __declspec(noinline) NiTriStrips* CreateObject();      // sub_140f194a0
    static __declspec(noinline) NiTriStrips* Create_140f19d90();  // sub_140f19d90
};

static_assert(sizeof(NiTriStrips) == 0x138, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, _refCount) == 0x08, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, unk0C) == 0x0C, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, name) == 0x10, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, controllers) == 0x18, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, extra) == 0x20, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, extraDataSize) == 0x28, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, maxSize) == 0x2A, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, pad2C) == 0x2C, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, parent) == 0x30, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, parentIndex) == 0x38, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, unk3C) == 0x3C, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, collisionObject) == 0x40, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, local) == 0x48, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, world) == 0x7C, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, previousWorld) == 0xB0, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, worldBound) == 0xE4, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, flags) == 0xF4, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, userData) == 0xF8, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, fadeAmount) == 0x100, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, lastUpdatedFrameCounter) == 0x104, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, lodMode) == 0x108, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, flags02) == 0x109, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, unk10A) == 0x10A, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, pad10C) == 0x10C, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, spPropertyState) == 0x110, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, spEffectState) == 0x118, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, spModelData) == 0x120, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, spSkinInstance) == 0x128, "NiTriStrips layout");
static_assert(offsetof(NiTriStrips, unk130) == 0x130, "NiTriStrips layout");
