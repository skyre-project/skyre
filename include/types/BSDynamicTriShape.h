// BSDynamicTriShape -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSDynamicTriShape/BSDynamicTriShape.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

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
struct BSDynamicTriShape;

struct NiCloningProcess;  // classhdr: method type
struct BSDynamicTriShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSDynamicTriShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSDynamicTriShape* self);
    /* 002 */ void* (*GetRTTI)(BSDynamicTriShape* self);
    /* 003 */ NiNode* (*AsNode)(BSDynamicTriShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSDynamicTriShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSDynamicTriShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSDynamicTriShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSDynamicTriShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSDynamicTriShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSDynamicTriShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSDynamicTriShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSDynamicTriShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSDynamicTriShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSDynamicTriShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSDynamicTriShape* self);
    /* 00F */ void* (*AsNiTriShape)(BSDynamicTriShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSDynamicTriShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSDynamicTriShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSDynamicTriShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSDynamicTriShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSDynamicTriShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSDynamicTriShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSDynamicTriShape* self);
    /* 017 */ NiObject* (*CreateClone)(BSDynamicTriShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSDynamicTriShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSDynamicTriShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSDynamicTriShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSDynamicTriShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSDynamicTriShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSDynamicTriShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSDynamicTriShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSDynamicTriShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSDynamicTriShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSDynamicTriShape* self);
    /* 022 */ void* (*GetGroup)(BSDynamicTriShape* self);
    /* 023 */ void (*SetGroup)(BSDynamicTriShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSDynamicTriShape* self);
    /* 025 */ void (*UpdateControllers)(BSDynamicTriShape* self, void* data);
    /* 026 */ void (*PerformOp)(BSDynamicTriShape* self, void* func);
    /* 027 */ void (*AttachProperty)(BSDynamicTriShape* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSDynamicTriShape* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSDynamicTriShape* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSDynamicTriShape* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSDynamicTriShape* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSDynamicTriShape* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSDynamicTriShape* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSDynamicTriShape* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSDynamicTriShape* self);
    /* 030 */ void (*UpdateWorldData)(BSDynamicTriShape* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSDynamicTriShape* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSDynamicTriShape* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSDynamicTriShape* self);
    /* 034 */ void (*OnVisible)(BSDynamicTriShape* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ BSMultiIndexTriShape* (*AsMultiIndexTriShape)(BSDynamicTriShape* self);
    /* 036 */ BSSkinnedDecalTriShape* (*AsSkinnedDecalTriShape)(BSDynamicTriShape* self);
    /* 037 */ uint32_t (*GetVisibleGroupsTriangleCount)(BSDynamicTriShape* self);
};
static_assert(sizeof(BSDynamicTriShape_vtbl) == 0x1C0, "BSDynamicTriShape vtable");

