// NiSkinInstance -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiSkinInstance/NiSkinInstance.cpp, src/netimmerse/NiMain/NiSkinInstance/NiSkinInstance_p2.cpp, src/netimmerse/NiMain/NiSkinInstance/NiSkinInstance_p3.cpp;
// keep it in step with the class file.
// REAL BASES: NiObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiObject.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiAVObject;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiSkinData;
struct NiSkinPartition;
struct NiStream;
struct NiSwitchNode;
struct NiTransform;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiSkinInstance;

struct NiCloningProcess;  // classhdr: method type
struct Struct_140f0a0c0;  // classhdr: method type
struct NiSkinInstance_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiSkinInstance* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiSkinInstance* self);
    /* 002 */ void* (*GetRTTI)(NiSkinInstance* self);
    /* 003 */ NiNode* (*AsNode)(NiSkinInstance* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiSkinInstance* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiSkinInstance* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiSkinInstance* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiSkinInstance* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiSkinInstance* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiSkinInstance* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiSkinInstance* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiSkinInstance* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiSkinInstance* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiSkinInstance* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiSkinInstance* self);
    /* 00F */ void* (*AsNiTriShape)(NiSkinInstance* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiSkinInstance* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiSkinInstance* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiSkinInstance* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiSkinInstance* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiSkinInstance* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiSkinInstance* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiSkinInstance* self);
    /* 017 */ NiObject* (*CreateClone)(NiSkinInstance* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiSkinInstance* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiSkinInstance* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiSkinInstance* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiSkinInstance* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiSkinInstance* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiSkinInstance* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiSkinInstance* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiSkinInstance* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiSkinInstance* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiSkinInstance* self);
    /* 022 */ void* (*GetGroup)(NiSkinInstance* self);
    /* 023 */ void (*SetGroup)(NiSkinInstance* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiSkinInstance* self);
    /* 025 */ void* RenderImmediate;  // src: LE_MAP
};
static_assert(sizeof(NiSkinInstance_vtbl) == 0x130, "NiSkinInstance vtable");

