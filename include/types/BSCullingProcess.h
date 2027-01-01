// BSCullingProcess -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/BSCullingProcess/BSCullingProcess.cpp, src/game/ai/BSCullingProcess/BSCullingProcess_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSCompoundFrustum;
struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBound;
struct BSMultiBoundNode;
struct BSOcclusionPlane;
struct BSPortalGraphEntry;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiAVObject;
struct NiCamera;
struct NiGeometry;
struct NiNode;
struct NiParticles;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct NiVisibleArray;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct BSCullingProcess;

struct BSPortalSharedNode;  // classhdr: method type
struct NiBackToFrontAccumulator;  // classhdr: method type
struct Struct_140fee650;  // classhdr: method type
struct BSCullingProcess_vtbl {
    /* 000 */ void* (*GetRTTI)(BSCullingProcess* self);
    /* 001 */ NiNode* (*GetAsNiNode)(BSCullingProcess* self);
    /* 002 */ NiSwitchNode* (*GetAsNiSwitchNode)(BSCullingProcess* self);
    /* 003 */ BSFadeNode* (*GetAsBSFadeNode)(BSCullingProcess* self);
    /* 004 */ BSMultiBoundNode* (*GetAsBSMultiBoundNode)(BSCullingProcess* self);
    /* 005 */ BSGeometry* (*GetAsBSGeometry)(BSCullingProcess* self);
    /* 006 */ NiTriStrips* (*GetAsNiTriStrips)(BSCullingProcess* self);
    /* 007 */ BSTriShape* (*GetAsBSTriShape)(BSCullingProcess* self);
    /* 008 */ BSSegmentedTriShape* (*GetAsBSSegmentedTriShape)(BSCullingProcess* self);
    /* 009 */ void* (*GetAsBSSubIndexTriShape)(BSCullingProcess* self);
    /* 00A */ BSDynamicTriShape* (*GetAsBSDynamicTriShape)(BSCullingProcess* self);
    /* 00B */ NiGeometry* (*GetAsNiGeometry)(BSCullingProcess* self);
    /* 00C */ NiTriBasedGeom* (*GetAsNiTriBasedGeom)(BSCullingProcess* self);
    /* 00D */ void* (*GetAsNiTriShape)(BSCullingProcess* self);
    /* 00E */ NiParticles* (*GetAsNiParticles)(BSCullingProcess* self);
    /* 00F */ BSLines* (*GetAsBSLines)(BSCullingProcess* self);
    /* 010 */ bhkNiCollisionObject* (*GetAsBhkNiCollisionObject)(BSCullingProcess* self);
    /* 011 */ bhkBlendCollisionObject* (*GetAsBhkBlendCollisionObject)(BSCullingProcess* self);
    /* 012 */ bhkAttachmentCollisionObject* (*GetAsBhkAttachmentCollisionObject)(BSCullingProcess* self);
    /* 013 */ bhkRigidBody* (*GetAsBhkRigidBody)(BSCullingProcess* self);
    /* 014 */ bhkLimitedHingeConstraint* (*GetAsBhkLimitedHingeConstraint)(BSCullingProcess* self);
    /* 015 */ void* (*__vecDelDtor)(BSCullingProcess* self, unsigned int flags);
    /* 016 */ void (*Process1)(BSCullingProcess* self, NiAVObject* object, int32_t arg2);
    /* 017 */ void (*Process2)(BSCullingProcess* self, NiCamera* camera, NiAVObject* scene, void* visibleSet);
    /* 018 */ void (*AppendVirtual)(BSCullingProcess* self, BSGeometry* visible, int32_t arg2);
    /* 019 */ void (*AppendNonAccum)(BSCullingProcess* self, NiAVObject* object, int32_t alphaGroupIndex);
    /* 01A */ bool (*TestBaseVisibility1)(BSCullingProcess* self, BSMultiBound* bound);
    /* 01B */ bool (*TestBaseVisibility2)(BSCullingProcess* self, BSOcclusionPlane* bound);
    /* 01C */ bool (*TestBaseVisibility3)(BSCullingProcess* self, void* bound);
};
static_assert(sizeof(BSCullingProcess_vtbl) == 0xE8, "BSCullingProcess vtable");