struct BSDynamicTriShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSDynamicTriShape();                // slot 000
    virtual void DeleteThis();                          // slot 001
    virtual void* GetRTTI();                            // slot 002
    virtual NiNode* AsNode();                           // slot 003
    virtual NiSwitchNode* AsSwitchNode();               // slot 004
    virtual BSFadeNode* AsFadeNode();                   // slot 005
    virtual BSMultiBoundNode* AsMultiBoundNode();       // slot 006
    virtual BSGeometry* AsGeometry();                   // slot 007
    virtual NiTriStrips* AsTriStrips();                 // slot 008
    virtual BSTriShape* AsTriShape();                   // slot 009
    virtual BSSegmentedTriShape* AsSegmentedTriShape(); // slot 00A
    virtual void* AsSubIndexTriShape();                 // slot 00B
    virtual BSDynamicTriShape* AsDynamicTriShape();     // slot 00C
    virtual NiGeometry* AsNiGeometry();                 // slot 00D
    virtual NiTriBasedGeom* AsNiTriBasedGeom();         // slot 00E
    virtual void* AsNiTriShape();                       // slot 00F
    virtual NiParticles* AsParticlesGeom();             // slot 010
    virtual BSLines* AsLinesGeom();                     // slot 011
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject(); // slot 012
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject(); // slot 013
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject(); // slot 014
    virtual bhkRigidBody* AsBhkRigidBody();             // slot 015
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint(); // slot 016
    virtual SKD_METHOD BSDynamicTriShape* CreateClone(NiCloningProcess* cloningProcess); // slot 017  sub_140efd000
    virtual SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */); // slot 018  sub_140efd2d0
    virtual void LinkObject(NiStream* stream);          // slot 019
    virtual bool RegisterStreamables(NiStream* stream); // slot 01A
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */); // slot 01B  sub_140efd3c0
    virtual bool IsEqual(NiObject* object);             // slot 01C
    virtual void ProcessClone(void* cloning);           // slot 01D
    virtual void PostLinkObject(NiStream* stream);      // slot 01E
    virtual bool StreamCanSkip();                       // slot 01F
    virtual void* GetStreamableRTTI();                  // slot 020
    virtual uint32_t GetBlockAllocationSize();          // slot 021
    virtual void* GetGroup();                           // slot 022
    virtual void SetGroup(void* group);                 // slot 023
    virtual NiControllerManager* AsNiControllerManager(); // slot 024
    virtual void UpdateControllers(void* data);         // slot 025
    virtual void PerformOp(void* func);                 // slot 026
    virtual void AttachProperty(NiAlphaProperty* property); // slot 027
    virtual void SetMaterialNeedsUpdate(bool needsUpdate); // slot 028
    virtual void SetDefaultMaterialNeedsUpdateFlag(bool flag); // slot 029
    virtual NiAVObject* GetObjectByName(void* name);    // slot 02A
    virtual void SetSelectiveUpdateFlags(void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid); // slot 02B
    virtual void UpdateDownwardPass(void* data, uint32_t arg2); // slot 02C
    virtual void UpdateSelectedDownwardPass(void* data, uint32_t arg2); // slot 02D
    virtual void UpdateRigidDownwardPass(void* data, uint32_t arg2); // slot 02E
    virtual void UpdateWorldBound();                    // slot 02F
    virtual void UpdateWorldData(void* data);           // slot 030
    virtual void UpdateTransformAndBounds(void* data);  // slot 031
    virtual void PreAttachUpdate(NiNode* parent, void* data); // slot 032
    virtual void PostAttachUpdate();                    // slot 033
    virtual void OnVisible(NiCullingProcess* process, int32_t alphaGroupIndex); // slot 034
    virtual BSMultiIndexTriShape* AsMultiIndexTriShape(); // slot 035
    virtual BSSkinnedDecalTriShape* AsSkinnedDecalTriShape(); // slot 036
    virtual uint32_t GetVisibleGroupsTriangleCount();   // slot 037

    // flat union member was: const BSDynamicTriShape_vtbl* vtbl;           // classhdr: vtable access

    uint32_t _refCount;                       // 08  volatile std::uint32_t
    float unk0C;                              // 0C
    clib::BSFixedString name;                 // 10  BSFixedString
    NiTimeController* controllers;            // 18  NiPointer<NiTimeController>
    NiExtraData** extra;                      // 20
    uint16_t extraDataSize;                   // 28  std::uint16_t
    uint16_t maxSize;                         // 2A  std::uint16_t
    uint32_t pad2C;                           // 2C  std::uint32_t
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
    uint8_t unk108;                           // 108  std::uint8_t
    uint8_t flags02;                          // 109  std::uint8_t
    uint16_t unk10A;                          // 10A  std::uint16_t
    uint32_t pad10C;                          // 10C  std::uint32_t
    clib::NiBound modelBound;                 // 110  NiBound
    NiAlphaProperty* alphaProperty;           // 120  NiPointer<NiAlphaProperty>
    BSShaderProperty* shaderProperty;         // 128  NiPointer<BSShaderProperty>
    NiSkinInstance* skinInstance;             // 130  NiPointer<NiSkinInstance>
    void* rendererData;                       // 138  BSGraphics::TriShape*
    void* unk140;                             // 140
    clib::BSGraphics__VertexDesc vertexDesc;  // 148  BSGraphics::VertexDesc
    uint8_t type;                             // 150  REX::TEnumSet<Type, std::uint8_t>
    uint8_t pad151;                           // 151  std::uint8_t
    uint16_t pad152;                          // 152  std::uint16_t
    uint32_t pad154;                          // 154  std::uint32_t
    uint16_t triangleCount;                   // 158  std::uint16_t
    uint16_t vertexCount;                     // 15A  std::uint16_t
    uint32_t pad15C;                          // 15C  std::uint32_t
    void* dynamicData;                        // 160
    clib::BSSpinLock lock;                    // 168  mutable BSSpinLock
    uint32_t dataSize;                        // 170  std::uint32_t
    uint32_t frameCount;                      // 174  std::uint32_t
    uint32_t dynamicDataOffset;               // 178  std::uint32_t  // src: GUESS (confidence: medium) (offset written when the shape data is mapped into the dynamic buffer each frame)
    uint32_t unk17C;                          // 17C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct_140efd540(void* a2__p, uint16_t vertexCount /* src: GUESS (medium) */, uint16_t triangleCount /* src: GUESS (medium) */, uint32_t dynamicDataSize /* src: GUESS (medium) */); // sub_140efd540
    SKD_METHOD BSDynamicTriShape* ctor();               // sub_140efd5f0
    __declspec(noinline) void* Destruct_140efd640() noexcept;              // sub_140efd640
    SKD_METHOD void SetDynamicDataSize(unsigned int newSize /* src: GUESS (medium) */); // sub_140efd770
    SKD_METHOD void UpdateDynamicPositions(clib::NiPoint3* src__p /* src: GUESS (low) */, char flag /* src: GUESS (medium) */); // sub_140efd7c0
    SKD_METHOD void UpdateDynamicLandPositionsNormalsColors(float* pos /* src: GUESS (medium) */, float* norm /* src: GUESS (medium) */, float* tan /* src: GUESS (medium) */, float* bitan /* src: GUESS (medium) */, float* color /* src: GUESS (medium) */, bool updateBound /* src: GUESS (medium) */); // sub_140efd8e0
    SKD_METHOD long long UpdateDynamicLandTextureWeights(void* dataLo__p, void* dataHi__p); // sub_140efdd10
    SKD_METHOD BSDynamicTriShape* Destruct_140efe000(char freeFlags /* src: GUESS (high) */); // sub_140efe000
    static SKD_METHOD void* InitRTTI();                 // sub_1400e5280
    SKD_METHOD unsigned long long LockDynamicData();    // sub_140efd6b0
    SKD_METHOD long long LockDynamicData_140efd6e0();   // sub_140efd6e0
    SKD_METHOD __int16 UpdateFromShaderProperty();      // sub_141533cc0
    SKD_METHOD void CopyStateTo(BSDynamicTriShape* dst /* src: GUESS (high) */, NiCloningProcess* cloningProcess /* src: GUESS (low) */); // sub_140efd1c0
    static __declspec(noinline) void* Create();                   // sub_140efd470
    SKD_METHOD unsigned Unlock();                       // sub_140efd710
    static __declspec(noinline) void* CreateInstance();           // sub_140efdf30
};