struct NiSkinInstance : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiSkinInstance();                   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ef6fa0
    virtual SKD_METHOD NiObject* CreateClone(void* table__p /* src: GUESS (low) */) override; // slot 017  sub_140f09490
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_140f096a0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f096e0
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140f09820
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140f098d0
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140f09990
    virtual void PostLinkObject(NiStream* stream) override; // slot 01E  retail: sub_140f0a180
    virtual void RenderImmediate(void* a2);             // slot 025  signature: slot_sigs.csv (VCR2 GUESS: 2 raw call site(s) agree (arity, argument kinds); 2 retail implementation(s) read no more)

    // flat union member was: const NiSkinInstance_vtbl* vtbl;              // classhdr: vtable access

    NiSkinData* skinData;                     // 10  NiPointer<NiSkinData>
    NiSkinPartition* skinPartition;           // 18  NiPointer<NiSkinPartition>
    NiAVObject* rootParent;                   // 20
    NiAVObject** bones;                       // 28
    NiTransform** boneWorldTransforms;        // 30
    uint32_t frameID;                         // 38  std::uint32_t
    uint32_t numMatrices;                     // 3C  std::uint32_t
    uint32_t numRegisters;                    // 40  std::uint32_t
    uint32_t allocatedSize;                   // 44  std::uint32_t
    void* boneMatrices;                       // 48
    void* prevBoneMatrices;                   // 50
    void* skinToWorldWorldToSkinMatrix;       // 58
    unsigned char lock[0x28];                          // 60  REX::W32::CRITICAL_SECTION

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiSkinInstance* DeletingDtor(unsigned flags);       // sub_140ef6f50
    SKD_METHOD void* LinkObject_140f096e0(NiStream* kStream /* name src: FO4_PDB */); // sub_140f096e0
    SKD_METHOD NiSkinInstance* Construct(NiSkinInstance* ctx /* src: GUESS (low) forwarded to CopyFrom/ProcessClone */, __int64 extra /* src: GUESS (low) forwarded unchanged */);           // sub_140f09ab0
    __declspec(noinline) void* Destruct();                        // sub_140f0a770
    SKD_METHOD void UpdateBoneMatrices(float* outTransform /* src: GUESS (low) */); // sub_141015800
    SKD_METHOD NiSkinInstance* Create();                // sub_140f0a690
    SKD_METHOD long long CopyMembers(NiSkinInstance* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140f09600
    SKD_METHOD char GetFlattenedBoneReference(unsigned int index /* src: GUESS (medium) */, void* out__p); // sub_140f09b60
    SKD_METHOD void UpdateModelBound(float* sphere /* src: GUESS (medium) */); // sub_140f09cb0
    SKD_METHOD float GetBoneWorldTransform(Struct_140f0a0c0* outTransform /* src: GUESS (medium) */, unsigned int boneIndex /* src: GUESS (medium) */); // sub_140f09fe0
    SKD_METHOD unsigned int GetBoneToRPHelper(NiNode* chainNode /* src: GUESS (medium) */, char* chainEnd /* src: GUESS (medium) */, Struct_140f0a0c0* outRecord /* src: GUESS (medium) */);               // sub_140f0a0c0
    SKD_METHOD char NeedClone(void* table__p);            // sub_140f0a190
    static __declspec(noinline) NiSkinInstance* CreateObject();   // sub_140f09a10
    SKD_METHOD void RenderImmediate_140f09ca0();        // sub_140f09ca0
    SKD_METHOD long long PostCopy(NiSkinInstance* clone /* src: GUESS (high) */, NiCloningProcess* cloneMap /* src: GUESS (high) */); // sub_140f0a290
    SKD_METHOD int64_t BuildBoneWorldTranformArray();   // sub_140f0a420
    static SKD_METHOD void* InitRTTI();                 // sub_1400e54e0
    static __declspec(noinline) NiSkinInstance* CreateAllocated(); // sub_140f0a4a0
    SKD_METHOD void* GetLowestCommonAncestor(void* a2__p, void* a3__p); // sub_140f0a150
};

static_assert(sizeof(NiSkinInstance) == 0x88, "NiSkinInstance layout");
static_assert(offsetof(NiSkinInstance, _refCount) == 0x08, "NiSkinInstance layout");
static_assert(offsetof(NiSkinInstance, unk0C) == 0x0C, "NiSkinInstance layout");
static_assert(offsetof(NiSkinInstance, skinData) == 0x10, "NiSkinInstance layout");
static_assert(offsetof(NiSkinInstance, skinPartition) == 0x18, "NiSkinInstance layout");
static_assert(offsetof(NiSkinInstance, rootParent) == 0x20, "NiSkinInstance layout");
static_assert(offsetof(NiSkinInstance, bones) == 0x28, "NiSkinInstance layout");
static_assert(offsetof(NiSkinInstance, boneWorldTransforms) == 0x30, "NiSkinInstance layout");
static_assert(offsetof(NiSkinInstance, frameID) == 0x38, "NiSkinInstance layout");
static_assert(offsetof(NiSkinInstance, numMatrices) == 0x3C, "NiSkinInstance layout");
static_assert(offsetof(NiSkinInstance, numRegisters) == 0x40, "NiSkinInstance layout");
static_assert(offsetof(NiSkinInstance, allocatedSize) == 0x44, "NiSkinInstance layout");
static_assert(offsetof(NiSkinInstance, boneMatrices) == 0x48, "NiSkinInstance layout");
static_assert(offsetof(NiSkinInstance, prevBoneMatrices) == 0x50, "NiSkinInstance layout");
static_assert(offsetof(NiSkinInstance, skinToWorldWorldToSkinMatrix) == 0x58, "NiSkinInstance layout");
static_assert(offsetof(NiSkinInstance, lock) == 0x60, "NiSkinInstance layout");
