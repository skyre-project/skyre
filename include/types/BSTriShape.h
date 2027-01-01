// BSTriShape -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTriShape/BSTriShape.cpp, src/engine/bscore/BSTriShape/BSTriShape_p2.cpp;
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
struct BSLines;
struct BSMultiBoundNode;
struct BSMultiIndexTriShape;
struct BSSegmentedTriShape;
struct BSShaderProperty;
struct BSSkinnedDecalTriShape;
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
struct BSTriShape;

struct NiCloningProcess;  // classhdr: method type
struct BSTriShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTriShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSTriShape* self);
    /* 002 */ void* (*GetRTTI)(BSTriShape* self);
    /* 003 */ NiNode* (*AsNode)(BSTriShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSTriShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSTriShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSTriShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSTriShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSTriShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSTriShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSTriShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSTriShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSTriShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSTriShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSTriShape* self);
    /* 00F */ void* (*AsNiTriShape)(BSTriShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSTriShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSTriShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSTriShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSTriShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSTriShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSTriShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSTriShape* self);
    /* 017 */ NiObject* (*CreateClone)(BSTriShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSTriShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSTriShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSTriShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSTriShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSTriShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSTriShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSTriShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSTriShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSTriShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSTriShape* self);
    /* 022 */ void* (*GetGroup)(BSTriShape* self);
    /* 023 */ void (*SetGroup)(BSTriShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSTriShape* self);
    /* 025 */ void (*UpdateControllers)(BSTriShape* self, void* data);
    /* 026 */ void (*PerformOp)(BSTriShape* self, void* func);
    /* 027 */ void (*AttachProperty)(BSTriShape* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSTriShape* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSTriShape* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSTriShape* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSTriShape* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSTriShape* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSTriShape* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSTriShape* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSTriShape* self);
    /* 030 */ void (*UpdateWorldData)(BSTriShape* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSTriShape* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSTriShape* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSTriShape* self);
    /* 034 */ void (*OnVisible)(BSTriShape* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ BSMultiIndexTriShape* (*AsMultiIndexTriShape)(BSTriShape* self);
    /* 036 */ BSSkinnedDecalTriShape* (*AsSkinnedDecalTriShape)(BSTriShape* self);
    /* 037 */ uint32_t (*GetVisibleGroupsTriangleCount)(BSTriShape* self);
};
static_assert(sizeof(BSTriShape_vtbl) == 0x1C0, "BSTriShape vtable");

struct BSTriShape : public BSGeometry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTriShape();                       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ef2620
    virtual BSTriShape* AsTriShape() override;          // slot 009  retail: sub_14026d4d0
    virtual SKD_METHOD NiObject* CreateClone(void* cloningProcess /* src: GUESS (medium) */) override; // slot 017  sub_140ef1a60
    virtual void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  retail: sub_140ef1c30
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140ef1e30
    virtual bool RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01A  retail: sub_140ef1e40
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140ef1e50
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140ef2120

    // flat union member was: const BSTriShape_vtbl* vtbl;                  // classhdr: vtable access

    uint16_t triangleCount;                   // 158  std::uint16_t
    uint16_t vertexCount;                     // 15A  std::uint16_t
    uint32_t pad15C;                          // 15C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long LoadBinary_140ef1c30(NiStream* stream /* src: GUESS (medium) */); // sub_140ef1c30
    SKD_METHOD BSTriShape* Construct_140ef2200(__int64 ctorArg2 /* src: GUESS (low) */, __int64 ctorArg3 /* src: GUESS (low) */, short vertexCount /* src: GUESS (medium) */, short triangleCount /* src: GUESS (medium) */); // sub_140ef2200
    SKD_METHOD BSTriShape* Construct_140ef2250();       // sub_140ef2250
    SKD_METHOD void Destruct_140ef2290();               // sub_140ef2290
    SKD_METHOD void Destruct_140ef24d0();               // sub_140ef24d0
    __declspec(noinline) BSTriShape* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140ef25a0
    SKD_METHOD long long CopyMembers(BSTriShape* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140ef1ba0
    static SKD_METHOD void* CreateObject();             // sub_140ef2130
};

