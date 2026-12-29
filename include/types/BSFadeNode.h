// BSFadeNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSFadeNode/BSFadeNode.cpp, src/game/misc/BSFadeNode/BSFadeNode_p2.cpp, src/game/misc/BSFadeNode/BSFadeNode_p3.cpp, src/engine/bsgraphics/BSFadeNode.cpp, src/game/misc/BSFadeNode/BSFadeNode_p4.cpp, src/game/misc/BSFadeNode/BSFadeNode_p5.cpp, src/game/misc/BSFadeNode/BSFadeNode_p6.cpp, src/game/misc/BSFadeNode/BSFadeNode_p7.cpp, src/game/misc/BSFadeNode/BSFadeNode_p8.cpp;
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
struct BSGeometry;
struct BSLeafAnimNode;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTreeNode;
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
struct BSFadeNode;

struct Opaque_1414e5a60_src__p;  // classhdr: method type
struct NiCamera;  // classhdr: method type
struct NiUpdateData;  // classhdr: method type
struct Opaque_1414e6170_ctx;  // classhdr: method type
struct Struct_1415343e0;  // classhdr: method type
struct BSFadeNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSFadeNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSFadeNode* self);
    /* 002 */ void* (*GetRTTI)(BSFadeNode* self);
    /* 003 */ NiNode* (*AsNode)(BSFadeNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSFadeNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSFadeNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSFadeNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSFadeNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSFadeNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSFadeNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSFadeNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSFadeNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSFadeNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSFadeNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSFadeNode* self);
    /* 00F */ void* (*AsNiTriShape)(BSFadeNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSFadeNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSFadeNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSFadeNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSFadeNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSFadeNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSFadeNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSFadeNode* self);
    /* 017 */ NiObject* (*CreateClone)(BSFadeNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSFadeNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSFadeNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSFadeNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSFadeNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSFadeNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSFadeNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSFadeNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSFadeNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSFadeNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSFadeNode* self);
    /* 022 */ void* (*GetGroup)(BSFadeNode* self);
    /* 023 */ void (*SetGroup)(BSFadeNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSFadeNode* self);
    /* 025 */ void (*UpdateControllers)(BSFadeNode* self, void* data);
    /* 026 */ void (*PerformOp)(BSFadeNode* self, void* func);
    /* 027 */ void (*AttachProperty)(BSFadeNode* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSFadeNode* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSFadeNode* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSFadeNode* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSFadeNode* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSFadeNode* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSFadeNode* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSFadeNode* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSFadeNode* self);
    /* 030 */ void (*UpdateWorldData)(BSFadeNode* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSFadeNode* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSFadeNode* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSFadeNode* self);
    /* 034 */ void (*OnVisible)(BSFadeNode* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSFadeNode* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSFadeNode* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSFadeNode* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSFadeNode* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSFadeNode* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSFadeNode* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSFadeNode* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSFadeNode* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSFadeNode* self, void* data);
    /* 03E */ BSTreeNode* (*AsTreeNode)(BSFadeNode* self);
    /* 03F */ BSLeafAnimNode* (*AsLeafAnimNode)(BSFadeNode* self);
};
static_assert(sizeof(BSFadeNode_vtbl) == 0x200, "BSFadeNode vtable");

