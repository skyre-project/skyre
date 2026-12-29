// BSMultiIndexTriShape -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSMultiIndexTriShape/BSMultiIndexTriShape.cpp, src/game/misc/BSMultiIndexTriShape/BSMultiIndexTriShape_p2.cpp;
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
struct BSMultiIndexTriShape;

struct NiCloningProcess;  // classhdr: method type
struct BSMultiIndexTriShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSMultiIndexTriShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSMultiIndexTriShape* self);
    /* 002 */ void* (*GetRTTI)(BSMultiIndexTriShape* self);
    /* 003 */ NiNode* (*AsNode)(BSMultiIndexTriShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSMultiIndexTriShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSMultiIndexTriShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSMultiIndexTriShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSMultiIndexTriShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSMultiIndexTriShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSMultiIndexTriShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSMultiIndexTriShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSMultiIndexTriShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSMultiIndexTriShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSMultiIndexTriShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSMultiIndexTriShape* self);
    /* 00F */ void* (*AsNiTriShape)(BSMultiIndexTriShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSMultiIndexTriShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSMultiIndexTriShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSMultiIndexTriShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSMultiIndexTriShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSMultiIndexTriShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSMultiIndexTriShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSMultiIndexTriShape* self);
    /* 017 */ NiObject* (*CreateClone)(BSMultiIndexTriShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSMultiIndexTriShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSMultiIndexTriShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSMultiIndexTriShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSMultiIndexTriShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSMultiIndexTriShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSMultiIndexTriShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSMultiIndexTriShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSMultiIndexTriShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSMultiIndexTriShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSMultiIndexTriShape* self);
    /* 022 */ void* (*GetGroup)(BSMultiIndexTriShape* self);
    /* 023 */ void (*SetGroup)(BSMultiIndexTriShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSMultiIndexTriShape* self);
    /* 025 */ void (*UpdateControllers)(BSMultiIndexTriShape* self, void* data);
    /* 026 */ void (*PerformOp)(BSMultiIndexTriShape* self, void* func);
    /* 027 */ void (*AttachProperty)(BSMultiIndexTriShape* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSMultiIndexTriShape* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSMultiIndexTriShape* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSMultiIndexTriShape* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSMultiIndexTriShape* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSMultiIndexTriShape* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSMultiIndexTriShape* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSMultiIndexTriShape* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSMultiIndexTriShape* self);
    /* 030 */ void (*UpdateWorldData)(BSMultiIndexTriShape* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSMultiIndexTriShape* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSMultiIndexTriShape* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSMultiIndexTriShape* self);
    /* 034 */ void (*OnVisible)(BSMultiIndexTriShape* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ BSMultiIndexTriShape* (*AsMultiIndexTriShape)(BSMultiIndexTriShape* self);
    /* 036 */ BSSkinnedDecalTriShape* (*AsSkinnedDecalTriShape)(BSMultiIndexTriShape* self);
    /* 037 */ uint32_t (*GetVisibleGroupsTriangleCount)(BSMultiIndexTriShape* self);
};
static_assert(sizeof(BSMultiIndexTriShape_vtbl) == 0x1C0, "BSMultiIndexTriShape vtable");

struct BSMultiIndexTriShape : public BSTriShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMultiIndexTriShape();             // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1415755a0
    virtual SKD_METHOD BSMultiIndexTriShape* CreateClone(void* cloning /* src: GUESS (high) */) override; // slot 017  sub_141574e40
    virtual BSMultiIndexTriShape* AsMultiIndexTriShape() override; // slot 035  retail: sub_141575450

    // flat union member was: const BSMultiIndexTriShape_vtbl* vtbl;        // classhdr: vtable access

    void* altIndexBuffer;                     // 160  BSGraphics::IndexBuffer*
    uint32_t altPrimCount;                    // 168  std::uint32_t
    unsigned char materialProjection[0x40];            // 16C  REX::W32::XMFLOAT4X4
    uint32_t pad1AC;                          // 1AC  std::uint32_t
    BSShaderProperty* additionalShaderProperty; // 1B0  NiPointer<BSShaderProperty>
    uint8_t useAdditionalTriList;             // 1B8  std::uint8_t
    uint8_t pad1B9;                           // 1B9  std::uint8_t
    uint16_t pad1BA;                          // 1BA  std::uint16_t
    clib::NiColorA materialParams;            // 1BC  NiColorA
    float materialScale;                      // 1CC
    float normalDampener;                     // 1D0
    uint32_t unk1D4;                          // 1D4  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* Construct();                       // sub_141575190
    SKD_METHOD void* Destruct();                        // sub_1415751f0
    SKD_METHOD BSMultiIndexTriShape* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141575500
    SKD_METHOD __int64 CopyMembers(BSMultiIndexTriShape* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_141574f90
    SKD_METHOD void AddAdditionalTriList(int aiPrimitiveCount /* name src: FO4_PDB */, void* apIndexBuffer /* name src: FO4_PDB */); // sub_141575270
    SKD_METHOD void RemoveAdditionalTriList();          // sub_1415752e0
    SKD_METHOD void CloneAdditionalShaderProperty(NiObject* src /* src: GUESS (medium) */); // sub_141575320
    SKD_METHOD void* Construct_141575020(BSTriShape* sourceShape /* src: GUESS (high) */); // sub_141575020
};

static_assert(sizeof(BSMultiIndexTriShape) == 0x1D8, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, _refCount) == 0x08, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, unk0C) == 0x0C, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, name) == 0x10, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, controllers) == 0x18, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, extra) == 0x20, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, extraDataSize) == 0x28, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, maxSize) == 0x2A, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, pad2C) == 0x2C, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, parent) == 0x30, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, parentIndex) == 0x38, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, unk3C) == 0x3C, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, collisionObject) == 0x40, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, local) == 0x48, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, world) == 0x7C, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, previousWorld) == 0xB0, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, worldBound) == 0xE4, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, flags) == 0xF4, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, userData) == 0xF8, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, fadeAmount) == 0x100, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, lastUpdatedFrameCounter) == 0x104, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, lodMode) == 0x108, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, flags02) == 0x109, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, unk10A) == 0x10A, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, pad10C) == 0x10C, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, modelBound) == 0x110, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, alphaProperty) == 0x120, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, shaderProperty) == 0x128, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, skinInstance) == 0x130, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, rendererData) == 0x138, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, particleDataBlock) == 0x140, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, vertexDesc) == 0x148, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, type) == 0x150, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, pad151) == 0x151, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, pad152) == 0x152, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, pad154) == 0x154, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, triangleCount) == 0x158, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, vertexCount) == 0x15A, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, pad15C) == 0x15C, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, altIndexBuffer) == 0x160, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, altPrimCount) == 0x168, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, materialProjection) == 0x16C, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, pad1AC) == 0x1AC, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, additionalShaderProperty) == 0x1B0, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, useAdditionalTriList) == 0x1B8, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, pad1B9) == 0x1B9, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, pad1BA) == 0x1BA, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, materialParams) == 0x1BC, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, materialScale) == 0x1CC, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, normalDampener) == 0x1D0, "BSMultiIndexTriShape layout");
static_assert(offsetof(BSMultiIndexTriShape, unk1D4) == 0x1D4, "BSMultiIndexTriShape layout");