static_assert(sizeof(BSDynamicTriShape) == 0x180, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, _refCount) == 0x08, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, unk0C) == 0x0C, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, name) == 0x10, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, controllers) == 0x18, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, extra) == 0x20, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, extraDataSize) == 0x28, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, maxSize) == 0x2A, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, pad2C) == 0x2C, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, parent) == 0x30, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, parentIndex) == 0x38, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, unk3C) == 0x3C, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, collisionObject) == 0x40, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, local) == 0x48, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, world) == 0x7C, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, previousWorld) == 0xB0, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, worldBound) == 0xE4, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, flags) == 0xF4, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, userData) == 0xF8, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, fadeAmount) == 0x100, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, lastUpdatedFrameCounter) == 0x104, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, unk108) == 0x108, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, flags02) == 0x109, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, unk10A) == 0x10A, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, pad10C) == 0x10C, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, modelBound) == 0x110, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, alphaProperty) == 0x120, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, shaderProperty) == 0x128, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, skinInstance) == 0x130, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, rendererData) == 0x138, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, unk140) == 0x140, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, vertexDesc) == 0x148, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, type) == 0x150, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, pad151) == 0x151, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, pad152) == 0x152, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, pad154) == 0x154, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, triangleCount) == 0x158, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, vertexCount) == 0x15A, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, pad15C) == 0x15C, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, dynamicData) == 0x160, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, lock) == 0x168, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, dataSize) == 0x170, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, frameCount) == 0x174, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, dynamicDataOffset) == 0x178, "BSDynamicTriShape layout");
static_assert(offsetof(BSDynamicTriShape, unk17C) == 0x17C, "BSDynamicTriShape layout");