struct NiCloningProcess;  // classhdr: method type
struct BSFadeNode : public NiNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSFadeNode();                       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1414e7280
    virtual BSFadeNode* AsFadeNode() override;          // slot 005  retail: sub_1414e7290
    virtual SKD_METHOD NiObject* CreateClone(void* cloning) override; // slot 017  sub_1414e57e0
    virtual void LoadBinary(NiStream* s) override;      // slot 018  retail: sub_1414e5930
    virtual void LinkObject(NiStream* s /* src: GUESS (high) */) override; // slot 019  retail: sub_1414e5940
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_1414e5950
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_1414e5970
    virtual bool IsEqual(NiObject* object /* src: GUESS (high) */) override; // slot 01C  retail: sub_1414e5980
    virtual void* UpdateSelectedDownwardPass(void* ctx__p /* src: GUESS (low) */, unsigned arg2) override; // slot 02D  retail: sub_1414e6850
    virtual SKD_METHOD void OnVisible(NiCullingProcess* process, int32_t alphaGroupIndex /* src: GUESS (high) */) override; // slot 034  sub_1414e5f60
    virtual BSTreeNode* AsTreeNode();                   // slot 03E
    virtual BSLeafAnimNode* AsLeafAnimNode();           // slot 03F

    // flat union member was: const BSFadeNode_vtbl* vtbl;                  // classhdr: vtable access

    float fadeNodeMinNearDistance;            // 128  // src: EXE +0x128 (old: unk128)
    float farDistSqr;                         // 12C  // src: FNV_XBOX_PDB +0x12C (old: unk12C)
    float currentFade;                        // 130
    uint32_t boundRadius;                     // 134  std::uint32_t  // src: FO4_PDB (confidence: medium) BSFadeNode::fBoundRadius (old: unk134)
    uint32_t timeSinceUpdate;                 // 138  std::uint32_t  // src: FO4_PDB (confidence: high) BSFadeNode::fTimeSinceUpdate (takes the update time when fading is disabled in the same function)
    uint32_t frameCounter;                    // 13C  std::uint32_t  // src: FO4_PDB (confidence: high) BSFadeNode::iFrameCounter (old: unk13C)
    float previousMaxes;                      // 140  // src: FO4_PDB (confidence: high) BSFadeNode::fPreviousMaxA (set to 1 in Init and tracks the fade in UpdateFadeAmount in both games)
    float currentShaderLODLevel;              // 144  // src: FO4_PDB (confidence: high) BSFadeNode::fCurrentShaderLODLevel (old: unk144)
    uint32_t previousShaderLODLevel;          // 148  std::uint32_t  // src: FO4_PDB (confidence: medium) BSFadeNode::fPreviousShaderLODLevel (old: unk148)
    float meshLODFadeAmount;                  // 14C  // src: GUESS (confidence: medium) (0 to 1 progress stepped by the mesh LOD fade time in DetermineMeshLODLevel)
    uint16_t unk150;                          // 150  std::uint16_t
    uint8_t meshLODLevels;                    // 152  std::uint8_t  // src: GUESS (confidence: medium) (current mesh LOD level in the low nibble, the other level in the high nibble)
    uint8_t fadeStateFlags;                   // 153  std::uint8_t  // src: GUESS (confidence: medium) (packed bits: node fade type, mesh LOD blend state and blend-finished bit)
    uint8_t canStippleFade;                   // 154  std::uint8_t  // src: GUESS (confidence: medium) (set in Init, cleared for actors; stipple fade is used only when nonzero)
    uint8_t unk155;                           // 155  std::uint8_t
    uint16_t unk156;                          // 156  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void UpdateFadeRange(float timeScale /* src: GUESS (low) */, bool clampToLimit /* src: GUESS (low) */); // sub_140224ae0
    SKD_METHOD void EnableAllParts(const char* name /* src: GUESS (medium) */); // sub_140ef6820
    SKD_METHOD BSFadeNode* Construct_1414e5a20();       // sub_1414e5a20
    SKD_METHOD void* Construct_1414e5a60(Opaque_1414e5a60_src__p* src__p); // sub_1414e5a60
    SKD_METHOD bool ShouldUpdate(NiCamera* other /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */);         // sub_1414e68f0
    SKD_METHOD void SetRange(float fadeIn /* src: GUESS (low) */, float fadeOut /* src: GUESS (low) */);     // sub_1414e69c0
    SKD_METHOD float ComputeFadeAmount(const float* target /* src: GUESS (low) */, float* outDist /* src: GUESS (medium) */);  // sub_1414e7120
    SKD_METHOD BSFadeNode* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1414e7240
    SKD_METHOD void UpdateSelectedDownwardPass(NiUpdateData* data /* src: GUESS (medium) */, unsigned arg2 /* src: GUESS (medium) */);           // sub_1414e6850
    SKD_METHOD bool UpdateFadeAmount(float targetFade /* src: GUESS (medium) */, Opaque_1414e6170_ctx* ctx /* src: GUESS (low) */); // sub_1414e6170
    SKD_METHOD void DetermineMeshLODLevel(float lodDistance /* src: GUESS (low) */); // sub_1414e6440
    SKD_METHOD char CheckFadeRadius(float* camera /* src: GUESS (low) (shape only: float array, offsets match world transform) */); // sub_1414e6a30
    SKD_METHOD unsigned int sub_1415343e0(Struct_1415343e0* ctx /* src: GUESS (medium) */); // sub_1415343e0
    SKD_METHOD int GetCollisionObjectIndexInSceneGraph(long long data /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */, char flagC /* src: GUESS (low) */); // sub_140223d10
    SKD_METHOD bool sub_14021f1d0(int flags /* src: GUESS (medium) */); // sub_14021f1d0
    SKD_METHOD unsigned int sub_141061340(void* context /* src: GUESS (low) */);    // sub_141061340
    SKD_METHOD long long GetFurnitureMarkerAt(unsigned idx /* src: GUESS (medium) */); // sub_14026eb30
    SKD_METHOD char CopyMembers_1414e58d0(BSFadeNode* dst /* src: GUESS (medium) */, NiCloningProcess* ctx /* src: GUESS (low) */); // sub_1414e58d0
    SKD_METHOD unsigned char Init();                    // sub_1414e5eb0
    SKD_METHOD float* GetMeshLODFadeDistances(float* outA /* src: GUESS (medium) */, float* outB /* src: GUESS (medium) */); // sub_1414e6740
    SKD_METHOD void AddMovingSoundCallback();           // sub_1414e6be0
    static SKD_METHOD unsigned InitSDM();               // sub_1414e6c10
    static SKD_METHOD __int64 KillSDM();                // sub_1414e6e20
    static SKD_METHOD BSFadeNode* FindParentFadeNode(BSFadeNode* node /* src: GUESS (medium) */); // sub_1414e70b0
    static SKD_METHOD void SetupSettings();             // sub_1414e6ec0
    static __declspec(noinline) void* Create();                   // sub_1414e5990
    SKD_METHOD void SetLODMultType(char* b);            // sub_1414e6a10
};

