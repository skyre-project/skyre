// NiParticles -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiParticles/NiParticles.cpp;
// keep it in step with the class file.
// REAL BASES: BSGeometry at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSGeometry=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSGeometry.h"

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
struct NiParticles;

struct NiParticles_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiParticles* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiParticles* self);
    /* 002 */ void* (*GetRTTI)(NiParticles* self);
    /* 003 */ NiNode* (*AsNode)(NiParticles* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiParticles* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiParticles* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiParticles* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiParticles* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiParticles* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiParticles* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiParticles* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiParticles* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiParticles* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiParticles* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiParticles* self);
    /* 00F */ void* (*AsNiTriShape)(NiParticles* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiParticles* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiParticles* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiParticles* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiParticles* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiParticles* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiParticles* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiParticles* self);
    /* 017 */ NiObject* (*CreateClone)(NiParticles* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiParticles* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiParticles* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiParticles* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiParticles* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiParticles* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiParticles* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiParticles* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiParticles* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiParticles* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiParticles* self);
    /* 022 */ void* (*GetGroup)(NiParticles* self);
    /* 023 */ void (*SetGroup)(NiParticles* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiParticles* self);
    /* 025 */ void (*UpdateControllers)(NiParticles* self, void* data);
    /* 026 */ void (*PerformOp)(NiParticles* self, void* func);
    /* 027 */ void (*AttachProperty)(NiParticles* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(NiParticles* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(NiParticles* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(NiParticles* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(NiParticles* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(NiParticles* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(NiParticles* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(NiParticles* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(NiParticles* self);
    /* 030 */ void (*UpdateWorldData)(NiParticles* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(NiParticles* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(NiParticles* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(NiParticles* self);
    /* 034 */ void (*OnVisible)(NiParticles* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ BSMultiIndexTriShape* (*AsMultiIndexTriShape)(NiParticles* self);
    /* 036 */ BSSkinnedDecalTriShape* (*AsSkinnedDecalTriShape)(NiParticles* self);
    /* 037 */ uint32_t (*GetVisibleGroupsTriangleCount)(NiParticles* self);
};
static_assert(sizeof(NiParticles_vtbl) == 0x1C0, "NiParticles vtable");

struct NiCloningProcess;  // classhdr: method type
struct NiParticles : public BSGeometry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiParticles();                      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f05930
    virtual NiParticles* AsParticlesGeom() override;    // slot 010  retail: sub_140f055a0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f04cc0
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_140f04ef0
    virtual SKD_METHOD void LinkObject(NiStream* stream /* src: GUESS (high) */) override; // slot 019  sub_140f050c0
    virtual bool RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01A  retail: sub_140f05220
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_140f05260
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140f05370

    // flat union member was: const NiParticles_vtbl* vtbl;                 // classhdr: vtable access

    NiParticlesData* particleData;            // 158  NiPointer<NiParticlesData>
    uint16_t farFadeBegin;                    // 160  std::uint16_t  // src: FO4_PDB +0x160 (old: unk160)
    uint16_t farFadeEnd;                      // 162  std::uint16_t  // src: FO4_PDB +0x162 (old: unk162)
    uint16_t nearFadeBegin;                   // 164  std::uint16_t  // src: FO4_PDB +0x164 (old: unk164)
    uint16_t nearFadeEnd;                     // 166  std::uint16_t  // src: FO4_PDB +0x166 (old: unk166)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char RegisterStreamables_140f05220(NiStream* stream); // sub_140f05220
    SKD_METHOD NiParticles* Construct_140f05470(volatile signed __int32* newData /* src: GUESS (medium) */); // sub_140f05470
    __declspec(noinline) void Destruct() noexcept;                         // sub_140f05520
    SKD_METHOD NiParticles* Construct_140f05720();      // sub_140f05720
    SKD_METHOD NiParticles* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_140f05890
    SKD_METHOD void* CreateClone_140f04cc0(NiCloningProcess* cloneContext /* src: GUESS (medium) */); // sub_140f04cc0
    static __declspec(noinline) NiParticles* CreateObject();      // sub_140f05380
    static SKD_METHOD void UpdateGlobalEmissionScale(unsigned int targetCount /* src: GUESS (low) */); // sub_140f055e0
    SKD_METHOD float ComputeParticleDistanceFadeSettings(float* pointA /* src: GUESS (medium) */, float* pointB /* src: GUESS (medium) */); // sub_140f05650
    SKD_METHOD __int64 CopyMembers_140f04e40(NiParticles* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140f04e40
    static __declspec(noinline) NiParticles* Create();            // sub_140f05780
    static SKD_METHOD void RecordParticleUpdate(int delta); // sub_140f05630
};

static_assert(sizeof(NiParticles) == 0x168, "NiParticles layout");
static_assert(offsetof(NiParticles, _refCount) == 0x08, "NiParticles layout");
static_assert(offsetof(NiParticles, unk0C) == 0x0C, "NiParticles layout");
static_assert(offsetof(NiParticles, name) == 0x10, "NiParticles layout");
static_assert(offsetof(NiParticles, controllers) == 0x18, "NiParticles layout");
static_assert(offsetof(NiParticles, extra) == 0x20, "NiParticles layout");
static_assert(offsetof(NiParticles, extraDataSize) == 0x28, "NiParticles layout");
static_assert(offsetof(NiParticles, maxSize) == 0x2A, "NiParticles layout");
static_assert(offsetof(NiParticles, pad2C) == 0x2C, "NiParticles layout");
static_assert(offsetof(NiParticles, parent) == 0x30, "NiParticles layout");
static_assert(offsetof(NiParticles, parentIndex) == 0x38, "NiParticles layout");
static_assert(offsetof(NiParticles, unk3C) == 0x3C, "NiParticles layout");
static_assert(offsetof(NiParticles, collisionObject) == 0x40, "NiParticles layout");
static_assert(offsetof(NiParticles, local) == 0x48, "NiParticles layout");
static_assert(offsetof(NiParticles, world) == 0x7C, "NiParticles layout");
static_assert(offsetof(NiParticles, previousWorld) == 0xB0, "NiParticles layout");
static_assert(offsetof(NiParticles, worldBound) == 0xE4, "NiParticles layout");
static_assert(offsetof(NiParticles, flags) == 0xF4, "NiParticles layout");
static_assert(offsetof(NiParticles, userData) == 0xF8, "NiParticles layout");
static_assert(offsetof(NiParticles, fadeAmount) == 0x100, "NiParticles layout");
static_assert(offsetof(NiParticles, lastUpdatedFrameCounter) == 0x104, "NiParticles layout");
static_assert(offsetof(NiParticles, lodMode) == 0x108, "NiParticles layout");
static_assert(offsetof(NiParticles, flags02) == 0x109, "NiParticles layout");
static_assert(offsetof(NiParticles, unk10A) == 0x10A, "NiParticles layout");
static_assert(offsetof(NiParticles, pad10C) == 0x10C, "NiParticles layout");
static_assert(offsetof(NiParticles, modelBound) == 0x110, "NiParticles layout");
static_assert(offsetof(NiParticles, alphaProperty) == 0x120, "NiParticles layout");
static_assert(offsetof(NiParticles, shaderProperty) == 0x128, "NiParticles layout");
static_assert(offsetof(NiParticles, skinInstance) == 0x130, "NiParticles layout");
static_assert(offsetof(NiParticles, rendererData) == 0x138, "NiParticles layout");
static_assert(offsetof(NiParticles, particleDataBlock) == 0x140, "NiParticles layout");
static_assert(offsetof(NiParticles, vertexDesc) == 0x148, "NiParticles layout");
static_assert(offsetof(NiParticles, type) == 0x150, "NiParticles layout");
static_assert(offsetof(NiParticles, pad151) == 0x151, "NiParticles layout");
static_assert(offsetof(NiParticles, pad152) == 0x152, "NiParticles layout");
static_assert(offsetof(NiParticles, pad154) == 0x154, "NiParticles layout");
static_assert(offsetof(NiParticles, particleData) == 0x158, "NiParticles layout");
static_assert(offsetof(NiParticles, farFadeBegin) == 0x160, "NiParticles layout");
static_assert(offsetof(NiParticles, farFadeEnd) == 0x162, "NiParticles layout");
static_assert(offsetof(NiParticles, nearFadeBegin) == 0x164, "NiParticles layout");
static_assert(offsetof(NiParticles, nearFadeEnd) == 0x166, "NiParticles layout");
