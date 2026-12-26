// BSLODMultiIndexTriShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSLODMultiIndexTriShape/BSLODMultiIndexTriShape.cpp, src/game/misc/BSLODMultiIndexTriShape/BSLODMultiIndexTriShape_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSMultiIndexTriShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSMultiIndexTriShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSMultiIndexTriShape.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSMultiIndexTriShape;
struct BSSegmentedTriShape;
struct BSShaderProperty;
struct BSSkinnedDecalTriShape;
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
struct BSLODMultiIndexTriShape;

struct BSLODMultiIndexTriShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLODMultiIndexTriShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSLODMultiIndexTriShape* self);
    /* 002 */ void* (*GetRTTI)(BSLODMultiIndexTriShape* self);
    /* 003 */ NiNode* (*AsNode)(BSLODMultiIndexTriShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSLODMultiIndexTriShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSLODMultiIndexTriShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSLODMultiIndexTriShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSLODMultiIndexTriShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSLODMultiIndexTriShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSLODMultiIndexTriShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSLODMultiIndexTriShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSLODMultiIndexTriShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSLODMultiIndexTriShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSLODMultiIndexTriShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSLODMultiIndexTriShape* self);
    /* 00F */ void* (*AsNiTriShape)(BSLODMultiIndexTriShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSLODMultiIndexTriShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSLODMultiIndexTriShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSLODMultiIndexTriShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSLODMultiIndexTriShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSLODMultiIndexTriShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSLODMultiIndexTriShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSLODMultiIndexTriShape* self);
    /* 017 */ NiObject* (*CreateClone)(BSLODMultiIndexTriShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSLODMultiIndexTriShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSLODMultiIndexTriShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSLODMultiIndexTriShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSLODMultiIndexTriShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSLODMultiIndexTriShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSLODMultiIndexTriShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSLODMultiIndexTriShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSLODMultiIndexTriShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSLODMultiIndexTriShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSLODMultiIndexTriShape* self);
    /* 022 */ void* (*GetGroup)(BSLODMultiIndexTriShape* self);
    /* 023 */ void (*SetGroup)(BSLODMultiIndexTriShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSLODMultiIndexTriShape* self);
    /* 025 */ void (*UpdateControllers)(BSLODMultiIndexTriShape* self, void* data);
    /* 026 */ void (*PerformOp)(BSLODMultiIndexTriShape* self, void* func);
    /* 027 */ void (*AttachProperty)(BSLODMultiIndexTriShape* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSLODMultiIndexTriShape* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSLODMultiIndexTriShape* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSLODMultiIndexTriShape* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSLODMultiIndexTriShape* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSLODMultiIndexTriShape* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSLODMultiIndexTriShape* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSLODMultiIndexTriShape* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSLODMultiIndexTriShape* self);
    /* 030 */ void (*UpdateWorldData)(BSLODMultiIndexTriShape* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSLODMultiIndexTriShape* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSLODMultiIndexTriShape* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSLODMultiIndexTriShape* self);
    /* 034 */ void (*OnVisible)(BSLODMultiIndexTriShape* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ BSMultiIndexTriShape* (*AsMultiIndexTriShape)(BSLODMultiIndexTriShape* self);
    /* 036 */ BSSkinnedDecalTriShape* (*AsSkinnedDecalTriShape)(BSLODMultiIndexTriShape* self);
    /* 037 */ uint32_t (*GetVisibleGroupsTriangleCount)(BSLODMultiIndexTriShape* self);
};
static_assert(sizeof(BSLODMultiIndexTriShape_vtbl) == 0x1C0, "BSLODMultiIndexTriShape vtable");

