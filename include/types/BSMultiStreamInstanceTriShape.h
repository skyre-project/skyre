// BSMultiStreamInstanceTriShape -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSMultiStreamInstanceTriShape/BSMultiStreamInstanceTriShape.cpp, src/game/misc/BSMultiStreamInstanceTriShape/BSMultiStreamInstanceTriShape_p2.cpp, src/game/misc/BSMultiStreamInstanceTriShape/BSMultiStreamInstanceTriShape_p3.cpp;
// keep it in step with the class file.
// REAL BASES: BSInstanceTriShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSInstanceTriShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSInstanceTriShape.h"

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
struct BSMultiStreamInstanceTriShape;

struct NiCloningProcess;  // classhdr: method type
struct Struct_140fe2ae0;  // classhdr: method type
struct Opaque_140fe2ff0_a2;  // classhdr: method type
struct Opaque_140fe3320_payload;  // classhdr: method type
struct BSMultiStreamInstanceTriShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSMultiStreamInstanceTriShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSMultiStreamInstanceTriShape* self);
    /* 002 */ void* (*GetRTTI)(BSMultiStreamInstanceTriShape* self);
    /* 003 */ NiNode* (*AsNode)(BSMultiStreamInstanceTriShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSMultiStreamInstanceTriShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSMultiStreamInstanceTriShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSMultiStreamInstanceTriShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSMultiStreamInstanceTriShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSMultiStreamInstanceTriShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSMultiStreamInstanceTriShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSMultiStreamInstanceTriShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSMultiStreamInstanceTriShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSMultiStreamInstanceTriShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSMultiStreamInstanceTriShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSMultiStreamInstanceTriShape* self);
    /* 00F */ void* (*AsNiTriShape)(BSMultiStreamInstanceTriShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSMultiStreamInstanceTriShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSMultiStreamInstanceTriShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSMultiStreamInstanceTriShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSMultiStreamInstanceTriShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSMultiStreamInstanceTriShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSMultiStreamInstanceTriShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSMultiStreamInstanceTriShape* self);
    /* 017 */ NiObject* (*CreateClone)(BSMultiStreamInstanceTriShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSMultiStreamInstanceTriShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSMultiStreamInstanceTriShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSMultiStreamInstanceTriShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSMultiStreamInstanceTriShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSMultiStreamInstanceTriShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSMultiStreamInstanceTriShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSMultiStreamInstanceTriShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSMultiStreamInstanceTriShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSMultiStreamInstanceTriShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSMultiStreamInstanceTriShape* self);
    /* 022 */ void* (*GetGroup)(BSMultiStreamInstanceTriShape* self);
    /* 023 */ void (*SetGroup)(BSMultiStreamInstanceTriShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSMultiStreamInstanceTriShape* self);
    /* 025 */ void (*UpdateControllers)(BSMultiStreamInstanceTriShape* self, void* data);
    /* 026 */ void (*PerformOp)(BSMultiStreamInstanceTriShape* self, void* func);
    /* 027 */ void (*AttachProperty)(BSMultiStreamInstanceTriShape* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSMultiStreamInstanceTriShape* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSMultiStreamInstanceTriShape* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSMultiStreamInstanceTriShape* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSMultiStreamInstanceTriShape* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSMultiStreamInstanceTriShape* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSMultiStreamInstanceTriShape* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSMultiStreamInstanceTriShape* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSMultiStreamInstanceTriShape* self);
    /* 030 */ void (*UpdateWorldData)(BSMultiStreamInstanceTriShape* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSMultiStreamInstanceTriShape* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSMultiStreamInstanceTriShape* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSMultiStreamInstanceTriShape* self);
    /* 034 */ void (*OnVisible)(BSMultiStreamInstanceTriShape* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ BSMultiIndexTriShape* (*AsMultiIndexTriShape)(BSMultiStreamInstanceTriShape* self);
    /* 036 */ BSSkinnedDecalTriShape* (*AsSkinnedDecalTriShape)(BSMultiStreamInstanceTriShape* self);
    /* 037 */ uint32_t (*GetVisibleGroupsTriangleCount)(BSMultiStreamInstanceTriShape* self);
    /* 038 */ void (*BeginAddingInstances)(BSMultiStreamInstanceTriShape* self, uint32_t numFloatsPerInstance);
    /* 039 */ void (*AddInstances)(BSMultiStreamInstanceTriShape* self, uint32_t numInstances, void* instanceData);
    /* 03A */ void (*DoneAddingInstances)(BSMultiStreamInstanceTriShape* self, void* instances);
    /* 03B */ bool (*GetIsAddingInstances)(BSMultiStreamInstanceTriShape* self);
    /* 03C */ uint32_t (*AddGroup)(BSMultiStreamInstanceTriShape* self, uint32_t numInstances, void* instanceData, uint32_t arg3, float arg4);
    /* 03D */ void (*RemoveGroup)(BSMultiStreamInstanceTriShape* self, uint32_t numInstance);
};
static_assert(sizeof(BSMultiStreamInstanceTriShape_vtbl) == 0x1F0, "BSMultiStreamInstanceTriShape vtable");

