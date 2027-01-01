// BSSegmentedTriShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSegmentedTriShape/BSSegmentedTriShape.cpp;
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
struct BSSegmentedTriShape;

struct BSSegmentedTriShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSSegmentedTriShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSSegmentedTriShape* self);
    /* 002 */ void* (*GetRTTI)(BSSegmentedTriShape* self);
    /* 003 */ NiNode* (*AsNode)(BSSegmentedTriShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSSegmentedTriShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSSegmentedTriShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSSegmentedTriShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSSegmentedTriShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSSegmentedTriShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSSegmentedTriShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSSegmentedTriShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSSegmentedTriShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSSegmentedTriShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSSegmentedTriShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSSegmentedTriShape* self);
    /* 00F */ void* (*AsNiTriShape)(BSSegmentedTriShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSSegmentedTriShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSSegmentedTriShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSSegmentedTriShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSSegmentedTriShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSSegmentedTriShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSSegmentedTriShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSSegmentedTriShape* self);
    /* 017 */ NiObject* (*CreateClone)(BSSegmentedTriShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSSegmentedTriShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSSegmentedTriShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSSegmentedTriShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSSegmentedTriShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSSegmentedTriShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSSegmentedTriShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSSegmentedTriShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSSegmentedTriShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSSegmentedTriShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSSegmentedTriShape* self);
    /* 022 */ void* (*GetGroup)(BSSegmentedTriShape* self);
    /* 023 */ void (*SetGroup)(BSSegmentedTriShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSSegmentedTriShape* self);
    /* 025 */ void (*UpdateControllers)(BSSegmentedTriShape* self, void* data);
    /* 026 */ void (*PerformOp)(BSSegmentedTriShape* self, void* func);
    /* 027 */ void (*AttachProperty)(BSSegmentedTriShape* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSSegmentedTriShape* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSSegmentedTriShape* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSSegmentedTriShape* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSSegmentedTriShape* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSSegmentedTriShape* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSSegmentedTriShape* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSSegmentedTriShape* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSSegmentedTriShape* self);
    /* 030 */ void (*UpdateWorldData)(BSSegmentedTriShape* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSSegmentedTriShape* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSSegmentedTriShape* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSSegmentedTriShape* self);
    /* 034 */ void (*OnVisible)(BSSegmentedTriShape* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void* Unk_35;
    /* 036 */ void* RenderImmediate;  // src: FNV_XBOX_PDB
    /* 037 */ void* OnlyRenderImmediate;  // src: FNV_XBOX_PDB
    /* 038 */ void* ApplyTransform;  // src: FO4_PDB
    /* 039 */ void (*SetGeometryData)(BSSegmentedTriShape* self, NiGeometryData* unk1);
    /* 03A */ void* CalculateConsistency;  // src: FNV_XBOX_PDB
    /* 03B */ void* Unk_3B;
};
static_assert(sizeof(BSSegmentedTriShape_vtbl) == 0x1E0, "BSSegmentedTriShape vtable");

struct BSSegmentedTriShape : public NiTriShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSegmentedTriShape();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f1e520
    virtual BSSegmentedTriShape* AsSegmentedTriShape() override; // slot 00A  retail: sub_140f1e530
    virtual SKD_METHOD NiObject* CreateClone(void* cloningProcess__p) override; // slot 017  sub_140f1d700
    virtual void LoadBinary(NiStream* a2) override;     // slot 018  retail: sub_140f1da70
    virtual void LinkObject(NiStream* stream /* src: GUESS (high) */) override; // slot 019  retail: sub_140f1dc90
    virtual bool RegisterStreamables(NiStream* stream /* src: GUESS (high) */) override; // slot 01A  retail: sub_140f1dca0
    virtual SKD_METHOD void SaveBinary(NiStream* streamCtx /* src: GUESS (medium) */) override; // slot 01B  sub_140f1dcb0
    virtual bool IsEqual(NiObject* other /* src: GUESS (high) */) override; // slot 01C  retail: sub_140f1ddf0
    virtual SKD_METHOD void OnVisible(NiCullingProcess* process, int32_t alphaGroupIndex) override; // slot 034  sub_140f1e320

    // flat union member was: const BSSegmentedTriShape_vtbl* vtbl;         // classhdr: vtable access

    void* segmentDataSegments;                // 138  // src: FO4_PDB (confidence: high) BSSegmentedTriShape::SegmentData.pSegments (the segment record array, loaded, cloned and freed on destruction)
    uint32_t segmentDataNumSegments;          // 140  std::uint32_t  // src: FO4_PDB (confidence: medium) BSSegmentedTriShape::SegmentData.uiNumSegments (record count read and written by load and save, bounds the segment array)
    uint32_t activeSegmentCount;              // 144  std::uint32_t  // src: GUESS (confidence: medium) (OnVisible only draws when it is above 0; reset along with segmentDataNumSegments)
    uint16_t unk148;                          // 148  std::uint16_t
    unsigned char _pad_14A[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* LoadBinary_140f1da70(NiStream* loadStream /* src: GUESS (high) */); // sub_140f1da70
    __declspec(noinline) void Destruct();                         // sub_140f1e010
    SKD_METHOD BSSegmentedTriShape* Construct();           // sub_140f1e380
    __declspec(noinline) BSSegmentedTriShape* DeletingDtor(unsigned int freeStorage /* src: GUESS (medium) */);       // sub_140f1e490
    SKD_METHOD void CopyMembers_140f1d900(void* dst__p, void* unused /* src: GUESS (low) */); // sub_140f1d900
    static __declspec(noinline) BSSegmentedTriShape* CreateObject_140f1de00(); // sub_140f1de00
    static __declspec(noinline) BSSegmentedTriShape* Create();    // sub_140f1e3c0
};

static_assert(sizeof(BSSegmentedTriShape) == 0x150, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, _refCount) == 0x08, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, unk0C) == 0x0C, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, name) == 0x10, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, controllers) == 0x18, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, extra) == 0x20, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, extraDataSize) == 0x28, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, maxSize) == 0x2A, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, pad2C) == 0x2C, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, parent) == 0x30, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, parentIndex) == 0x38, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, unk3C) == 0x3C, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, collisionObject) == 0x40, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, local) == 0x48, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, world) == 0x7C, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, previousWorld) == 0xB0, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, worldBound) == 0xE4, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, flags) == 0xF4, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, userData) == 0xF8, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, fadeAmount) == 0x100, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, lastUpdatedFrameCounter) == 0x104, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, lodMode) == 0x108, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, flags02) == 0x109, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, unk10A) == 0x10A, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, pad10C) == 0x10C, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, spPropertyState) == 0x110, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, spEffectState) == 0x118, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, spModelData) == 0x120, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, spSkinInstance) == 0x128, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, unk130) == 0x130, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, segmentDataSegments) == 0x138, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, segmentDataNumSegments) == 0x140, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, activeSegmentCount) == 0x144, "BSSegmentedTriShape layout");
static_assert(offsetof(BSSegmentedTriShape, unk148) == 0x148, "BSSegmentedTriShape layout");
