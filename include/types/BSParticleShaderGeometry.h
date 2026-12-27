// BSParticleShaderGeometry -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSParticleShaderGeometry.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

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
struct BSParticleShaderGeometry;

struct NiUpdateData;  // classhdr: method type
struct BSParticleShaderGeometry_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSParticleShaderGeometry* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSParticleShaderGeometry* self);
    /* 002 */ void* (*GetRTTI)(BSParticleShaderGeometry* self);
    /* 003 */ NiNode* (*AsNode)(BSParticleShaderGeometry* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSParticleShaderGeometry* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSParticleShaderGeometry* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSParticleShaderGeometry* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSParticleShaderGeometry* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSParticleShaderGeometry* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSParticleShaderGeometry* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSParticleShaderGeometry* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSParticleShaderGeometry* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSParticleShaderGeometry* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSParticleShaderGeometry* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSParticleShaderGeometry* self);
    /* 00F */ void* (*AsNiTriShape)(BSParticleShaderGeometry* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSParticleShaderGeometry* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSParticleShaderGeometry* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSParticleShaderGeometry* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSParticleShaderGeometry* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSParticleShaderGeometry* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSParticleShaderGeometry* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSParticleShaderGeometry* self);
    /* 017 */ NiObject* (*CreateClone)(BSParticleShaderGeometry* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSParticleShaderGeometry* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSParticleShaderGeometry* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSParticleShaderGeometry* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSParticleShaderGeometry* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSParticleShaderGeometry* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSParticleShaderGeometry* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSParticleShaderGeometry* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSParticleShaderGeometry* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSParticleShaderGeometry* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSParticleShaderGeometry* self);
    /* 022 */ void* (*GetGroup)(BSParticleShaderGeometry* self);
    /* 023 */ void (*SetGroup)(BSParticleShaderGeometry* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSParticleShaderGeometry* self);
    /* 025 */ void (*UpdateControllers)(BSParticleShaderGeometry* self, void* data);
    /* 026 */ void (*PerformOp)(BSParticleShaderGeometry* self, void* func);
    /* 027 */ void (*AttachProperty)(BSParticleShaderGeometry* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSParticleShaderGeometry* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSParticleShaderGeometry* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSParticleShaderGeometry* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSParticleShaderGeometry* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSParticleShaderGeometry* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSParticleShaderGeometry* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSParticleShaderGeometry* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSParticleShaderGeometry* self);
    /* 030 */ void (*UpdateWorldData)(BSParticleShaderGeometry* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSParticleShaderGeometry* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSParticleShaderGeometry* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSParticleShaderGeometry* self);
    /* 034 */ void (*OnVisible)(BSParticleShaderGeometry* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ BSMultiIndexTriShape* (*AsMultiIndexTriShape)(BSParticleShaderGeometry* self);
    /* 036 */ BSSkinnedDecalTriShape* (*AsSkinnedDecalTriShape)(BSParticleShaderGeometry* self);
    /* 037 */ uint32_t (*GetVisibleGroupsTriangleCount)(BSParticleShaderGeometry* self);
};
static_assert(sizeof(BSParticleShaderGeometry_vtbl) == 0x1C0, "BSParticleShaderGeometry vtable");

struct BSParticleShaderGeometry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSParticleShaderGeometry();         // slot 000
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
    virtual NiObject* CreateClone(void* cloning);       // slot 017
    virtual void LoadBinary(NiStream* stream);          // slot 018
    virtual void LinkObject(NiStream* stream);          // slot 019
    virtual bool RegisterStreamables(NiStream* stream); // slot 01A
    virtual void SaveBinary(NiStream* stream);          // slot 01B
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

    // flat union member was: const BSParticleShaderGeometry_vtbl* vtbl;    // classhdr: vtable access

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
    uint32_t unk178;                          // 178  std::uint32_t
    uint32_t unk17C;                          // 17C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSParticleShaderGeometry* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);       // sub_14026d310
    SKD_METHOD short BSParticleShaderGeometry:: UpdateParticles(NiUpdateData* arg /* src: GUESS (medium) */); // sub_141533bf0
};

static_assert(sizeof(BSParticleShaderGeometry) == 0x180, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, _refCount) == 0x08, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, unk0C) == 0x0C, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, name) == 0x10, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, controllers) == 0x18, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, extra) == 0x20, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, extraDataSize) == 0x28, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, maxSize) == 0x2A, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, pad2C) == 0x2C, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, parent) == 0x30, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, parentIndex) == 0x38, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, unk3C) == 0x3C, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, collisionObject) == 0x40, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, local) == 0x48, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, world) == 0x7C, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, previousWorld) == 0xB0, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, worldBound) == 0xE4, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, flags) == 0xF4, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, userData) == 0xF8, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, fadeAmount) == 0x100, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, lastUpdatedFrameCounter) == 0x104, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, unk108) == 0x108, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, flags02) == 0x109, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, unk10A) == 0x10A, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, pad10C) == 0x10C, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, modelBound) == 0x110, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, alphaProperty) == 0x120, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, shaderProperty) == 0x128, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, skinInstance) == 0x130, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, rendererData) == 0x138, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, unk140) == 0x140, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, vertexDesc) == 0x148, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, type) == 0x150, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, pad151) == 0x151, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, pad152) == 0x152, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, pad154) == 0x154, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, triangleCount) == 0x158, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, vertexCount) == 0x15A, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, pad15C) == 0x15C, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, dynamicData) == 0x160, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, lock) == 0x168, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, dataSize) == 0x170, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, frameCount) == 0x174, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, unk178) == 0x178, "BSParticleShaderGeometry layout");
static_assert(offsetof(BSParticleShaderGeometry, unk17C) == 0x17C, "BSParticleShaderGeometry layout");