struct BSMultiBoundOBB;  // classhdr: method type
struct BSCullingProcess {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSCullingProcess();                 // slot 000
    virtual NiNode* GetAsNiNode();                      // slot 001
    virtual NiSwitchNode* GetAsNiSwitchNode();          // slot 002
    virtual BSFadeNode* GetAsBSFadeNode();              // slot 003
    virtual BSMultiBoundNode* GetAsBSMultiBoundNode();  // slot 004
    virtual BSGeometry* GetAsBSGeometry();              // slot 005
    virtual NiTriStrips* GetAsNiTriStrips();            // slot 006
    virtual BSTriShape* GetAsBSTriShape();              // slot 007
    virtual BSSegmentedTriShape* GetAsBSSegmentedTriShape(); // slot 008
    virtual void* GetAsBSSubIndexTriShape();            // slot 009
    virtual BSDynamicTriShape* GetAsBSDynamicTriShape(); // slot 00A
    virtual NiGeometry* GetAsNiGeometry();              // slot 00B
    virtual NiTriBasedGeom* GetAsNiTriBasedGeom();      // slot 00C
    virtual void* GetAsNiTriShape();                    // slot 00D
    virtual NiParticles* GetAsNiParticles();            // slot 00E
    virtual BSLines* GetAsBSLines();                    // slot 00F
    virtual bhkNiCollisionObject* GetAsBhkNiCollisionObject(); // slot 010
    virtual bhkBlendCollisionObject* GetAsBhkBlendCollisionObject(); // slot 011
    virtual bhkAttachmentCollisionObject* GetAsBhkAttachmentCollisionObject(); // slot 012
    virtual bhkRigidBody* GetAsBhkRigidBody();          // slot 013
    virtual bhkLimitedHingeConstraint* GetAsBhkLimitedHingeConstraint(); // slot 014
    virtual void* vecDelDtor_15(unsigned int flags);    // slot 015
    virtual SKD_METHOD void Process1(NiAVObject* object, unsigned int a3); // slot 016  sub_140feda70
    virtual SKD_METHOD long long Process2(NiCamera* camera, NiAVObject* scene, void* visibleSet /* src: GUESS (medium) */); // slot 017  sub_140fedd70
    virtual SKD_METHOD long long AppendVirtual(BSGeometry* visible, int alphaGroupIndex /* src: GUESS (high) */); // slot 018  sub_140fedfc0
    virtual SKD_METHOD long long AppendNonAccum(NiAVObject* object /* src: GUESS (low) */); // slot 019  sub_140fedf50
    virtual bool TestBaseVisibility1(BSMultiBound* bound); // slot 01A
    virtual bool TestBaseVisibility2(BSOcclusionPlane* bound); // slot 01B
    virtual SKD_METHOD unsigned int TestBaseVisibility3(float* bound /* src: GUESS (high) */); // slot 01C  sub_140fee940

    // flat union member was: const BSCullingProcess_vtbl* vtbl;            // classhdr: vtable access

