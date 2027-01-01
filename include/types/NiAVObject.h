// NiAVObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiAVObject/NiAVObject.cpp, src/netimmerse/NiMain/NiAVObject/NiAVObject_p2.cpp, src/netimmerse/NiMain/NiAVObject/NiAVObject_p3.cpp, src/netimmerse/NiMain/NiAVObject.cpp, src/netimmerse/NiMain/NiAVObject/NiAVObject_p4.cpp;
// keep it in step with the class file.
// REAL BASES: NiObjectNET at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiObjectNET=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiObjectNET.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiAlphaProperty;
struct NiCollisionObject;
struct NiControllerManager;
struct NiCullingProcess;
struct NiExtraData;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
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
struct NiAVObject;

struct Struct_1404cf2c0;  // classhdr: method type
struct NiUpdateData;  // classhdr: method type
struct ShadowSceneNode;  // classhdr: method type
struct BSMultiBoundRoom;  // classhdr: method type
struct PerformOpFunc;  // classhdr: method type
struct NiAVObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiAVObject* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiAVObject* self);
    /* 002 */ void* (*GetRTTI)(NiAVObject* self);
    /* 003 */ NiNode* (*AsNode)(NiAVObject* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiAVObject* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiAVObject* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiAVObject* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiAVObject* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiAVObject* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiAVObject* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiAVObject* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiAVObject* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiAVObject* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiAVObject* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiAVObject* self);
    /* 00F */ void* (*AsNiTriShape)(NiAVObject* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiAVObject* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiAVObject* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiAVObject* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiAVObject* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiAVObject* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiAVObject* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiAVObject* self);
    /* 017 */ NiObject* (*CreateClone)(NiAVObject* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiAVObject* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiAVObject* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiAVObject* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiAVObject* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiAVObject* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiAVObject* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiAVObject* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiAVObject* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiAVObject* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiAVObject* self);
    /* 022 */ void* (*GetGroup)(NiAVObject* self);
    /* 023 */ void (*SetGroup)(NiAVObject* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiAVObject* self);
    /* 025 */ void (*UpdateControllers)(NiAVObject* self, void* data);
    /* 026 */ void (*PerformOp)(NiAVObject* self, void* func);
    /* 027 */ void (*AttachProperty)(NiAVObject* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(NiAVObject* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(NiAVObject* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(NiAVObject* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(NiAVObject* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(NiAVObject* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(NiAVObject* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(NiAVObject* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(NiAVObject* self);
    /* 030 */ void (*UpdateWorldData)(NiAVObject* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(NiAVObject* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(NiAVObject* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(NiAVObject* self);
    /* 034 */ void (*OnVisible)(NiAVObject* self, NiCullingProcess* process, int32_t alphaGroupIndex);
};
static_assert(sizeof(NiAVObject_vtbl) == 0x1A8, "NiAVObject vtable");

struct BSCullingProcess;  // classhdr: method type
struct NiAVObject : public NiObjectNET {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiAVObject();                       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ee1310
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140ee05a0
    virtual SKD_METHOD void LinkObject(NiStream* stream) override; // slot 019  sub_140ee0680
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140ee0700
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_140ee0750
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140ee0810
    virtual SKD_METHOD void ProcessClone(long long cloning__p /* src: COMMONLIB (ProcessClone prototype) */) override; // slot 01D  sub_140ee0f70
    virtual SKD_METHOD void UpdateControllers(NiUpdateData* updateData /* src: GUESS (medium) */); // slot 025  sub_140ee09b0
    virtual void PerformOp(PerformOpFunc* func);        // slot 026  signature: slot_sigs.csv (sigunify)
    virtual void AttachProperty(NiAlphaProperty* property); // slot 027
    virtual void SetMaterialNeedsUpdate(bool needsUpdate); // slot 028
    virtual void SetDefaultMaterialNeedsUpdateFlag(bool flag); // slot 029
    virtual NiAVObject* GetObjectByName(void* name);    // slot 02A
    virtual SKD_METHOD void SetSelectiveUpdateFlags(bool* needsUpdateOut /* src: GUESS (high) */, char selectiveUpdateTransforms /* src: GUESS (high) */, char* rigidOut /* src: GUESS (high) */); // slot 02B  sub_140ee0a60
    virtual void UpdateDownwardPass(NiUpdateData* data, uint32_t arg2); // slot 02C  signature: slot_sigs.csv (sigunify)
    virtual SKD_METHOD void* UpdateSelectedDownwardPass(void* ctx__p /* src: GUESS (low) */, unsigned arg2); // slot 02D  sub_140ee0bb0
    virtual SKD_METHOD void* UpdateRigidDownwardPass(NiUpdateData* ctx); // slot 02E  sub_140ee0c90
    virtual void UpdateWorldBound();                    // slot 02F
    virtual SKD_METHOD void UpdateWorldData(NiUpdateData* updateData /* src: GUESS (medium) */); // slot 030  sub_140eebf40
    virtual SKD_METHOD void* UpdateTransformAndBounds(NiUpdateData* data); // slot 031  sub_140ee0e50
    virtual SKD_METHOD long long PreAttachUpdate(NiNode* parent /* src: GUESS (high) */, void* data /* src: GUESS (high) */); // slot 032  sub_140ee0e90
    virtual SKD_METHOD void PostAttachUpdate();         // slot 033  sub_140ee0ed0
    virtual void OnVisible(NiCullingProcess* process, int32_t alphaGroupIndex); // slot 034

    // flat union member was: const NiAVObject_vtbl* vtbl;                  // classhdr: vtable access

    NiNode* parent;                           // 30
    uint32_t parentIndex;                     // 38  std::uint32_t
    float unk3C;                              // 3C
    NiCollisionObject* collisionObject;       // 40  NiPointer<NiCollisionObject>
    clib::NiTransform local;                  // 48  NiTransform
    clib::NiTransform world;                  // 7C  NiTransform
    clib::NiTransform previousWorld;          // B0  NiTransform
    clib::NiBound worldBound;                 // E4  NiBound
    uint32_t flags;                           // F4  REX::TEnumSet<Flag, std::uint32_t>
    TESObjectREFR* userData;                  // F8
    float fadeAmount;                         // 100
    uint32_t lastUpdatedFrameCounter;         // 104  std::uint32_t
    uint8_t lodMode;                          // 108  std::uint8_t  // src: GUESS (confidence: high) (set from the render pass LOD mode and used to pick triangle ranges)
    uint8_t flags02;                          // 109  std::uint8_t
    uint16_t unk10A;                          // 10A  std::uint16_t
    uint32_t pad10C;                          // 10C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkNiCollisionObject* GetBhkCollisionObject(); // sub_1401900a0
    SKD_METHOD unsigned RemoveDecals(void* arg);        // sub_14021e870
    SKD_METHOD void* FindMultiTargetControllerRecursive(); // sub_1402241a0
    SKD_METHOD unsigned long long UpdateEditorMarkerVisibility(void* context /* src: GUESS (low) */); // sub_140226790
    __declspec(noinline) int QueueParticleUpdate();                     // sub_1402d55d0
    SKD_METHOD void sub_1402f7090(NiAVObject* nodeRef /* src: GUESS (medium) */, float* outDelta /* src: GUESS (medium) */, char notify /* src: GUESS (medium) */); // sub_1402f7090
    SKD_METHOD unsigned long long FindCollisionObjectByLayer(unsigned int* query /* src: GUESS (low) */); // sub_1402f7700
    SKD_METHOD void RemoveHavokFromSceneGraph();                    // sub_140404ff0
    SKD_METHOD char HasActiveCollisionInTree();         // sub_1404051e0
    SKD_METHOD bhkNiCollisionObject* GetCollisionObject(); // sub_140405a50
    SKD_METHOD int FindCollisionObject(void** out /* src: GUESS (medium) */); // sub_140665ae0
    SKD_METHOD unsigned long long ClearNodeFlagRecursive(void* ctx /* src: GUESS (low) */); // sub_1406b8be0
    SKD_METHOD unsigned int SetHavokBodyNamesRecursive(void* ctx /* src: GUESS (low) */); // sub_1406b8cb0
    SKD_METHOD void CopyMembers(NiAVObject* dst /* src: GUESS (high) */, void* ctx /* src: GUESS (medium) */);            // sub_140ee04d0
    SKD_METHOD void Destruct();                         // sub_140ee0890
    __declspec(noinline) NiAVObject* Construct_140ee10b0();                 // sub_140ee10b0
    SKD_METHOD NiAVObject* DeletingDtor(unsigned flags /* src: GUESS (high) */);       // sub_140ee1250
    SKD_METHOD void UpdateWorldLoc();                   // sub_140eec1a0
    SKD_METHOD bool RayIntersectsWorldBound(float* p /* src: GUESS (medium) */, float* d /* src: GUESS (medium) */); // sub_140f25140
    SKD_METHOD unsigned int SetEditorMarkerVisibility(unsigned char* markerSet /* src: GUESS (medium) */); // sub_140ff06e0
    SKD_METHOD void ApplyCollisionFlagRecursive(unsigned char flag /* src: GUESS (low) */); // sub_141051e40
    SKD_METHOD void PushStateRecord(unsigned int id /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */); // sub_1410532d0
    SKD_METHOD void UpdateRigidConstraints(char flag /* src: GUESS (medium) */, unsigned char valueIfFalse /* src: GUESS (medium) */, unsigned char valueIfTrue /* src: GUESS (medium) */); // sub_14105a360
    SKD_METHOD unsigned long long SetRigidBodyFlagRecursive(unsigned char* value /* src: GUESS (medium) */); // sub_14105c1b0
    SKD_METHOD unsigned int SetCollisionFlagRecursive(unsigned int* flagPtr /* src: GUESS (medium) */); // sub_14106b870
    SKD_METHOD void SelectActiveLights();               // sub_14152eeb0
    SKD_METHOD unsigned long long Clone3DWithInverseOffset(const float* v /* src: GUESS (high) */, void* m__p); // sub_141533ef0
    SKD_METHOD void AccumulateOffsetScale(float* offset /* src: GUESS (medium) */, float* scale /* src: GUESS (medium) */); // sub_14153ae40
    SKD_METHOD unsigned long long FindCollisionObjectRecursive(void** outNode /* src: GUESS (medium) */); // sub_140405d70
    SKD_METHOD unsigned long long SetCollisionFilterInfoRecursive(unsigned int* tagBits /* src: GUESS (medium) */); // sub_1410547e0
    SKD_METHOD unsigned char VisitNodeTree(ShadowSceneNode* visitCtx /* src: GUESS (low) */, unsigned char visitMode /* src: GUESS (low) */, BSMultiBoundRoom* visitArg0 /* src: GUESS (low) */, void* visitArg1 /* src: GUESS (low) */); // sub_14150ed00
    SKD_METHOD unsigned char DispatchHandlersToChildren(void* data /* src: GUESS (low) */, long long* handlers /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */); // sub_14150f0c0
    SKD_METHOD long long SetCollisionObject(volatile long* newRef /* src: GUESS (medium) */); // sub_1410518d0
    SKD_METHOD unsigned long long SetCollisionLayerRecursive(unsigned int* flagWord /* src: GUESS (low) */); // sub_141054aa0
    SKD_METHOD void UpdateWorldDataRecursive(unsigned char forceUpdate /* src: GUESS (medium) */); // sub_14106bb20
    SKD_METHOD char IsFadeVisible();                    // sub_1402d64b0
    SKD_METHOD void Update(NiUpdateData* data /* src: GUESS (medium) */); // sub_140ee0930
    SKD_METHOD void UpdateSelected(void* a2__p);        // sub_140ee0970
    SKD_METHOD void PerformOp_140ee0a00(void* other);   // sub_140ee0a00
    SKD_METHOD void* UpdateDownwardPass_140ee0b30(NiUpdateData* ctx /* src: GUESS (medium) */); // sub_140ee0b30
    SKD_METHOD void AttachParent(NiNode* newOwner /* src: GUESS (medium) */); // sub_140ee0ef0
    SKD_METHOD void Cull(BSCullingProcess* visitor /* src: GUESS (medium) */, unsigned int bucketIndex /* src: GUESS (medium) (r8 bucket index, -1 = cull now) */); // sub_140ee0f30
    SKD_METHOD char ShouldMandatoryUpdate();            // sub_140ee1080
    SKD_METHOD bool HasTransformController();           // sub_140ee11e0
    static SKD_METHOD bool IsEqual(NiAVObject* self, NiObject* object); // sub_140ee0810
    SKD_METHOD int VisitGeometry(void* arg2__p);        // sub_1407e08a0
    SKD_METHOD uint32_t UpdateGeometryCulling(void* params__p); // sub_141517730
    SKD_METHOD int TraverseGeometry(void* a2__p);       // sub_141534830
    SKD_METHOD __int64 SavePreviousWorldRecursive();    // sub_140ee0fb0
    SKD_METHOD unsigned long long SetCollisionLayerRecursive_14105c290(void* value__p); // sub_14105c290
};

static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject layout");
static_assert(offsetof(NiAVObject, _refCount) == 0x08, "NiAVObject layout");
static_assert(offsetof(NiAVObject, unk0C) == 0x0C, "NiAVObject layout");
static_assert(offsetof(NiAVObject, name) == 0x10, "NiAVObject layout");
static_assert(offsetof(NiAVObject, controllers) == 0x18, "NiAVObject layout");
static_assert(offsetof(NiAVObject, extra) == 0x20, "NiAVObject layout");
static_assert(offsetof(NiAVObject, extraDataSize) == 0x28, "NiAVObject layout");
static_assert(offsetof(NiAVObject, maxSize) == 0x2A, "NiAVObject layout");
static_assert(offsetof(NiAVObject, pad2C) == 0x2C, "NiAVObject layout");
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject layout");
static_assert(offsetof(NiAVObject, parentIndex) == 0x38, "NiAVObject layout");
static_assert(offsetof(NiAVObject, unk3C) == 0x3C, "NiAVObject layout");
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "NiAVObject layout");
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject layout");
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject layout");
static_assert(offsetof(NiAVObject, previousWorld) == 0xB0, "NiAVObject layout");
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject layout");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject layout");
static_assert(offsetof(NiAVObject, userData) == 0xF8, "NiAVObject layout");
static_assert(offsetof(NiAVObject, fadeAmount) == 0x100, "NiAVObject layout");
static_assert(offsetof(NiAVObject, lastUpdatedFrameCounter) == 0x104, "NiAVObject layout");
static_assert(offsetof(NiAVObject, lodMode) == 0x108, "NiAVObject layout");
static_assert(offsetof(NiAVObject, flags02) == 0x109, "NiAVObject layout");
static_assert(offsetof(NiAVObject, unk10A) == 0x10A, "NiAVObject layout");
static_assert(offsetof(NiAVObject, pad10C) == 0x10C, "NiAVObject layout");
