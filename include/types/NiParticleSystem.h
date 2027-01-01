// NiParticleSystem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiParticleSystem/NiParticleSystem.cpp;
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
struct NiParticleSystem;

struct NiUpdateData;  // classhdr: method type
struct NiParticleSystem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiParticleSystem* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiParticleSystem* self);
    /* 002 */ void* (*GetRTTI)(NiParticleSystem* self);
    /* 003 */ NiNode* (*AsNode)(NiParticleSystem* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiParticleSystem* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiParticleSystem* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiParticleSystem* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiParticleSystem* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiParticleSystem* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiParticleSystem* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiParticleSystem* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiParticleSystem* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiParticleSystem* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiParticleSystem* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiParticleSystem* self);
    /* 00F */ void* (*AsNiTriShape)(NiParticleSystem* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiParticleSystem* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiParticleSystem* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiParticleSystem* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiParticleSystem* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiParticleSystem* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiParticleSystem* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiParticleSystem* self);
    /* 017 */ NiObject* (*CreateClone)(NiParticleSystem* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiParticleSystem* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiParticleSystem* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiParticleSystem* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiParticleSystem* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiParticleSystem* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiParticleSystem* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiParticleSystem* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiParticleSystem* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiParticleSystem* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiParticleSystem* self);
    /* 022 */ void* (*GetGroup)(NiParticleSystem* self);
    /* 023 */ void (*SetGroup)(NiParticleSystem* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiParticleSystem* self);
    /* 025 */ void (*UpdateControllers)(NiParticleSystem* self, void* data);
    /* 026 */ void (*PerformOp)(NiParticleSystem* self, void* func);
    /* 027 */ void (*AttachProperty)(NiParticleSystem* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(NiParticleSystem* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(NiParticleSystem* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(NiParticleSystem* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(NiParticleSystem* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(NiParticleSystem* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(NiParticleSystem* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(NiParticleSystem* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(NiParticleSystem* self);
    /* 030 */ void (*UpdateWorldData)(NiParticleSystem* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(NiParticleSystem* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(NiParticleSystem* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(NiParticleSystem* self);
    /* 034 */ void (*OnVisible)(NiParticleSystem* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ BSMultiIndexTriShape* (*AsMultiIndexTriShape)(NiParticleSystem* self);
    /* 036 */ BSSkinnedDecalTriShape* (*AsSkinnedDecalTriShape)(NiParticleSystem* self);
    /* 037 */ uint32_t (*GetVisibleGroupsTriangleCount)(NiParticleSystem* self);
    /* 038 */ void (*UpdateSystem)(NiParticleSystem* self, float time);
    /* 039 */ void (*Do_UpdateSystem)(NiParticleSystem* self, float time);
};
static_assert(sizeof(NiParticleSystem_vtbl) == 0x1D0, "NiParticleSystem vtable");

struct NiParticleSystem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiParticleSystem();                 // slot 000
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
    virtual SKD_METHOD unsigned LoadBinary(NiStream* stream /* src: GUESS (medium) */); // slot 018  sub_140f98f50
    virtual SKD_METHOD unsigned long long LinkObject(NiStream* stream /* src: GUESS (high) */); // slot 019  sub_140f98fe0
    virtual SKD_METHOD char RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */); // slot 01A  sub_140f99260
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */); // slot 01B  sub_140f992c0
    virtual SKD_METHOD char IsEqual(NiObject* pkObject /* name src: FO4_PDB */); // slot 01C  sub_140f99390
    virtual SKD_METHOD long long ProcessClone(clib::BSTScatterTable* kCloning /* name src: FO4_PDB */); // slot 01D  sub_140f99bf0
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
    virtual SKD_METHOD void SetSelectiveUpdateFlags(bool* a, void* /*unused*/, bool* b); // slot 02B  sub_140f99ba0
    virtual SKD_METHOD __int64 UpdateDownwardPass(NiUpdateData* updateData /* src: GUESS (low) */, unsigned int arg2 /* src: GUESS (medium) */); // slot 02C  sub_140f99a30
    virtual SKD_METHOD unsigned UpdateSelectedDownwardPass(NiUpdateData* data /* src: GUESS (medium) */, int arg2 /* src: GUESS (medium) */); // slot 02D  sub_140f99aa0
    virtual SKD_METHOD long long UpdateRigidDownwardPass(NiUpdateData* rec /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */); // slot 02E  sub_140f99b20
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
    virtual SKD_METHOD void Do_UpdateSystem(float time /* src: GUESS (high) */); // slot 039  sub_140f99510

    // flat union member was: const NiParticleSystem_vtbl* vtbl;            // classhdr: vtable access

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
    static __declspec(noinline) NiParticleSystem* CreateObject(); // sub_140f99460
    SKD_METHOD unsigned long long AddModifier(void* modifier__p); // sub_140f99790
    SKD_METHOD __int64 InitializeNewParticle(unsigned short updateFlags /* src: GUESS (low) */, clib::NiPoint3* context__p /* src: GUESS (low) */); // sub_140f999c0
    SKD_METHOD NiParticleSystem* Construct_140f99cb0(); // sub_140f99cb0
    static SKD_METHOD void FindMinBeginKeyTimeRecursive(BSGeometry* pkObject /* name src: FO4_PDB */, float* fMinTime /* name src: FO4_PDB */); // sub_140f99d30
    SKD_METHOD char PerformSystemReset();               // sub_140f99e30
    SKD_METHOD void UpdateSystemTransform(NiUpdateData* data /* src: GUESS (low) */); // sub_140f99f40
    SKD_METHOD NiParticleSystem* Destruct_140f9a140(char deleteFlags /* src: GUESS (high) */); // sub_140f9a140
    static __declspec(noinline) void* Create();                   // sub_140f99ff0
};

static_assert(sizeof(NiParticleSystem) == 0x198, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, _refCount) == 0x08, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, unk0C) == 0x0C, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, name) == 0x10, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, controllers) == 0x18, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, extra) == 0x20, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, extraDataSize) == 0x28, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, maxSize) == 0x2A, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, pad2C) == 0x2C, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, parent) == 0x30, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, parentIndex) == 0x38, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, unk3C) == 0x3C, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, collisionObject) == 0x40, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, local) == 0x48, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, world) == 0x7C, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, previousWorld) == 0xB0, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, worldBound) == 0xE4, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, flags) == 0xF4, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, userData) == 0xF8, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, fadeAmount) == 0x100, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, lastUpdatedFrameCounter) == 0x104, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, unk108) == 0x108, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, flags02) == 0x109, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, unk10A) == 0x10A, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, pad10C) == 0x10C, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, modelBound) == 0x110, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, alphaProperty) == 0x120, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, shaderProperty) == 0x128, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, skinInstance) == 0x130, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, rendererData) == 0x138, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, unk140) == 0x140, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, vertexDesc) == 0x148, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, type) == 0x150, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, pad151) == 0x151, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, pad152) == 0x152, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, pad154) == 0x154, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, particleData) == 0x158, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, farFadeBegin) == 0x160, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, farFadeEnd) == 0x162, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, nearFadeBegin) == 0x164, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, nearFadeEnd) == 0x166, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, modifierList) == 0x168, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, LODLastEmitScale) == 0x180, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, LODSizeScale) == 0x184, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, emitScale) == 0x188, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, lastUpdate) == 0x18C, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, resetSystem) == 0x190, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, dynamicBounds) == 0x191, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, isWorldspace) == 0x192, "NiParticleSystem layout");
static_assert(offsetof(NiParticleSystem, pad194) == 0x194, "NiParticleSystem layout");
