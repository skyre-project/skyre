// ShadowSceneNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ShadowSceneNode/ShadowSceneNode.cpp, src/game/misc/ShadowSceneNode/ShadowSceneNode_p2.cpp, src/game/misc/ShadowSceneNode/ShadowSceneNode_p3.cpp, src/game/misc/ShadowSceneNode/ShadowSceneNode_p4.cpp, src/game/misc/ShadowSceneNode/ShadowSceneNode_p6.cpp, src/game/misc/ShadowSceneNode/ShadowSceneNode_p7.cpp;
// keep it in step with the class file.
// REAL BASES: NiNode at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiNode=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiNode.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSFogProperty;
struct BSGeometry;
struct BSLight;
struct BSLines;
struct BSMultiBoundNode;
struct BSPortalGraph;
struct BSSegmentedTriShape;
struct BSShadowDirectionalLight;
struct BSShadowLight;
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
struct ShadowSceneNode;

struct Opaque_14150c810_params__p;  // classhdr: method type
struct NiPointLight;  // classhdr: method type
struct BSMultiBoundRoom;  // classhdr: method type
struct BSCullingProcess;  // classhdr: method type
struct Struct_140fe6d90;  // classhdr: method type
struct BSPortal;  // classhdr: method type
struct BSGeometryListCullingProcess;  // classhdr: method type
struct Opaque_141510c90_ctx;  // classhdr: method type
struct ShadowSceneNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ShadowSceneNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(ShadowSceneNode* self);
    /* 002 */ void* (*GetRTTI)(ShadowSceneNode* self);
    /* 003 */ NiNode* (*AsNode)(ShadowSceneNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(ShadowSceneNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(ShadowSceneNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(ShadowSceneNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(ShadowSceneNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(ShadowSceneNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(ShadowSceneNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(ShadowSceneNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(ShadowSceneNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(ShadowSceneNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(ShadowSceneNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(ShadowSceneNode* self);
    /* 00F */ void* (*AsNiTriShape)(ShadowSceneNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(ShadowSceneNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(ShadowSceneNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(ShadowSceneNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(ShadowSceneNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(ShadowSceneNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(ShadowSceneNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(ShadowSceneNode* self);
    /* 017 */ NiObject* (*CreateClone)(ShadowSceneNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(ShadowSceneNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(ShadowSceneNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(ShadowSceneNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(ShadowSceneNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(ShadowSceneNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(ShadowSceneNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(ShadowSceneNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(ShadowSceneNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(ShadowSceneNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(ShadowSceneNode* self);
    /* 022 */ void* (*GetGroup)(ShadowSceneNode* self);
    /* 023 */ void (*SetGroup)(ShadowSceneNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(ShadowSceneNode* self);
    /* 025 */ void (*UpdateControllers)(ShadowSceneNode* self, void* data);
    /* 026 */ void (*PerformOp)(ShadowSceneNode* self, void* func);
    /* 027 */ void (*AttachProperty)(ShadowSceneNode* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(ShadowSceneNode* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(ShadowSceneNode* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(ShadowSceneNode* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(ShadowSceneNode* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(ShadowSceneNode* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(ShadowSceneNode* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(ShadowSceneNode* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(ShadowSceneNode* self);
    /* 030 */ void (*UpdateWorldData)(ShadowSceneNode* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(ShadowSceneNode* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(ShadowSceneNode* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(ShadowSceneNode* self);
    /* 034 */ void (*OnVisible)(ShadowSceneNode* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(ShadowSceneNode* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(ShadowSceneNode* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(ShadowSceneNode* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(ShadowSceneNode* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(ShadowSceneNode* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(ShadowSceneNode* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(ShadowSceneNode* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(ShadowSceneNode* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(ShadowSceneNode* self, void* data);
};
static_assert(sizeof(ShadowSceneNode_vtbl) == 0x1F0, "ShadowSceneNode vtable");

struct NiLight;  // classhdr: method type
struct ShadowSceneNode : public NiNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ShadowSceneNode();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141514400
    virtual void OnVisible(NiCullingProcess* process /* src: GUESS (high) */, int32_t alphaGroupIndex /* src: GUESS (medium) */) override; // slot 034  retail: sub_14150c280

    // flat union member was: const ShadowSceneNode_vtbl* vtbl;             // classhdr: vtable access

    uint64_t unk128;                          // 128  std::uint64_t
    clib::BSTArray<BSLight*> activeLights;    // 130  BSTArray<NiPointer<BSLight>>
    clib::BSTArray<BSLight*> activeShadowLights; // 148  BSTArray<NiPointer<BSLight>>
    clib::BSTArray<BSLight*> lightQueueAdd;   // 160  BSTArray<NiPointer<BSLight>>
    clib::BSTArray<BSLight*> lightQueueRemove; // 178  BSTArray<NiPointer<BSLight>>
    clib::BSTArray<BSLight*> lightQueueUpdate; // 190  BSTArray<NiPointer<BSLight>>  // src: GUESS (confidence: medium) (QueueLight pushes known lights here; ProcessQueuedLights updates each of them)
    clib::BSSpinLock lightQueueLock;          // 1A8  mutable BSSpinLock
    clib::BSTArray<NiAVObject*> litGeometry;  // 1B0  BSTArray<NiPointer<NiAVObject>>
    clib::BSTArray<NiAVObject*> objectList1;  // 1C8  BSTArray<NiPointer<NiAVObject>>
    clib::BSTArray<NiAVObject*> objectList2;  // 1E0  BSTArray<NiPointer<NiAVObject>>
    clib::BSSpinLock objectListLock;          // 1F8  mutable BSSpinLock
    BSLight* sunLight;                        // 200
    BSLight* cloudLight;                      // 208
    BSShadowDirectionalLight* sunShadowDirLight; // 210
    uint8_t sceneGraphIndex;                  // 218  std::uint8_t
    bool disableLightUpdate;                  // 219
    bool wireframe;                           // 21A
    bool opaqueWireframe;                     // 21B
    uint32_t pad21C;                          // 21C  std::uint32_t
    BSFogProperty* fogProperty;               // 220  NiPointer<BSFogProperty>
    BSPortalGraph* portalGraph;               // 228
    clib::BSTArray<BSShadowLight*> shadowLightsAccum; // 230  BSTArray<BSShadowLight*>
    uint32_t firstPersonShadowMask;           // 248  std::uint32_t
    uint32_t unk24C;                          // 24C  std::uint32_t
    uint64_t unk250;                          // 250  std::uint64_t
    uint64_t unk258;                          // 258  std::uint64_t
    uint64_t unk260;                          // 260  std::uint64_t
    uint64_t unk268;                          // 268  std::uint64_t
    uint64_t unk270;                          // 270  std::uint64_t
    uint64_t unk278;                          // 278  std::uint64_t
    uint64_t unk280;                          // 280  std::uint64_t
    uint64_t unk288;                          // 288  std::uint64_t
    uint64_t unk290;                          // 290  std::uint64_t
    uint64_t unk298;                          // 298  std::uint64_t
    uint64_t unk2A0;                          // 2A0  std::uint64_t
    uint64_t unk2A8;                          // 2A8  std::uint64_t
    uint64_t unk2B0;                          // 2B0  std::uint64_t
    uint64_t unk2B8;                          // 2B8  std::uint64_t
    uint64_t unk2C0;                          // 2C0  std::uint64_t
    unsigned char _pad_2C8[0x4];
    uint32_t unk2CC;                          // 2CC  std::uint32_t
    unsigned char _pad_2D0[0x4];
    uint32_t unk2D4;                          // 2D4  std::uint32_t
    unsigned char _pad_2D8[0x4];
    uint32_t unk2DC;                          // 2DC  std::uint32_t
    unsigned char _pad_2E0[0x4];
    int32_t worldRainLevel;                   // 2E4  std::int32_t  // src: FO4_PDB +0x2E4 (old: unk2E4)
    clib::NiPoint3 lightingOffset;            // 2E8  NiPoint3
    clib::NiPoint3 cameraPos;                 // 2F4  NiPoint3
    bool allowLightRemoveQueues;              // 300
    uint8_t pad301;                           // 301  std::uint8_t
    uint16_t pad302;                          // 302  std::uint16_t
    float windMagnitude;                      // 304

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_14150c000
    SKD_METHOD char* AddLight(NiAVObject* src, Opaque_14150c810_params__p* params__p);           // sub_14150c810
    SKD_METHOD int AddLight(BSLight* light /* src: GUESS (high) */); // sub_14150cb10
    SKD_METHOD void RemoveLight(NiPointLight* target /* src: GUESS (medium) light being removed */); // sub_14150cff0
    SKD_METHOD void RemoveAllLights();                  // sub_14150e090
    SKD_METHOD void InvalidateShadowAccumFlags();       // sub_14150ff00
    SKD_METHOD unsigned* UpdateRoomAndPortalVisibility(BSMultiBoundRoom* start, BSCullingProcess* process, Struct_140fe6d90* viewPlanes, char forgetsOutside, char takesAll); // sub_1415100b0
    SKD_METHOD char* BuildSharedCompoundFrustum(BSCullingProcess* scene, BSPortal* cell); // sub_141510940
    SKD_METHOD void SetPortalGraph(BSPortalGraph* ctx); // sub_141511980
    SKD_METHOD ShadowSceneNode* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_141514280
    SKD_METHOD ShadowSceneNode* Construct(unsigned a2, unsigned a3, unsigned a4, unsigned a5, unsigned a6, unsigned a7);           // sub_14150ba50
    __declspec(noinline) void RemoveLight(unsigned long long* ref /* src: GUESS (medium) */);           // sub_14150d120
    SKD_METHOD void ProcessQueuedRemovals(void* light__p); // sub_14150dbf0
    SKD_METHOD unsigned long long PreOnVisible(NiCullingProcess* process /* src: GUESS (medium) */);          // sub_14150c710
    SKD_METHOD char* CopyToStackFrame(BSGeometryListCullingProcess* src /* src: GUESS (medium) */); // sub_14150c780
    SKD_METHOD void* AddLight(NiPointLight* data /* src: GUESS (low) */, unsigned char flag /* src: GUESS (medium) */);         // sub_14150c7b0
    SKD_METHOD void AddObject(NiAVObject* obj /* src: GUESS (medium) */); // sub_14150cf20
    SKD_METHOD long long RemoveQueuedLight(long long* objRef /* src: GUESS (medium) */);     // sub_14150d240
    SKD_METHOD void RemoveObject(NiNode* item, bool updatePortals /* src: GUESS (low) */, bool insert /* src: GUESS (low) */);             // sub_14150e1f0
    SKD_METHOD void UpdateLight(NiPointLight* light /* src: GUESS (low) */);        // sub_14150e300
    SKD_METHOD void EnqueueLightLocked(BSLight* light /* src: GUESS (medium) */); // sub_14150e330
    SKD_METHOD void UpdateQueuedLight(BSLight* obj /* src: GUESS (medium) */); // sub_14150e400
    SKD_METHOD long long UpdateLightHavokCaster(BSLight* collector /* src: GUESS (low) */); // sub_14150e500
    SKD_METHOD void QueueLight(NiPointLight* key /* src: GUESS (low) */); // sub_14150e5e0
    SKD_METHOD void AddLightToQueue(BSLight* item /* src: GUESS (medium) */); // sub_14150e680
    SKD_METHOD void RemoveActiveLights(bool clearLights /* src: GUESS (low) */, bool keepAll /* src: GUESS (low) */); // sub_14150f340
    SKD_METHOD long long SetSunLight(char* lightObj /* src: GUESS (medium) */); // sub_14150f3d0
    SKD_METHOD __int64 SetCloudLight(__int64 allocNiLight /* src: GUESS (medium) */); // sub_14150f580
    SKD_METHOD BSLight* FindLightRecord(NiPointLight* niLight /* src: GUESS (medium) */); // sub_14150f710
    SKD_METHOD BSLight* FindLightByKey(NiPointLight* key /* src: GUESS (medium) */); // sub_14150f7b0
    SKD_METHOD long long GetLight(int index /* src: GUESS (high) */); // sub_14150f830
    SKD_METHOD BSShadowLight* GetShadowLight(int index /* src: GUESS (medium) */);         // sub_14150f8b0
    SKD_METHOD float GetLuminanceAtPoint(__int64 ctx /* src: GUESS (low) */, int* hitCount /* src: GUESS (medium) */, float* outAvg /* src: GUESS (medium) */, float* outTotal /* src: GUESS (medium) */, __int64 ctx2 /* src: GUESS (low) */, int shadowMask /* src: GUESS (medium) */);            // sub_14150f930
    SKD_METHOD char* ForEachActiveLight(NiCullingProcess* vol /* src: GUESS (low) */); // sub_14150fff0
    SKD_METHOD void** ResetShadowLights();              // sub_141511f00
    SKD_METHOD void UnlinkChildLights_11ff0(NiNode* node /* src: GUESS (medium) */); // sub_141511ff0
    SKD_METHOD void SetLightFlagRecursive(char* node, bool setFlag, bool notify); // sub_1415120a0
    SKD_METHOD char* UpdateLightList(void* list__p, NiCullingProcess* vol /* src: GUESS (low) */); // sub_1415121a0
    SKD_METHOD void ProcessQueuedLights(BSCullingProcess* activeCell /* src: GUESS (medium) */);  // sub_14150d410
    SKD_METHOD void UpdateObjectLighting(NiAVObject* target /* src: GUESS (low) */, char flag /* src: GUESS (medium) */); // sub_14150e780
    SKD_METHOD long long CollectLightingShaderGeometry(long long value /* src: GUESS (medium) stored into the record */); // sub_141516b90
    SKD_METHOD void UpdateMultiboundVisibility(BSMultiBoundNode* owner /* src: GUESS (low) */, Opaque_141510c90_ctx* ctx /* src: GUESS (low) */, BSCullingProcess* cull /* src: GUESS (medium) */); // sub_141510c90
    static SKD_METHOD unsigned long long UpdateQueuedObjectLightingStart(NiAVObject* self, ShadowSceneNode* scene /* src: LE_MAP */, char flag /* src: LE_MAP: bool */, char useList /* src: LE_MAP: bool */); // sub_14150e860
    SKD_METHOD unsigned int AddAllLightsFromNode_Recurse(void* node__p, float val /* src: GUESS (medium) */); // sub_14150cd30
    static SKD_METHOD long long ProcessAllQueuedLights(BSGeometryListCullingProcess* self); // sub_14150e040
    SKD_METHOD float GetViewLuminanceAtPoint(const clib::NiPoint3* point /* src: GUESS (medium) */, int* lightCount /* src: GUESS (medium) */, float* sunAmbient /* src: GUESS (high) */, float* sunDiffuse /* src: GUESS (high) */, const clib::NiPoint3* viewer /* src: GUESS (medium) */, const NiLight* ignored /* src: GUESS (medium) */); // sub_14150fae0
    SKD_METHOD unsigned short GetActiveLightCount();    // sub_14150fe20
    SKD_METHOD void SetShadowAccumFlag(BSShadowLight* entry /* src: GUESS (medium) */, unsigned int start /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */); // sub_14150fe80
    SKD_METHOD long long UpdateMultiboundVisibility_141510db0(int* ctx /* src: GUESS (low) */, void* scratch__p, BSCullingProcess* process /* src: GUESS (medium) */); // sub_141510db0
    SKD_METHOD bool ComputeAverageLightPos(float* samplePos /* src: GUESS (medium) */, float* surfaceNormal /* src: GUESS (medium) */, float* outDir /* src: GUESS (medium) */); // sub_141511070
    SKD_METHOD void RemoveQueuedObject(BSGeometry* node /* src: GUESS (medium) */); // sub_141511f80
    __declspec(noinline) void Destruct_141514100();               // sub_141514100
    static SKD_METHOD void UpdateShadowLights();        // sub_1415389b0
};

static_assert(sizeof(ShadowSceneNode) == 0x308, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, _refCount) == 0x08, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk0C) == 0x0C, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, name) == 0x10, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, controllers) == 0x18, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, extra) == 0x20, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, extraDataSize) == 0x28, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, maxSize) == 0x2A, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, pad2C) == 0x2C, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, parent) == 0x30, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, parentIndex) == 0x38, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk3C) == 0x3C, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, collisionObject) == 0x40, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, local) == 0x48, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, world) == 0x7C, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, previousWorld) == 0xB0, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, worldBound) == 0xE4, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, flags) == 0xF4, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, userData) == 0xF8, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, fadeAmount) == 0x100, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, lastUpdatedFrameCounter) == 0x104, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, lodMode) == 0x108, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, flags02) == 0x109, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk10A) == 0x10A, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, pad10C) == 0x10C, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, children) == 0x110, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk128) == 0x128, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, activeLights) == 0x130, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, activeShadowLights) == 0x148, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, lightQueueAdd) == 0x160, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, lightQueueRemove) == 0x178, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, lightQueueUpdate) == 0x190, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, lightQueueLock) == 0x1A8, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, litGeometry) == 0x1B0, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, objectList1) == 0x1C8, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, objectList2) == 0x1E0, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, objectListLock) == 0x1F8, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, sunLight) == 0x200, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, cloudLight) == 0x208, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, sunShadowDirLight) == 0x210, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, sceneGraphIndex) == 0x218, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, disableLightUpdate) == 0x219, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, wireframe) == 0x21A, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, opaqueWireframe) == 0x21B, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, pad21C) == 0x21C, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, fogProperty) == 0x220, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, portalGraph) == 0x228, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, shadowLightsAccum) == 0x230, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, firstPersonShadowMask) == 0x248, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk24C) == 0x24C, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk250) == 0x250, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk258) == 0x258, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk260) == 0x260, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk268) == 0x268, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk270) == 0x270, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk278) == 0x278, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk280) == 0x280, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk288) == 0x288, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk290) == 0x290, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk298) == 0x298, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk2A0) == 0x2A0, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk2A8) == 0x2A8, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk2B0) == 0x2B0, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk2B8) == 0x2B8, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk2C0) == 0x2C0, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk2CC) == 0x2CC, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk2D4) == 0x2D4, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, unk2DC) == 0x2DC, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, worldRainLevel) == 0x2E4, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, lightingOffset) == 0x2E8, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, cameraPos) == 0x2F4, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, allowLightRemoveQueues) == 0x300, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, pad301) == 0x301, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, pad302) == 0x302, "ShadowSceneNode layout");
static_assert(offsetof(ShadowSceneNode, windMagnitude) == 0x304, "ShadowSceneNode layout");
