// BSStripParticleSystem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSStripParticleSystem.cpp;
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
struct NiParticlesData;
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
struct BSStripParticleSystem;

struct BSStripParticleSystem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSStripParticleSystem* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSStripParticleSystem* self);
    /* 002 */ void* (*GetRTTI)(BSStripParticleSystem* self);
    /* 003 */ NiNode* (*AsNode)(BSStripParticleSystem* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSStripParticleSystem* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSStripParticleSystem* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSStripParticleSystem* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSStripParticleSystem* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSStripParticleSystem* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSStripParticleSystem* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSStripParticleSystem* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSStripParticleSystem* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSStripParticleSystem* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSStripParticleSystem* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSStripParticleSystem* self);
    /* 00F */ void* (*AsNiTriShape)(BSStripParticleSystem* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSStripParticleSystem* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSStripParticleSystem* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSStripParticleSystem* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSStripParticleSystem* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSStripParticleSystem* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSStripParticleSystem* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSStripParticleSystem* self);
    /* 017 */ NiObject* (*CreateClone)(BSStripParticleSystem* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSStripParticleSystem* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSStripParticleSystem* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSStripParticleSystem* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSStripParticleSystem* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSStripParticleSystem* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSStripParticleSystem* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSStripParticleSystem* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSStripParticleSystem* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSStripParticleSystem* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSStripParticleSystem* self);
    /* 022 */ void* (*GetGroup)(BSStripParticleSystem* self);
    /* 023 */ void (*SetGroup)(BSStripParticleSystem* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSStripParticleSystem* self);
    /* 025 */ void (*UpdateControllers)(BSStripParticleSystem* self, void* data);
    /* 026 */ void (*PerformOp)(BSStripParticleSystem* self, void* func);
    /* 027 */ void (*AttachProperty)(BSStripParticleSystem* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSStripParticleSystem* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSStripParticleSystem* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSStripParticleSystem* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSStripParticleSystem* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSStripParticleSystem* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSStripParticleSystem* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSStripParticleSystem* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSStripParticleSystem* self);
    /* 030 */ void (*UpdateWorldData)(BSStripParticleSystem* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSStripParticleSystem* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSStripParticleSystem* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSStripParticleSystem* self);
    /* 034 */ void (*OnVisible)(BSStripParticleSystem* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ BSMultiIndexTriShape* (*AsMultiIndexTriShape)(BSStripParticleSystem* self);
    /* 036 */ BSSkinnedDecalTriShape* (*AsSkinnedDecalTriShape)(BSStripParticleSystem* self);
    /* 037 */ uint32_t (*GetVisibleGroupsTriangleCount)(BSStripParticleSystem* self);
    /* 038 */ void (*UpdateSystem)(BSStripParticleSystem* self, float time);
    /* 039 */ void (*Do_UpdateSystem)(BSStripParticleSystem* self, float time);
};
static_assert(sizeof(BSStripParticleSystem_vtbl) == 0x1D0, "BSStripParticleSystem vtable");

struct NiCloningProcess;  // classhdr: method type
struct NiParticleSystem;  // classhdr: method type
struct BSStripParticleSystem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSStripParticleSystem();            // slot 000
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
    virtual void UpdateSystem(float time);              // slot 038
    virtual void Do_UpdateSystem(float time);           // slot 039

    // flat union member was: const BSStripParticleSystem_vtbl* vtbl;       // classhdr: vtable access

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
    NiParticlesData* particleData;            // 158  NiPointer<NiParticlesData>
    uint16_t farFadeBegin;                    // 160  std::uint16_t  // src: FO4_PDB +0x160 (old: unk160)
    uint16_t farFadeEnd;                      // 162  std::uint16_t  // src: FO4_PDB +0x162 (old: unk162)
    uint16_t nearFadeBegin;                   // 164  std::uint16_t  // src: FO4_PDB +0x164 (old: unk164)
    uint16_t nearFadeEnd;                     // 166  std::uint16_t  // src: FO4_PDB +0x166 (old: unk166)
    clib::NiTPointerList modifierList;        // 168  NiTPointerList<NiPointer<NiPSysModifier>>
    float LODLastEmitScale;                   // 180  // src: FO4_PDB +0x180 (old: unk180)
    float LODSizeScale;                       // 184  // src: FO4_PDB +0x184 (old: unk184)
    float emitScale;                          // 188  // src: FO4_PDB +0x188 (old: unk188)
    float lastUpdate;                         // 18C
    bool resetSystem;                         // 190
    bool dynamicBounds;                       // 191
    bool isWorldspace;                        // 192
    unsigned char _pad_193[0x1];
    uint32_t pad194;                          // 194  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSStripParticleSystem* Construct();      // sub_140f9fc80
    SKD_METHOD BSStripParticleSystem* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_140f9fd70
    SKD_METHOD void* CreateClone_140f9fa70(NiCloningProcess* cloningProcess); // sub_140f9fa70
    static __declspec(noinline) NiParticleSystem* CreateObject(); // sub_140f9fbb0
    static __declspec(noinline) char* Create();                   // sub_140f9fcb0
};

static_assert(sizeof(BSStripParticleSystem) == 0x198, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, _refCount) == 0x08, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, unk0C) == 0x0C, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, name) == 0x10, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, controllers) == 0x18, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, extra) == 0x20, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, extraDataSize) == 0x28, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, maxSize) == 0x2A, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, pad2C) == 0x2C, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, parent) == 0x30, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, parentIndex) == 0x38, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, unk3C) == 0x3C, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, collisionObject) == 0x40, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, local) == 0x48, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, world) == 0x7C, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, previousWorld) == 0xB0, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, worldBound) == 0xE4, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, flags) == 0xF4, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, userData) == 0xF8, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, fadeAmount) == 0x100, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, lastUpdatedFrameCounter) == 0x104, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, unk108) == 0x108, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, flags02) == 0x109, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, unk10A) == 0x10A, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, pad10C) == 0x10C, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, modelBound) == 0x110, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, alphaProperty) == 0x120, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, shaderProperty) == 0x128, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, skinInstance) == 0x130, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, rendererData) == 0x138, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, unk140) == 0x140, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, vertexDesc) == 0x148, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, type) == 0x150, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, pad151) == 0x151, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, pad152) == 0x152, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, pad154) == 0x154, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, particleData) == 0x158, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, farFadeBegin) == 0x160, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, farFadeEnd) == 0x162, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, nearFadeBegin) == 0x164, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, nearFadeEnd) == 0x166, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, modifierList) == 0x168, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, LODLastEmitScale) == 0x180, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, LODSizeScale) == 0x184, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, emitScale) == 0x188, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, lastUpdate) == 0x18C, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, resetSystem) == 0x190, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, dynamicBounds) == 0x191, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, isWorldspace) == 0x192, "BSStripParticleSystem layout");
static_assert(offsetof(BSStripParticleSystem, pad194) == 0x194, "BSStripParticleSystem layout");