struct BSMultiStreamInstanceTriShape : public BSInstanceTriShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMultiStreamInstanceTriShape();    // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fe4430
    virtual SKD_METHOD NiObject* CreateClone(void* cloningProcess /* src: GUESS (medium) */) override; // slot 017  sub_140fe21f0
    virtual void OnVisible(NiCullingProcess* process, int32_t alphaGroupIndex) override; // slot 034  retail: sub_140fe3940
    virtual SKD_METHOD unsigned int GetVisibleGroupsTriangleCount() override; // slot 037  sub_140fe2710
    virtual SKD_METHOD void BeginAddingInstances(uint32_t numFloatsPerInstance /* src: COMMONLIB (vtable 038 BeginAddingInstances) */) override; // slot 038  sub_140fe2750
    virtual SKD_METHOD void AddInstances(uint32_t numInstances /* src: GUESS (medium) */, void* instanceData /* src: GUESS (medium) */) override; // slot 039  sub_140fe27c0
    virtual SKD_METHOD void DoneAddingInstances(void* instances__p /* src: GUESS (medium) */) override; // slot 03A  sub_140fe28b0
    virtual SKD_METHOD bool GetIsAddingInstances() override; // slot 03B  sub_140fe2ac0
    virtual uint32_t AddGroup(uint32_t numInstances, void* instanceData, uint32_t arg3, float arg4) override; // slot 03C  retail: sub_140fe2c80
    virtual void RemoveGroup(uint32_t numInstance) override; // slot 03D  retail: sub_140fe37a0

    // flat union member was: const BSMultiStreamInstanceTriShape_vtbl* vtbl; // classhdr: vtable access

    clib::BSTArray<void*> instanceGroups;     // 160  BSTArray<InstanceGroup*>
    uint32_t meshTriCount;                    // 178  std::uint32_t
    uint32_t maxInstancesPerGroup;            // 17C  std::uint32_t
    float renderDistance;                     // 180
    uint32_t unk184;                          // 184  std::uint32_t
    void* groupAlloc;                         // 188
    uint32_t instanceCount;                   // 190  std::uint32_t
    uint32_t instanceSize;                    // 194  std::uint32_t
    uint32_t activeGroupCount;                // 198  std::uint32_t
    unsigned char _pad_19C[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) char* Construct_140fe2380();             // sub_140fe2380
    SKD_METHOD BSMultiStreamInstanceTriShape* Construct_140fe2410(BSTriShape* source /* src: GUESS (low) */, unsigned int instanceFlags /* src: GUESS (low) */); // sub_140fe2410
    __declspec(noinline) BSMultiStreamInstanceTriShape* Construct_140fe2570(long long arg2 /* src: GUESS (low) */, long long arg3 /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */, unsigned int arg5 /* src: GUESS (low) */, unsigned int arg6 /* src: GUESS (low) */); // sub_140fe2570
    SKD_METHOD long long RemoveGroup_140fe37a0(unsigned int numInstance /* src: GUESS (high) */);           // sub_140fe37a0
    SKD_METHOD void* OnVisible(NiCullingProcess* proc, unsigned flags /* src: GUESS (medium) */);           // sub_140fe3940
    SKD_METHOD unsigned int CopyMembers(BSMultiStreamInstanceTriShape* dst /* src: GUESS (medium) */, NiCloningProcess* cloning /* src: GUESS (low) */); // sub_140fe2330
    SKD_METHOD unsigned AddGroup(Struct_140fe2ae0* instanceDesc /* src: GUESS (low) */, void* instanceData /* src: GUESS (low) */);         // sub_140fe2ae0
    SKD_METHOD unsigned AddGroup(Opaque_140fe2ff0_a2* stream /* src: GUESS (medium) */);        // sub_140fe2ff0
    SKD_METHOD long long AddGroupQueued(Struct_140fe2ae0* owner /* src: GUESS (low) */, void* data /* src: GUESS (low) */, void* extra /* src: GUESS (low) */);   // sub_140fe31b0
    SKD_METHOD void AddGroupQueued(unsigned int count /* src: GUESS (medium) */, unsigned short* verts /* src: GUESS (medium) */, unsigned int stride /* src: GUESS (medium) */, Opaque_140fe3320_payload* payload /* src: GUESS (low) */, float inflate /* src: GUESS (medium) */);      // sub_140fe3320
    SKD_METHOD long long SaveGroup(unsigned int instanceIndex /* src: GUESS (medium) */, char* resource /* src: GUESS (low) */, unsigned int instanceId /* src: GUESS (low) */, char swapBytes /* src: GUESS (medium) */);         // sub_140fe3870
    SKD_METHOD unsigned long long AddGroupQueued(char* srcRecord /* src: GUESS (low) */, unsigned long long entryTag /* src: GUESS (low) */);             // sub_140fe3610
    SKD_METHOD __int64 AddGroup_140fe2c80(unsigned int numInstances /* src: GUESS (high) */, unsigned short* instanceData /* src: GUESS (high) */, int stride /* src: GUESS (medium) */, float inflate /* src: GUESS (medium) */); // sub_140fe2c80
    static SKD_METHOD unsigned ProcessGroupAttachQueue(); // sub_140fe3b80
    SKD_METHOD void* Destruct_140fe4280(unsigned int flags); // sub_140fe4280
    static SKD_METHOD void RemoveFromGroupAttachQueue(BSMultiStreamInstanceTriShape* self); // sub_140fe3d60
    static SKD_METHOD void RemoveFromGroupAttachQueue_140fe3e90(unsigned long long key /* src: GUESS (medium) record key matched against +0x10 */); // sub_140fe3e90
};