static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape layout");
static_assert(offsetof(BSTriShape, _refCount) == 0x08, "BSTriShape layout");
static_assert(offsetof(BSTriShape, unk0C) == 0x0C, "BSTriShape layout");
static_assert(offsetof(BSTriShape, name) == 0x10, "BSTriShape layout");
static_assert(offsetof(BSTriShape, controllers) == 0x18, "BSTriShape layout");
static_assert(offsetof(BSTriShape, extra) == 0x20, "BSTriShape layout");
static_assert(offsetof(BSTriShape, extraDataSize) == 0x28, "BSTriShape layout");
static_assert(offsetof(BSTriShape, maxSize) == 0x2A, "BSTriShape layout");
static_assert(offsetof(BSTriShape, pad2C) == 0x2C, "BSTriShape layout");
static_assert(offsetof(BSTriShape, parent) == 0x30, "BSTriShape layout");
static_assert(offsetof(BSTriShape, parentIndex) == 0x38, "BSTriShape layout");
static_assert(offsetof(BSTriShape, unk3C) == 0x3C, "BSTriShape layout");
static_assert(offsetof(BSTriShape, collisionObject) == 0x40, "BSTriShape layout");
static_assert(offsetof(BSTriShape, local) == 0x48, "BSTriShape layout");
static_assert(offsetof(BSTriShape, world) == 0x7C, "BSTriShape layout");
static_assert(offsetof(BSTriShape, previousWorld) == 0xB0, "BSTriShape layout");
static_assert(offsetof(BSTriShape, worldBound) == 0xE4, "BSTriShape layout");
static_assert(offsetof(BSTriShape, flags) == 0xF4, "BSTriShape layout");
static_assert(offsetof(BSTriShape, userData) == 0xF8, "BSTriShape layout");
static_assert(offsetof(BSTriShape, fadeAmount) == 0x100, "BSTriShape layout");
static_assert(offsetof(BSTriShape, lastUpdatedFrameCounter) == 0x104, "BSTriShape layout");
static_assert(offsetof(BSTriShape, lodMode) == 0x108, "BSTriShape layout");
static_assert(offsetof(BSTriShape, flags02) == 0x109, "BSTriShape layout");
static_assert(offsetof(BSTriShape, unk10A) == 0x10A, "BSTriShape layout");
static_assert(offsetof(BSTriShape, pad10C) == 0x10C, "BSTriShape layout");
static_assert(offsetof(BSTriShape, modelBound) == 0x110, "BSTriShape layout");
static_assert(offsetof(BSTriShape, alphaProperty) == 0x120, "BSTriShape layout");
static_assert(offsetof(BSTriShape, shaderProperty) == 0x128, "BSTriShape layout");
static_assert(offsetof(BSTriShape, skinInstance) == 0x130, "BSTriShape layout");
static_assert(offsetof(BSTriShape, rendererData) == 0x138, "BSTriShape layout");
static_assert(offsetof(BSTriShape, particleDataBlock) == 0x140, "BSTriShape layout");
static_assert(offsetof(BSTriShape, vertexDesc) == 0x148, "BSTriShape layout");
static_assert(offsetof(BSTriShape, type) == 0x150, "BSTriShape layout");
static_assert(offsetof(BSTriShape, pad151) == 0x151, "BSTriShape layout");
static_assert(offsetof(BSTriShape, pad152) == 0x152, "BSTriShape layout");
static_assert(offsetof(BSTriShape, pad154) == 0x154, "BSTriShape layout");
static_assert(offsetof(BSTriShape, triangleCount) == 0x158, "BSTriShape layout");
static_assert(offsetof(BSTriShape, vertexCount) == 0x15A, "BSTriShape layout");
static_assert(offsetof(BSTriShape, pad15C) == 0x15C, "BSTriShape layout");