    bool useVirtualAppend;                    // 08
    uint8_t pad009;                           // 09  std::uint8_t
    uint16_t pad00A;                          // 0A  std::uint16_t
    uint32_t pad00C;                          // 0C  std::uint32_t
    NiVisibleArray* visibleSet;               // 10
    NiCamera* camera;                         // 18
    clib::NiFrustum frustum;                  // 20  NiFrustum
    clib::NiFrustumPlanes planes;             // 3C  NiFrustumPlanes
    clib::NiFrustumPlanes customCullPlanes;   // AC  NiFrustumPlanes
    bool cameraRelatedUpdates;                // 11C
    bool updateAccumulateFlag;                // 11D
    bool ignorePreprocess;                    // 11E
    bool doCustomCullPlanes;                  // 11F
    bool enablePlaneOptimization;             // 120
    uint8_t isShadowPass;                     // 121  std::uint8_t  // src: GUESS (confidence: medium) (when set, high trees are skipped if high-tree shadows are disabled)
    uint16_t pad122;                          // 122  std::uint16_t
    uint32_t pad124;                          // 124  std::uint32_t
    clib::BSTArray<NiAVObject*> objectArray;  // 128  BSTArray<NiPointer<NiAVObject>>
    unsigned char cullQueue[0x10000];         // 140
    unsigned char pendingQueue[0x10010];      // 10140  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char freeQueue[0x10010];         // 20150  src: GUESS (confidence: low) (the name its methods used for it)
    clib::BSTScatterTable roomSharedMap;      // 30160  BSTHashMap<NiAVObject*, bool>
    BSPortalGraphEntry* portalGraphEntry;     // 30190
    unsigned char cullMode[0x8];                      // 30198  REX::TEnum<BSCPCullingType>
    BSCompoundFrustum* compoundFrustum;       // 301A0
    unsigned char cullModeStack[0x28];                 // 301A8  REX::TEnum<BSCPCullingType> [10]
    uint32_t cullModeStackIndex;              // 301D0  std::uint32_t
    bool recurseToGeometry;                   // 301D4
    bool isGroupingAlphas;                    // 301D5
    uint16_t unk301D6;                        // 301D6  std::uint16_t
    clib::BSTArray<void*> alphaGroups;        // 301D8  BSTArray<BSTObjectArena<RE::BSGeometry*, BSTObjectArenaScrapAlloc, 32>*>
    int32_t alphaGroupIndex;                  // 301F0  std::int32_t
    uint32_t alphaGroupStopIndex;             // 301F4  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSCullingProcess* Construct(long long owner /* src: GUESS (medium) */);           // sub_140fed6e0
    SKD_METHOD void Destruct();                         // sub_140fed8e0
    SKD_METHOD long long ProcessPendingGeometry();      // sub_140fee400
    SKD_METHOD bool AddShared(BSPortalSharedNode* key); // sub_140fee7d0
    SKD_METHOD void Process(int mode /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */); // sub_14152b740
    SKD_METHOD void Reset();                            // sub_140fee050
    SKD_METHOD unsigned long ProcessNonRecurse(NiBackToFrontAccumulator* accumulator /* src: GUESS (medium) */); // sub_140fee1d0
    SKD_METHOD void ProcessObjectArray(Struct_140fee650* objectArray__p, NiCamera* camera /* src: GUESS (low) */, unsigned char skipHidden /* src: GUESS (low) */, char queueMode /* src: GUESS (medium) */); // sub_140fee650
    SKD_METHOD long long ClearSharedMap();              // sub_140fee8a0
    SKD_METHOD BSCullingProcess* DeletingDtor(unsigned int flags);       // sub_140feee10
    SKD_METHOD int64_t TestBaseVisibility(BSMultiBoundOBB* bound /* src: GUESS (medium) */); // sub_140feea50
    static SKD_METHOD void GatherRenderableRoots();     // sub_14065e610
    static SKD_METHOD BSCullingProcess* TakeCachedInstance(); // sub_140feea70
    SKD_METHOD unsigned char ReserveObjectArray();      // sub_140ff5cc0
};

static_assert(sizeof(BSCullingProcess) == 0x301F8, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, useVirtualAppend) == 0x08, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, pad009) == 0x09, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, pad00A) == 0x0A, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, pad00C) == 0x0C, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, visibleSet) == 0x10, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, camera) == 0x18, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, frustum) == 0x20, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, planes) == 0x3C, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, customCullPlanes) == 0xAC, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, cameraRelatedUpdates) == 0x11C, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, updateAccumulateFlag) == 0x11D, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, ignorePreprocess) == 0x11E, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, doCustomCullPlanes) == 0x11F, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, enablePlaneOptimization) == 0x120, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, isShadowPass) == 0x121, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, pad122) == 0x122, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, pad124) == 0x124, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, objectArray) == 0x128, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, cullQueue) == 0x140, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, roomSharedMap) == 0x30160, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, portalGraphEntry) == 0x30190, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, cullMode) == 0x30198, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, compoundFrustum) == 0x301A0, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, cullModeStack) == 0x301A8, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, cullModeStackIndex) == 0x301D0, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, recurseToGeometry) == 0x301D4, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, isGroupingAlphas) == 0x301D5, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, unk301D6) == 0x301D6, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, alphaGroups) == 0x301D8, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, alphaGroupIndex) == 0x301F0, "BSCullingProcess layout");
static_assert(offsetof(BSCullingProcess, alphaGroupStopIndex) == 0x301F4, "BSCullingProcess layout");
