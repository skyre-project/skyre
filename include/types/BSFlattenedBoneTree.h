// BSFlattenedBoneTree -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSFlattenedBoneTree/BSFlattenedBoneTree.cpp, src/game/misc/BSFlattenedBoneTree/BSFlattenedBoneTree_p2.cpp;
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
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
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
struct BSFlattenedBoneTree;

struct NiUpdateData;  // classhdr: method type
struct Opaque_140ef4030_ctx;  // classhdr: method type
struct Struct_14069e080;  // classhdr: method type
struct Struct_140ef4e10;  // classhdr: method type
struct BSFlattenedBoneTree_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSFlattenedBoneTree* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSFlattenedBoneTree* self);
    /* 002 */ void* (*GetRTTI)(BSFlattenedBoneTree* self);
    /* 003 */ NiNode* (*AsNode)(BSFlattenedBoneTree* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSFlattenedBoneTree* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSFlattenedBoneTree* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSFlattenedBoneTree* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSFlattenedBoneTree* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSFlattenedBoneTree* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSFlattenedBoneTree* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSFlattenedBoneTree* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSFlattenedBoneTree* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSFlattenedBoneTree* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSFlattenedBoneTree* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSFlattenedBoneTree* self);
    /* 00F */ void* (*AsNiTriShape)(BSFlattenedBoneTree* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSFlattenedBoneTree* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSFlattenedBoneTree* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSFlattenedBoneTree* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSFlattenedBoneTree* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSFlattenedBoneTree* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSFlattenedBoneTree* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSFlattenedBoneTree* self);
    /* 017 */ NiObject* (*CreateClone)(BSFlattenedBoneTree* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSFlattenedBoneTree* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSFlattenedBoneTree* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSFlattenedBoneTree* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSFlattenedBoneTree* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSFlattenedBoneTree* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSFlattenedBoneTree* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSFlattenedBoneTree* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSFlattenedBoneTree* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSFlattenedBoneTree* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSFlattenedBoneTree* self);
    /* 022 */ void* (*GetGroup)(BSFlattenedBoneTree* self);
    /* 023 */ void (*SetGroup)(BSFlattenedBoneTree* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSFlattenedBoneTree* self);
    /* 025 */ void (*UpdateControllers)(BSFlattenedBoneTree* self, void* data);
    /* 026 */ void (*PerformOp)(BSFlattenedBoneTree* self, void* func);
    /* 027 */ void (*AttachProperty)(BSFlattenedBoneTree* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSFlattenedBoneTree* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSFlattenedBoneTree* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSFlattenedBoneTree* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSFlattenedBoneTree* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSFlattenedBoneTree* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSFlattenedBoneTree* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSFlattenedBoneTree* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSFlattenedBoneTree* self);
    /* 030 */ void (*UpdateWorldData)(BSFlattenedBoneTree* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSFlattenedBoneTree* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSFlattenedBoneTree* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSFlattenedBoneTree* self);
    /* 034 */ void (*OnVisible)(BSFlattenedBoneTree* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSFlattenedBoneTree* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSFlattenedBoneTree* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSFlattenedBoneTree* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSFlattenedBoneTree* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSFlattenedBoneTree* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSFlattenedBoneTree* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSFlattenedBoneTree* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSFlattenedBoneTree* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSFlattenedBoneTree* self, void* data);
};
static_assert(sizeof(BSFlattenedBoneTree_vtbl) == 0x1F0, "BSFlattenedBoneTree vtable");

