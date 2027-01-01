// BSMeshLODTriShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSMeshLODTriShape/BSMeshLODTriShape.cpp, src/game/misc/BSMeshLODTriShape/BSMeshLODTriShape_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSTriShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTriShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTriShape.h"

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
struct BSMeshLODTriShape;

struct NiCloningProcess;  // classhdr: method type
struct BSMeshLODTriShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSMeshLODTriShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSMeshLODTriShape* self);
    /* 002 */ void* (*GetRTTI)(BSMeshLODTriShape* self);
    /* 003 */ NiNode* (*AsNode)(BSMeshLODTriShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSMeshLODTriShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSMeshLODTriShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSMeshLODTriShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSMeshLODTriShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSMeshLODTriShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSMeshLODTriShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSMeshLODTriShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSMeshLODTriShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSMeshLODTriShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSMeshLODTriShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSMeshLODTriShape* self);
    /* 00F */ void* (*AsNiTriShape)(BSMeshLODTriShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSMeshLODTriShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSMeshLODTriShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSMeshLODTriShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSMeshLODTriShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSMeshLODTriShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSMeshLODTriShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSMeshLODTriShape* self);
    /* 017 */ NiObject* (*CreateClone)(BSMeshLODTriShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSMeshLODTriShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSMeshLODTriShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSMeshLODTriShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSMeshLODTriShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSMeshLODTriShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSMeshLODTriShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSMeshLODTriShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSMeshLODTriShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSMeshLODTriShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSMeshLODTriShape* self);
    /* 022 */ void* (*GetGroup)(BSMeshLODTriShape* self);
    /* 023 */ void (*SetGroup)(BSMeshLODTriShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSMeshLODTriShape* self);
    /* 025 */ void (*UpdateControllers)(BSMeshLODTriShape* self, void* data);
    /* 026 */ void (*PerformOp)(BSMeshLODTriShape* self, void* func);
    /* 027 */ void (*AttachProperty)(BSMeshLODTriShape* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSMeshLODTriShape* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSMeshLODTriShape* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSMeshLODTriShape* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSMeshLODTriShape* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSMeshLODTriShape* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSMeshLODTriShape* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSMeshLODTriShape* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSMeshLODTriShape* self);
    /* 030 */ void (*UpdateWorldData)(BSMeshLODTriShape* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSMeshLODTriShape* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSMeshLODTriShape* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSMeshLODTriShape* self);
    /* 034 */ void (*OnVisible)(BSMeshLODTriShape* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ BSMultiIndexTriShape* (*AsMultiIndexTriShape)(BSMeshLODTriShape* self);
    /* 036 */ BSSkinnedDecalTriShape* (*AsSkinnedDecalTriShape)(BSMeshLODTriShape* self);
    /* 037 */ uint32_t (*GetVisibleGroupsTriangleCount)(BSMeshLODTriShape* self);
};
static_assert(sizeof(BSMeshLODTriShape_vtbl) == 0x1C0, "BSMeshLODTriShape vtable");

struct BSMeshLODTriShape : public BSTriShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMeshLODTriShape();                // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141570120
    virtual SKD_METHOD NiObject* CreateClone(void* cloningProcess /* src: GUESS (medium) */) override; // slot 017  sub_14156f970
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_14156fae0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_14156fb40
    virtual bool RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01A  retail: sub_14156fb50
    virtual SKD_METHOD void SaveBinary(NiStream* ctx /* src: GUESS (medium) */) override; // slot 01B  sub_14156fb60
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_14156fbc0
    virtual void OnVisible(NiCullingProcess* process, int32_t alphaGroupIndex) override; // slot 034  retail: sub_14156fee0
    virtual uint32_t GetVisibleGroupsTriangleCount() override; // slot 037  retail: sub_14156fd60

    // flat union member was: const BSMeshLODTriShape_vtbl* vtbl;           // classhdr: vtable access

    uint32_t lod0TriangleCount;               // 160  std::uint32_t  // src: GUESS (confidence: high) (first of three per-LOD counts that GetStartIndex sums by level)
    uint32_t lod1TriangleCount;               // 164  std::uint32_t  // src: GUESS (confidence: high) (second of the three per-LOD counts, streamed with the first as one block)
    uint32_t lod2TriangleCount;               // 168  std::uint32_t  // src: GUESS (confidence: medium) (third of the three per-LOD counts in the 0xC bytes loaded and cloned)
    unsigned char _pad_16C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSMeshLODTriShape* Construct();           // sub_14156fc90
    SKD_METHOD char OnVisible(NiCullingProcess* cullProcess /* src: GUESS (low) */, unsigned int alphaGroupIndex /* src: GUESS (low) */);           // sub_14156fee0
    SKD_METHOD BSMeshLODTriShape* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1415700e0
    SKD_METHOD long long CopyMembers(BSMeshLODTriShape* dst /* src: GUESS (medium) */, NiCloningProcess* context /* src: GUESS (low) */); // sub_14156fa80
    static __declspec(noinline) BSMeshLODTriShape* CreateObject_14156fbd0(); // sub_14156fbd0
    SKD_METHOD unsigned GetStartIndex();                // sub_14156fcd0
    SKD_METHOD unsigned int GetNumPrimitivesAtLodMode(unsigned int countOrSlot /* src: GUESS (medium) */); // sub_14156fe50
    static __declspec(noinline) BSMeshLODTriShape* Create();      // sub_141570020
    SKD_METHOD bool HasDrawableLOD(unsigned flagsA /* src: GUESS (low) */, unsigned flagsB /* src: GUESS (low) */, bool doSecond /* src: GUESS (low) */); // sub_14156fd70
};

static_assert(sizeof(BSMeshLODTriShape) == 0x170, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, _refCount) == 0x08, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, unk0C) == 0x0C, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, name) == 0x10, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, controllers) == 0x18, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, extra) == 0x20, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, extraDataSize) == 0x28, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, maxSize) == 0x2A, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, pad2C) == 0x2C, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, parent) == 0x30, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, parentIndex) == 0x38, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, unk3C) == 0x3C, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, collisionObject) == 0x40, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, local) == 0x48, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, world) == 0x7C, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, previousWorld) == 0xB0, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, worldBound) == 0xE4, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, flags) == 0xF4, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, userData) == 0xF8, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, fadeAmount) == 0x100, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, lastUpdatedFrameCounter) == 0x104, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, lodMode) == 0x108, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, flags02) == 0x109, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, unk10A) == 0x10A, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, pad10C) == 0x10C, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, modelBound) == 0x110, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, alphaProperty) == 0x120, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, shaderProperty) == 0x128, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, skinInstance) == 0x130, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, rendererData) == 0x138, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, particleDataBlock) == 0x140, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, vertexDesc) == 0x148, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, type) == 0x150, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, pad151) == 0x151, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, pad152) == 0x152, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, pad154) == 0x154, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, triangleCount) == 0x158, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, vertexCount) == 0x15A, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, pad15C) == 0x15C, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, lod0TriangleCount) == 0x160, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, lod1TriangleCount) == 0x164, "BSMeshLODTriShape layout");
static_assert(offsetof(BSMeshLODTriShape, lod2TriangleCount) == 0x168, "BSMeshLODTriShape layout");
