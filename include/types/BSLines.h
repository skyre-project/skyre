// BSLines -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSLines.cpp;
// keep it in step with the class file.
// REAL BASES: BSGeometry at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSGeometry=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSGeometry.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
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
struct BSLines;

struct BSLines_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLines* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSLines* self);
    /* 002 */ void* (*GetRTTI)(BSLines* self);
    /* 003 */ NiNode* (*AsNode)(BSLines* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSLines* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSLines* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSLines* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSLines* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSLines* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSLines* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSLines* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSLines* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSLines* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSLines* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSLines* self);
    /* 00F */ void* (*AsNiTriShape)(BSLines* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSLines* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSLines* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSLines* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSLines* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSLines* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSLines* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSLines* self);
    /* 017 */ NiObject* (*CreateClone)(BSLines* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSLines* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSLines* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSLines* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSLines* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSLines* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSLines* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSLines* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSLines* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSLines* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSLines* self);
    /* 022 */ void* (*GetGroup)(BSLines* self);
    /* 023 */ void (*SetGroup)(BSLines* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSLines* self);
    /* 025 */ void (*UpdateControllers)(BSLines* self, void* data);
    /* 026 */ void (*PerformOp)(BSLines* self, void* func);
    /* 027 */ void (*AttachProperty)(BSLines* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSLines* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSLines* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSLines* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSLines* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSLines* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSLines* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSLines* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSLines* self);
    /* 030 */ void (*UpdateWorldData)(BSLines* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSLines* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSLines* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSLines* self);
    /* 034 */ void (*OnVisible)(BSLines* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ BSMultiIndexTriShape* (*AsMultiIndexTriShape)(BSLines* self);
    /* 036 */ BSSkinnedDecalTriShape* (*AsSkinnedDecalTriShape)(BSLines* self);
    /* 037 */ uint32_t (*GetVisibleGroupsTriangleCount)(BSLines* self);
};
static_assert(sizeof(BSLines_vtbl) == 0x1C0, "BSLines vtable");

struct Struct_140efc040;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct BSLines : public BSGeometry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLines();                          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141570d30
    virtual BSLines* AsLinesGeom() override;            // slot 011  retail: sub_141570d40
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1415709f0

    // flat union member was: const BSLines_vtbl* vtbl;                     // classhdr: vtable access

    uint16_t lineCount;                       // 158  std::uint16_t  // src: FO4_PDB (confidence: high) BSLines::usLineCount (copied with the vertex count in CopyMembers and doubled for the index count)
    uint16_t vertexCount;                     // 15A  std::uint16_t  // src: FO4_PDB (confidence: high) BSLines::usVertexCount (copied after the line count and used as the dynamic vertex count in both games)
    unsigned char _pad_15C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLines* Construct_141570bc0(void* ctorArg1 /* src: GUESS (low) */, void* ctorArg2 /* src: GUESS (low) */, short value15a /* src: GUESS (medium) */, short value158 /* src: GUESS (medium) */); // sub_141570bc0
    SKD_METHOD BSLines* Construct_141570c10();          // sub_141570c10
    __declspec(noinline) void Destruct();                         // sub_141570c50
    SKD_METHOD BSLines* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_141570cb0
    SKD_METHOD __int64 CopyMembers_141570b30(Struct_140efc040* dst /* src: GUESS (low) */, NiCloningProcess* extra /* src: GUESS (low) */); // sub_141570b30
    SKD_METHOD void* CreateClone_1415709f0(NiCloningProcess* cloningProcess /* src: GUESS (high) */); // sub_1415709f0
};

static_assert(sizeof(BSLines) == 0x160, "BSLines layout");
static_assert(offsetof(BSLines, _refCount) == 0x08, "BSLines layout");
static_assert(offsetof(BSLines, unk0C) == 0x0C, "BSLines layout");
static_assert(offsetof(BSLines, name) == 0x10, "BSLines layout");
static_assert(offsetof(BSLines, controllers) == 0x18, "BSLines layout");
static_assert(offsetof(BSLines, extra) == 0x20, "BSLines layout");
static_assert(offsetof(BSLines, extraDataSize) == 0x28, "BSLines layout");
static_assert(offsetof(BSLines, maxSize) == 0x2A, "BSLines layout");
static_assert(offsetof(BSLines, pad2C) == 0x2C, "BSLines layout");
static_assert(offsetof(BSLines, parent) == 0x30, "BSLines layout");
static_assert(offsetof(BSLines, parentIndex) == 0x38, "BSLines layout");
static_assert(offsetof(BSLines, unk3C) == 0x3C, "BSLines layout");
static_assert(offsetof(BSLines, collisionObject) == 0x40, "BSLines layout");
static_assert(offsetof(BSLines, local) == 0x48, "BSLines layout");
static_assert(offsetof(BSLines, world) == 0x7C, "BSLines layout");
static_assert(offsetof(BSLines, previousWorld) == 0xB0, "BSLines layout");
static_assert(offsetof(BSLines, worldBound) == 0xE4, "BSLines layout");
static_assert(offsetof(BSLines, flags) == 0xF4, "BSLines layout");
static_assert(offsetof(BSLines, userData) == 0xF8, "BSLines layout");
static_assert(offsetof(BSLines, fadeAmount) == 0x100, "BSLines layout");
static_assert(offsetof(BSLines, lastUpdatedFrameCounter) == 0x104, "BSLines layout");
static_assert(offsetof(BSLines, lodMode) == 0x108, "BSLines layout");
static_assert(offsetof(BSLines, flags02) == 0x109, "BSLines layout");
static_assert(offsetof(BSLines, unk10A) == 0x10A, "BSLines layout");
static_assert(offsetof(BSLines, pad10C) == 0x10C, "BSLines layout");
static_assert(offsetof(BSLines, modelBound) == 0x110, "BSLines layout");
static_assert(offsetof(BSLines, alphaProperty) == 0x120, "BSLines layout");
static_assert(offsetof(BSLines, shaderProperty) == 0x128, "BSLines layout");
static_assert(offsetof(BSLines, skinInstance) == 0x130, "BSLines layout");
static_assert(offsetof(BSLines, rendererData) == 0x138, "BSLines layout");
static_assert(offsetof(BSLines, particleDataBlock) == 0x140, "BSLines layout");
static_assert(offsetof(BSLines, vertexDesc) == 0x148, "BSLines layout");
static_assert(offsetof(BSLines, type) == 0x150, "BSLines layout");
static_assert(offsetof(BSLines, pad151) == 0x151, "BSLines layout");
static_assert(offsetof(BSLines, pad152) == 0x152, "BSLines layout");
static_assert(offsetof(BSLines, pad154) == 0x154, "BSLines layout");
static_assert(offsetof(BSLines, lineCount) == 0x158, "BSLines layout");
static_assert(offsetof(BSLines, vertexCount) == 0x15A, "BSLines layout");