struct BSLODMultiIndexTriShape : public BSMultiIndexTriShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLODMultiIndexTriShape();          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14158aa60
    virtual SKD_METHOD BSLODMultiIndexTriShape* CreateClone(void* cloning) override; // slot 017  sub_14158a470
    virtual void OnVisible(NiCullingProcess* process, int32_t alphaGroupIndex) override; // slot 034  retail: sub_14158a7f0
    virtual uint32_t GetVisibleGroupsTriangleCount() override; // slot 037  retail: sub_14158a700

    // flat union member was: const BSLODMultiIndexTriShape_vtbl* vtbl;     // classhdr: vtable access

    uint32_t numPrimitives;                   // 1D8  std::uint32_t  // src: FO4_PDB (confidence: high) BSLODMultiIndexTriShape::uiNumPrimitivesA (table indexed by detail level and index set in GetNumPrimitivesAtLodMode)
    uint32_t lod0SecondPrimitiveCount;        // 1DC  std::uint32_t  // src: GUESS (confidence: medium) (second index set entry of LOD 0 in the table of primitive counts)
    uint32_t lod1PrimitiveCount;              // 1E0  std::uint32_t  // src: GUESS (confidence: medium) (LOD 1 entry of the table read by GetNumPrimitivesAtLodMode)
    uint32_t lod1SecondPrimitiveCount;        // 1E4  std::uint32_t  // src: GUESS (confidence: medium) (second index set entry of LOD 1 in the table of primitive counts)
    uint32_t lod2PrimitiveCount;              // 1E8  std::uint32_t  // src: GUESS (confidence: medium) (LOD 2 entry of the table read by GetNumPrimitivesAtLodMode)
    uint32_t lod2SecondPrimitiveCount;        // 1EC  std::uint32_t  // src: GUESS (confidence: medium) (second index set entry of LOD 2 in the table of primitive counts)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLODMultiIndexTriShape* Construct_14158a600(unsigned* initA /* src: GUESS (low) */, unsigned* initB /* src: GUESS (low) */); // sub_14158a600
    SKD_METHOD BSLODMultiIndexTriShape* Construct_14158a6c0(); // sub_14158a6c0
    SKD_METHOD void* OnVisible(NiCullingProcess* cullingProcess /* src: GUESS (medium) */, unsigned alphaGroupIndex /* src: GUESS (medium) */);           // sub_14158a7f0
    SKD_METHOD BSLODMultiIndexTriShape* DeletingDtor(unsigned char flags);       // sub_14158aa20
    SKD_METHOD unsigned int GetStartIndex(unsigned int idx /* src: GUESS (medium) */);        // sub_14158a8e0
    SKD_METHOD unsigned GetNumPrimitivesAtLodMode(unsigned mode, unsigned indexSet); // sub_14158a970
};

static_assert(sizeof(BSLODMultiIndexTriShape) == 0x1F0, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, _refCount) == 0x08, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, unk0C) == 0x0C, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, name) == 0x10, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, controllers) == 0x18, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, extra) == 0x20, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, extraDataSize) == 0x28, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, maxSize) == 0x2A, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, pad2C) == 0x2C, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, parent) == 0x30, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, parentIndex) == 0x38, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, unk3C) == 0x3C, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, collisionObject) == 0x40, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, local) == 0x48, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, world) == 0x7C, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, previousWorld) == 0xB0, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, worldBound) == 0xE4, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, flags) == 0xF4, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, userData) == 0xF8, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, fadeAmount) == 0x100, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, lastUpdatedFrameCounter) == 0x104, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, lodMode) == 0x108, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, flags02) == 0x109, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, unk10A) == 0x10A, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, pad10C) == 0x10C, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, modelBound) == 0x110, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, alphaProperty) == 0x120, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, shaderProperty) == 0x128, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, skinInstance) == 0x130, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, rendererData) == 0x138, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, particleDataBlock) == 0x140, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, vertexDesc) == 0x148, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, type) == 0x150, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, pad151) == 0x151, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, pad152) == 0x152, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, pad154) == 0x154, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, triangleCount) == 0x158, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, vertexCount) == 0x15A, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, pad15C) == 0x15C, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, altIndexBuffer) == 0x160, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, altPrimCount) == 0x168, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, materialProjection) == 0x16C, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, pad1AC) == 0x1AC, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, additionalShaderProperty) == 0x1B0, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, useAdditionalTriList) == 0x1B8, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, pad1B9) == 0x1B9, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, pad1BA) == 0x1BA, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, materialParams) == 0x1BC, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, materialScale) == 0x1CC, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, normalDampener) == 0x1D0, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, unk1D4) == 0x1D4, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, numPrimitives) == 0x1D8, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, lod0SecondPrimitiveCount) == 0x1DC, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, lod1PrimitiveCount) == 0x1E0, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, lod1SecondPrimitiveCount) == 0x1E4, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, lod2PrimitiveCount) == 0x1E8, "BSLODMultiIndexTriShape layout");
static_assert(offsetof(BSLODMultiIndexTriShape, lod2SecondPrimitiveCount) == 0x1EC, "BSLODMultiIndexTriShape layout");
