// NiMeshParticleSystem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiMeshParticleSystem/NiMeshParticleSystem.cpp, src/netimmerse/NiParticle/NiMeshParticleSystem/NiMeshParticleSystem_p2.cpp;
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
struct NiMeshParticleSystem;

struct NiCloningProcess;  // classhdr: method type
struct NiUpdateData;  // classhdr: method type
struct NiMeshParticleSystem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiMeshParticleSystem* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiMeshParticleSystem* self);
    /* 002 */ void* (*GetRTTI)(NiMeshParticleSystem* self);
    /* 003 */ NiNode* (*AsNode)(NiMeshParticleSystem* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiMeshParticleSystem* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiMeshParticleSystem* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiMeshParticleSystem* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiMeshParticleSystem* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiMeshParticleSystem* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiMeshParticleSystem* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiMeshParticleSystem* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiMeshParticleSystem* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiMeshParticleSystem* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiMeshParticleSystem* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiMeshParticleSystem* self);
    /* 00F */ void* (*AsNiTriShape)(NiMeshParticleSystem* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiMeshParticleSystem* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiMeshParticleSystem* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiMeshParticleSystem* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiMeshParticleSystem* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiMeshParticleSystem* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiMeshParticleSystem* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiMeshParticleSystem* self);
    /* 017 */ NiObject* (*CreateClone)(NiMeshParticleSystem* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiMeshParticleSystem* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiMeshParticleSystem* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiMeshParticleSystem* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiMeshParticleSystem* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiMeshParticleSystem* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiMeshParticleSystem* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiMeshParticleSystem* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiMeshParticleSystem* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiMeshParticleSystem* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiMeshParticleSystem* self);
    /* 022 */ void* (*GetGroup)(NiMeshParticleSystem* self);
    /* 023 */ void (*SetGroup)(NiMeshParticleSystem* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiMeshParticleSystem* self);
    /* 025 */ void (*UpdateControllers)(NiMeshParticleSystem* self, void* data);
    /* 026 */ void (*PerformOp)(NiMeshParticleSystem* self, void* func);
    /* 027 */ void (*AttachProperty)(NiMeshParticleSystem* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(NiMeshParticleSystem* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(NiMeshParticleSystem* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(NiMeshParticleSystem* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(NiMeshParticleSystem* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(NiMeshParticleSystem* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(NiMeshParticleSystem* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(NiMeshParticleSystem* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(NiMeshParticleSystem* self);
    /* 030 */ void (*UpdateWorldData)(NiMeshParticleSystem* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(NiMeshParticleSystem* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(NiMeshParticleSystem* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(NiMeshParticleSystem* self);
    /* 034 */ void (*OnVisible)(NiMeshParticleSystem* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ BSMultiIndexTriShape* (*AsMultiIndexTriShape)(NiMeshParticleSystem* self);
    /* 036 */ BSSkinnedDecalTriShape* (*AsSkinnedDecalTriShape)(NiMeshParticleSystem* self);
    /* 037 */ uint32_t (*GetVisibleGroupsTriangleCount)(NiMeshParticleSystem* self);
    /* 038 */ void (*UpdateSystem)(NiMeshParticleSystem* self, float time);
    /* 039 */ void (*Do_UpdateSystem)(NiMeshParticleSystem* self, float time);
};
static_assert(sizeof(NiMeshParticleSystem_vtbl) == 0x1D0, "NiMeshParticleSystem vtable");

struct NiMeshParticleSystem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiMeshParticleSystem();             // slot 000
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
    virtual SKD_METHOD void* CreateClone(NiCloningProcess* kCloning /* name src: FO4_PDB */); // slot 017  sub_140f9e3d0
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
    virtual SKD_METHOD void* SetSelectiveUpdateFlags(char* selectiveUpdate /* src: GUESS (medium) */, bool selectiveUpdateTransforms /* src: GUESS (medium) */, char* rigid /* src: GUESS (medium) */); // slot 02B  sub_140f9e820
    virtual SKD_METHOD unsigned int UpdateDownwardPass(NiUpdateData* data /* src: GUESS (medium) */); // slot 02C  sub_140f9e620
    virtual SKD_METHOD long long UpdateSelectedDownwardPass(unsigned* data /* src: GUESS (medium) */, unsigned long long arg2 /* src: GUESS (medium) */); // slot 02D  sub_140f9e760
    virtual SKD_METHOD __int64 UpdateRigidDownwardPass(unsigned int* a2, int a3); // slot 02E  sub_140f9e7b0
    virtual SKD_METHOD unsigned int UpdateWorldBound(); // slot 02F  sub_140f9e970
    virtual SKD_METHOD long long UpdateWorldData(NiUpdateData* apData /* name src: FO4_PDB */); // slot 030  sub_140f9e8d0
    virtual void UpdateTransformAndBounds(void* data);  // slot 031
    virtual void PreAttachUpdate(NiNode* parent, void* data); // slot 032
    virtual void PostAttachUpdate();                    // slot 033
    virtual void OnVisible(NiCullingProcess* process, int32_t alphaGroupIndex); // slot 034
    virtual BSMultiIndexTriShape* AsMultiIndexTriShape(); // slot 035
    virtual BSSkinnedDecalTriShape* AsSkinnedDecalTriShape(); // slot 036
    virtual uint32_t GetVisibleGroupsTriangleCount();   // slot 037
    virtual void UpdateSystem(float time);              // slot 038
    virtual void Do_UpdateSystem(float time);           // slot 039

    // flat union member was: const NiMeshParticleSystem_vtbl* vtbl;        // classhdr: vtable access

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
    float time;                               // 198
    bool updateControllers;                   // 19C
    uint8_t pad19D;                           // 19D  std::uint8_t
    uint16_t pad19E;                          // 19E  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiMeshParticleSystem* Construct();           // sub_140f9e890
    SKD_METHOD NiMeshParticleSystem* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140f9eb30
    SKD_METHOD long long CopyMembers(NiMeshParticleSystem* dst /* src: GUESS (medium) */, NiCloningProcess* cloneContext /* src: GUESS (low) */); // sub_140f9e4d0
    static SKD_METHOD void* CreateObject();             // sub_140f9e560
    static SKD_METHOD void* Create();                   // sub_140f9e9d0
};

static_assert(sizeof(NiMeshParticleSystem) == 0x1A0, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, _refCount) == 0x08, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, unk0C) == 0x0C, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, name) == 0x10, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, controllers) == 0x18, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, extra) == 0x20, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, extraDataSize) == 0x28, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, maxSize) == 0x2A, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, pad2C) == 0x2C, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, parent) == 0x30, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, parentIndex) == 0x38, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, unk3C) == 0x3C, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, collisionObject) == 0x40, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, local) == 0x48, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, world) == 0x7C, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, previousWorld) == 0xB0, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, worldBound) == 0xE4, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, flags) == 0xF4, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, userData) == 0xF8, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, fadeAmount) == 0x100, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, lastUpdatedFrameCounter) == 0x104, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, unk108) == 0x108, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, flags02) == 0x109, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, unk10A) == 0x10A, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, pad10C) == 0x10C, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, modelBound) == 0x110, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, alphaProperty) == 0x120, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, shaderProperty) == 0x128, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, skinInstance) == 0x130, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, rendererData) == 0x138, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, unk140) == 0x140, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, vertexDesc) == 0x148, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, type) == 0x150, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, pad151) == 0x151, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, pad152) == 0x152, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, pad154) == 0x154, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, particleData) == 0x158, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, farFadeBegin) == 0x160, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, farFadeEnd) == 0x162, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, nearFadeBegin) == 0x164, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, nearFadeEnd) == 0x166, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, modifierList) == 0x168, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, LODLastEmitScale) == 0x180, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, LODSizeScale) == 0x184, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, emitScale) == 0x188, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, lastUpdate) == 0x18C, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, resetSystem) == 0x190, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, dynamicBounds) == 0x191, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, isWorldspace) == 0x192, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, pad194) == 0x194, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, time) == 0x198, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, updateControllers) == 0x19C, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, pad19D) == 0x19D, "NiMeshParticleSystem layout");
static_assert(offsetof(NiMeshParticleSystem, pad19E) == 0x19E, "NiMeshParticleSystem layout");