struct BSFlattenedBoneTree : public NiNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSFlattenedBoneTree();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ef5700
    virtual SKD_METHOD NiObject* CreateClone(void* cloning /* src: COMMONLIB (NiCloningProcess& a_cloning) */) override; // slot 017  sub_140ef3f20
    virtual SKD_METHOD NiAVObject* GetObjectByName(void* key__p /* src: GUESS (medium) */) override; // slot 02A  sub_140ef4da0
    virtual SKD_METHOD void UpdateDownwardPass(NiUpdateData* ctx__p /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */) override; // slot 02C  sub_140ef4d10
    virtual SKD_METHOD void* UpdateSelectedDownwardPass(void* data__p /* src: GUESS (medium) */, unsigned arg2 /* src: GUESS (medium) */) override; // slot 02D  sub_140ef4d40
    virtual void* UpdateRigidDownwardPass(NiUpdateData* ctx) override; // slot 02E  retail: sub_140ef4d70

    // flat union member was: const BSFlattenedBoneTree_vtbl* vtbl;         // classhdr: vtable access

    uint32_t numBones;                        // 128  std::uint32_t
    uint32_t numPopulatedBones;               // 12C  std::uint32_t
    void* boneEntries;                        // 130  BoneEntry*
    clib::BSTScatterTable boneMap;            // 138  BSTHashMap<BSFixedString, std::int32_t>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_140ef4980
    SKD_METHOD long long UpdateRigidDownwardPass(NiUpdateData* upd, unsigned flags);           // sub_140ef4d70
    SKD_METHOD BSFlattenedBoneTree* Construct(unsigned short n /* src: GUESS (low) */);           // sub_140ef4ef0
    SKD_METHOD BSFlattenedBoneTree* DeletingDtor_140ef5620(unsigned int freeMemory /* src: GUESS (medium) */); // sub_140ef5620
    SKD_METHOD void CopyMembers(BSFlattenedBoneTree* dst /* src: GUESS (medium) */, Opaque_140ef4030_ctx* ctx /* src: GUESS (medium) */); // sub_140ef4030
    SKD_METHOD int GetBoneIndex(Struct_14069e080* key /* src: GUESS (medium) */);  // sub_140ef4a40
    SKD_METHOD NiNode* GetOrCreateBoneNode(int recordIndex /* src: GUESS (medium) */, bool createIfMissing /* src: GUESS (medium) */); // sub_140ef4af0
    SKD_METHOD long long GetOrCreateBoneNode(Struct_14069e080* nameKey /* src: GUESS (low) */, unsigned char flag /* src: GUESS (medium) */);       // sub_140ef4c60
    SKD_METHOD void FillSkinSlotTables(long long* slots /* src: GUESS (medium) */, Struct_140ef4e10* source__p); // sub_140ef4e10
    SKD_METHOD unsigned long long UpdateBoneArray();           // sub_140ef4f50
    __declspec(noinline) void Reset();                            // sub_140ef5480
    __declspec(noinline) void ReleaseEntries();                   // sub_140ef54c0
    __declspec(noinline) void* DeletingDtor_140ef5580(unsigned int flags /* src: GUESS (medium) */); // sub_140ef5580
    static SKD_METHOD char* ConvertNodeTree(NiNode* self); // sub_140ef4390
    static SKD_METHOD bool GetBoneByName(BSFlattenedBoneTree* self /* src: GUESS (low) */, void* key__p, void* out__p); // sub_140ef4930
    SKD_METHOD void* GetBoneWorldTranslate();           // sub_141536850
};

static_assert(sizeof(BSFlattenedBoneTree) == 0x168, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, _refCount) == 0x08, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, unk0C) == 0x0C, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, name) == 0x10, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, controllers) == 0x18, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, extra) == 0x20, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, extraDataSize) == 0x28, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, maxSize) == 0x2A, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, pad2C) == 0x2C, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, parent) == 0x30, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, parentIndex) == 0x38, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, unk3C) == 0x3C, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, collisionObject) == 0x40, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, local) == 0x48, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, world) == 0x7C, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, previousWorld) == 0xB0, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, worldBound) == 0xE4, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, flags) == 0xF4, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, userData) == 0xF8, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, fadeAmount) == 0x100, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, lastUpdatedFrameCounter) == 0x104, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, lodMode) == 0x108, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, flags02) == 0x109, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, unk10A) == 0x10A, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, pad10C) == 0x10C, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, children) == 0x110, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, numBones) == 0x128, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, numPopulatedBones) == 0x12C, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, boneEntries) == 0x130, "BSFlattenedBoneTree layout");
static_assert(offsetof(BSFlattenedBoneTree, boneMap) == 0x138, "BSFlattenedBoneTree layout");
