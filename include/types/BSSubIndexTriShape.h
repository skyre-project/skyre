// BSSubIndexTriShape -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSubIndexTriShape/BSSubIndexTriShape.cpp, src/game/misc/BSSubIndexTriShape/BSSubIndexTriShape_p2.cpp;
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
struct SegmentData;
struct TESObjectREFR;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct BSSubIndexTriShape;

struct BSGraphicsBufferPairRecord;  // classhdr: method type
struct BSSubIndexTriShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSSubIndexTriShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSSubIndexTriShape* self);
    /* 002 */ void* (*GetRTTI)(BSSubIndexTriShape* self);
    /* 003 */ NiNode* (*AsNode)(BSSubIndexTriShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSSubIndexTriShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSSubIndexTriShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSSubIndexTriShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSSubIndexTriShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSSubIndexTriShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSSubIndexTriShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSSubIndexTriShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSSubIndexTriShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSSubIndexTriShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSSubIndexTriShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSSubIndexTriShape* self);
    /* 00F */ void* (*AsNiTriShape)(BSSubIndexTriShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSSubIndexTriShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSSubIndexTriShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSSubIndexTriShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSSubIndexTriShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSSubIndexTriShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSSubIndexTriShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSSubIndexTriShape* self);
    /* 017 */ NiObject* (*CreateClone)(BSSubIndexTriShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSSubIndexTriShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSSubIndexTriShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSSubIndexTriShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSSubIndexTriShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSSubIndexTriShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSSubIndexTriShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSSubIndexTriShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSSubIndexTriShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSSubIndexTriShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSSubIndexTriShape* self);
    /* 022 */ void* (*GetGroup)(BSSubIndexTriShape* self);
    /* 023 */ void (*SetGroup)(BSSubIndexTriShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSSubIndexTriShape* self);
    /* 025 */ void (*UpdateControllers)(BSSubIndexTriShape* self, void* data);
    /* 026 */ void (*PerformOp)(BSSubIndexTriShape* self, void* func);
    /* 027 */ void (*AttachProperty)(BSSubIndexTriShape* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSSubIndexTriShape* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSSubIndexTriShape* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSSubIndexTriShape* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSSubIndexTriShape* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSSubIndexTriShape* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSSubIndexTriShape* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSSubIndexTriShape* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSSubIndexTriShape* self);
    /* 030 */ void (*UpdateWorldData)(BSSubIndexTriShape* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSSubIndexTriShape* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSSubIndexTriShape* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSSubIndexTriShape* self);
    /* 034 */ void (*OnVisible)(BSSubIndexTriShape* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ BSMultiIndexTriShape* (*AsMultiIndexTriShape)(BSSubIndexTriShape* self);
    /* 036 */ BSSkinnedDecalTriShape* (*AsSkinnedDecalTriShape)(BSSubIndexTriShape* self);
    /* 037 */ uint32_t (*GetVisibleGroupsTriangleCount)(BSSubIndexTriShape* self);
};
static_assert(sizeof(BSSubIndexTriShape_vtbl) == 0x1C0, "BSSubIndexTriShape vtable");

struct BSDistantObjectLargeRefExtraData;  // classhdr: method type
struct BSSubIndexTriShape : public BSTriShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSubIndexTriShape();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ff6ba0
    virtual void* AsSubIndexTriShape() override;        // slot 00B  retail: sub_140ff6bb0
    virtual SKD_METHOD NiObject* CreateClone(void* cloningProcess /* src: GUESS (medium) */) override; // slot 017  sub_140ff5d10
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140ff60a0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140ff6310
    virtual bool RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01A  retail: sub_140ff6320
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_140ff6330
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140ff6470
    virtual __declspec(noinline) void OnVisible(NiCullingProcess* process /* src: GUESS (medium) */, int32_t alphaGroupIndex /* src: COMMONLIB (a_alphaGroupIndex) */) override; // slot 034  sub_140ff6990

    // flat union member was: const BSSubIndexTriShape_vtbl* vtbl;          // classhdr: vtable access

    SegmentData* segmentData;                 // 160
    uint32_t numSegments;                     // 168  std::uint32_t
    uint32_t unkSegCount;                     // 16C  std::uint32_t
    bool needsSegmentUpdate;                  // 170  // src: GUESS (confidence: high) (set when a segment's active flag is written; UpdateSegmentFlags returns early if clear)
    bool nonSegmented;                        // 171
    unsigned char _pad_172[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSSubIndexTriShape* Construct_140ff6550(BSGraphicsBufferPairRecord* baseArg2 /* src: GUESS (low) */, void* baseArg3 /* src: GUESS (low) */, short baseArg4 /* src: GUESS (low) */, int baseArg5 /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */); // sub_140ff6550
    SKD_METHOD void Destruct();                         // sub_140ff6610
    SKD_METHOD BSSubIndexTriShape* Construct_140ff69f0(); // sub_140ff69f0
    SKD_METHOD BSSubIndexTriShape* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);       // sub_140ff6b10
    SKD_METHOD unsigned ResetSegmentTable();            // sub_140ff6780
    SKD_METHOD bool UpdateSegmentActiveFlag(unsigned idx /* src: GUESS (medium) */); // sub_140ff6800
    SKD_METHOD void UpdateSegmentFlags();               // sub_140ff6850
    static SKD_METHOD void* Create();                   // sub_140ff6a40
    SKD_METHOD BSDistantObjectLargeRefExtraData* BSSubIndexTriShape_GetDistantObjectLargeRefExtraData(); // sub_140ff6da0
};

static_assert(sizeof(BSSubIndexTriShape) == 0x178, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, _refCount) == 0x08, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, unk0C) == 0x0C, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, name) == 0x10, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, controllers) == 0x18, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, extra) == 0x20, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, extraDataSize) == 0x28, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, maxSize) == 0x2A, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, pad2C) == 0x2C, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, parent) == 0x30, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, parentIndex) == 0x38, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, unk3C) == 0x3C, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, collisionObject) == 0x40, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, local) == 0x48, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, world) == 0x7C, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, previousWorld) == 0xB0, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, worldBound) == 0xE4, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, flags) == 0xF4, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, userData) == 0xF8, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, fadeAmount) == 0x100, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, lastUpdatedFrameCounter) == 0x104, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, lodMode) == 0x108, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, flags02) == 0x109, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, unk10A) == 0x10A, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, pad10C) == 0x10C, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, modelBound) == 0x110, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, alphaProperty) == 0x120, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, shaderProperty) == 0x128, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, skinInstance) == 0x130, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, rendererData) == 0x138, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, particleDataBlock) == 0x140, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, vertexDesc) == 0x148, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, type) == 0x150, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, pad151) == 0x151, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, pad152) == 0x152, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, pad154) == 0x154, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, triangleCount) == 0x158, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, vertexCount) == 0x15A, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, pad15C) == 0x15C, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, segmentData) == 0x160, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, numSegments) == 0x168, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, unkSegCount) == 0x16C, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, needsSegmentUpdate) == 0x170, "BSSubIndexTriShape layout");
static_assert(offsetof(BSSubIndexTriShape, nonSegmented) == 0x171, "BSSubIndexTriShape layout");
