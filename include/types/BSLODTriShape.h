// BSLODTriShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSLODTriShape/BSLODTriShape.cpp, src/game/misc/BSLODTriShape/BSLODTriShape_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiTriShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiTriShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiTriShape.h"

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
struct BSLODTriShape;

struct BSLODTriShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLODTriShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSLODTriShape* self);
    /* 002 */ void* (*GetRTTI)(BSLODTriShape* self);
    /* 003 */ NiNode* (*AsNode)(BSLODTriShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSLODTriShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSLODTriShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSLODTriShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSLODTriShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSLODTriShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSLODTriShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSLODTriShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSLODTriShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSLODTriShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSLODTriShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSLODTriShape* self);
    /* 00F */ void* (*AsNiTriShape)(BSLODTriShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSLODTriShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSLODTriShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSLODTriShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSLODTriShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSLODTriShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSLODTriShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSLODTriShape* self);
    /* 017 */ NiObject* (*CreateClone)(BSLODTriShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSLODTriShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSLODTriShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSLODTriShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSLODTriShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSLODTriShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSLODTriShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSLODTriShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSLODTriShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSLODTriShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSLODTriShape* self);
    /* 022 */ void* (*GetGroup)(BSLODTriShape* self);
    /* 023 */ void (*SetGroup)(BSLODTriShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSLODTriShape* self);
    /* 025 */ void (*UpdateControllers)(BSLODTriShape* self, void* data);
    /* 026 */ void (*PerformOp)(BSLODTriShape* self, void* func);
    /* 027 */ void (*AttachProperty)(BSLODTriShape* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSLODTriShape* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSLODTriShape* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSLODTriShape* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSLODTriShape* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSLODTriShape* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSLODTriShape* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSLODTriShape* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSLODTriShape* self);
    /* 030 */ void (*UpdateWorldData)(BSLODTriShape* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSLODTriShape* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSLODTriShape* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSLODTriShape* self);
    /* 034 */ void (*OnVisible)(BSLODTriShape* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void* Unk_35;
    /* 036 */ void* RenderImmediate;  // src: FNV_XBOX_PDB
    /* 037 */ void* OnlyRenderImmediate;  // src: FNV_XBOX_PDB
    /* 038 */ void* ApplyTransform;  // src: FO4_PDB
    /* 039 */ void (*SetGeometryData)(BSLODTriShape* self, NiGeometryData* unk1);
    /* 03A */ void* CalculateConsistency;  // src: FNV_XBOX_PDB
    /* 03B */ void* Unk_3B;
};
static_assert(sizeof(BSLODTriShape_vtbl) == 0x1E0, "BSLODTriShape vtable");

struct BSLODTriShape : public NiTriShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLODTriShape();                    // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f1b900
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (high) */) override; // slot 017  sub_140f1b1c0
    virtual void LoadBinary(NiStream* a2) override;     // slot 018  retail: sub_140f1b330
    virtual void LinkObject(NiStream* stream /* src: GUESS (high) */) override; // slot 019  retail: sub_140f1b390
    virtual bool RegisterStreamables(NiStream* stream /* src: GUESS (high) */) override; // slot 01A  retail: sub_140f1b3a0
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_140f1b3b0
    virtual bool IsEqual(NiObject* other /* src: GUESS (high) */) override; // slot 01C  retail: sub_140f1b410
    virtual void GetRenderableTris() override;          // slot 036  retail: sub_140f1b600

    // flat union member was: const BSLODTriShape_vtbl* vtbl;               // classhdr: vtable access

    int32_t lod0TriangleCount;                // 138  std::int32_t  // src: GUESS (confidence: high) (first of three per-level triangle counts that GetStartIndex adds up)
    int32_t lod1TriangleCount;                // 13C  std::int32_t  // src: GUESS (confidence: high) (second of three per-level triangle counts that GetStartIndex adds up)
    int32_t lod2TriangleCount;                // 140  std::int32_t  // src: GUESS (confidence: high) (third of the three per-level triangle counts, loaded from the NIF)
    unsigned char _pad_144[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadBinary_140f1b330(NiStream* kStream /* name src: FO4_PDB */); // sub_140f1b330
    SKD_METHOD void SaveBinary_140f1b3b0(NiStream* kStream /* name src: FO4_PDB */); // sub_140f1b3b0
    SKD_METHOD BSLODTriShape* Construct_140f1b4e0(NiSkinInstance* baseArg /* src: GUESS (low) */, const uint32_t* initData /* src: GUESS (medium) */); // sub_140f1b4e0
    SKD_METHOD BSLODTriShape* Construct_140f1b540();    // sub_140f1b540
    SKD_METHOD BSLODTriShape* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140f1b8c0
    SKD_METHOD __int64 CopyMembers(BSLODTriShape* dest /* src: GUESS (medium) */, __int64 context /* src: GUESS (low) */); // sub_140f1b2d0
    SKD_METHOD int GetStartIndex();                     // sub_140f1b570
    SKD_METHOD bool GetRenderable(unsigned int flagsA /* src: GUESS (medium) */, unsigned int flagsB /* src: GUESS (medium) */, bool checkB /* src: GUESS (low) */); // sub_140f1b610
    SKD_METHOD unsigned GetNumPrimitivesAtLodMode(unsigned mode); // sub_140f1b6f0
    static SKD_METHOD BSLODTriShape* CreateObject();    // sub_140f1b420
    static __declspec(noinline) BSLODTriShape* Create();          // sub_140f1b780
};

static_assert(sizeof(BSLODTriShape) == 0x148, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, _refCount) == 0x08, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, unk0C) == 0x0C, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, name) == 0x10, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, controllers) == 0x18, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, extra) == 0x20, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, extraDataSize) == 0x28, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, maxSize) == 0x2A, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, pad2C) == 0x2C, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, parent) == 0x30, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, parentIndex) == 0x38, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, unk3C) == 0x3C, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, collisionObject) == 0x40, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, local) == 0x48, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, world) == 0x7C, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, previousWorld) == 0xB0, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, worldBound) == 0xE4, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, flags) == 0xF4, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, userData) == 0xF8, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, fadeAmount) == 0x100, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, lastUpdatedFrameCounter) == 0x104, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, lodMode) == 0x108, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, flags02) == 0x109, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, unk10A) == 0x10A, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, pad10C) == 0x10C, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, spPropertyState) == 0x110, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, spEffectState) == 0x118, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, spModelData) == 0x120, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, spSkinInstance) == 0x128, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, unk130) == 0x130, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, lod0TriangleCount) == 0x138, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, lod1TriangleCount) == 0x13C, "BSLODTriShape layout");
static_assert(offsetof(BSLODTriShape, lod2TriangleCount) == 0x140, "BSLODTriShape layout");