static_assert(sizeof(BSFadeNode) == 0x158, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, _refCount) == 0x08, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, unk0C) == 0x0C, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, name) == 0x10, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, controllers) == 0x18, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, extra) == 0x20, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, extraDataSize) == 0x28, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, maxSize) == 0x2A, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, pad2C) == 0x2C, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, parent) == 0x30, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, parentIndex) == 0x38, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, unk3C) == 0x3C, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, collisionObject) == 0x40, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, local) == 0x48, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, world) == 0x7C, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, previousWorld) == 0xB0, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, worldBound) == 0xE4, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, flags) == 0xF4, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, userData) == 0xF8, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, fadeAmount) == 0x100, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, lastUpdatedFrameCounter) == 0x104, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, lodMode) == 0x108, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, flags02) == 0x109, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, unk10A) == 0x10A, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, pad10C) == 0x10C, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, children) == 0x110, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, fadeNodeMinNearDistance) == 0x128, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, farDistSqr) == 0x12C, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, boundRadius) == 0x134, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, timeSinceUpdate) == 0x138, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, frameCounter) == 0x13C, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, previousMaxes) == 0x140, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, currentShaderLODLevel) == 0x144, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, previousShaderLODLevel) == 0x148, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, meshLODFadeAmount) == 0x14C, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, unk150) == 0x150, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, meshLODLevels) == 0x152, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, fadeStateFlags) == 0x153, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, canStippleFade) == 0x154, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, unk155) == 0x155, "BSFadeNode layout");
static_assert(offsetof(BSFadeNode, unk156) == 0x156, "BSFadeNode layout");