static_assert(sizeof(BSMultiStreamInstanceTriShape) == 0x1A0, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, _refCount) == 0x08, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, unk0C) == 0x0C, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, name) == 0x10, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, controllers) == 0x18, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, extra) == 0x20, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, extraDataSize) == 0x28, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, maxSize) == 0x2A, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, pad2C) == 0x2C, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, parent) == 0x30, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, parentIndex) == 0x38, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, unk3C) == 0x3C, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, collisionObject) == 0x40, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, local) == 0x48, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, world) == 0x7C, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, previousWorld) == 0xB0, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, worldBound) == 0xE4, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, flags) == 0xF4, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, userData) == 0xF8, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, fadeAmount) == 0x100, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, lastUpdatedFrameCounter) == 0x104, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, lodMode) == 0x108, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, flags02) == 0x109, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, unk10A) == 0x10A, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, pad10C) == 0x10C, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, modelBound) == 0x110, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, alphaProperty) == 0x120, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, shaderProperty) == 0x128, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, skinInstance) == 0x130, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, rendererData) == 0x138, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, particleDataBlock) == 0x140, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, vertexDesc) == 0x148, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, type) == 0x150, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, pad151) == 0x151, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, pad152) == 0x152, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, pad154) == 0x154, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, triangleCount) == 0x158, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, vertexCount) == 0x15A, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, pad15C) == 0x15C, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, instanceGroups) == 0x160, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, meshTriCount) == 0x178, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, maxInstancesPerGroup) == 0x17C, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, renderDistance) == 0x180, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, unk184) == 0x184, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, groupAlloc) == 0x188, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, instanceCount) == 0x190, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, instanceSize) == 0x194, "BSMultiStreamInstanceTriShape layout");
static_assert(offsetof(BSMultiStreamInstanceTriShape, activeGroupCount) == 0x198, "BSMultiStreamInstanceTriShape layout");
