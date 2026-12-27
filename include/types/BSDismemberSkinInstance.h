// BSDismemberSkinInstance -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSDismemberSkinInstance/BSDismemberSkinInstance.cpp, src/game/misc/BSDismemberSkinInstance/BSDismemberSkinInstance_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiSkinInstance at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiSkinInstance=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiSkinInstance.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct DismemberPartitionEntry;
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
struct BSDismemberSkinInstance;

struct Opaque_140ef6970_context;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct BSDismemberSkinInstance_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSDismemberSkinInstance* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSDismemberSkinInstance* self);
    /* 002 */ void* (*GetRTTI)(BSDismemberSkinInstance* self);
    /* 003 */ NiNode* (*AsNode)(BSDismemberSkinInstance* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSDismemberSkinInstance* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSDismemberSkinInstance* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSDismemberSkinInstance* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSDismemberSkinInstance* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSDismemberSkinInstance* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSDismemberSkinInstance* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSDismemberSkinInstance* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSDismemberSkinInstance* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSDismemberSkinInstance* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSDismemberSkinInstance* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSDismemberSkinInstance* self);
    /* 00F */ void* (*AsNiTriShape)(BSDismemberSkinInstance* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSDismemberSkinInstance* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSDismemberSkinInstance* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSDismemberSkinInstance* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSDismemberSkinInstance* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSDismemberSkinInstance* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSDismemberSkinInstance* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSDismemberSkinInstance* self);
    /* 017 */ NiObject* (*CreateClone)(BSDismemberSkinInstance* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSDismemberSkinInstance* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSDismemberSkinInstance* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSDismemberSkinInstance* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSDismemberSkinInstance* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSDismemberSkinInstance* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSDismemberSkinInstance* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSDismemberSkinInstance* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSDismemberSkinInstance* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSDismemberSkinInstance* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSDismemberSkinInstance* self);
    /* 022 */ void* (*GetGroup)(BSDismemberSkinInstance* self);
    /* 023 */ void (*SetGroup)(BSDismemberSkinInstance* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSDismemberSkinInstance* self);
    /* 025 */ void* IsNiControllerManager;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(BSDismemberSkinInstance_vtbl) == 0x130, "BSDismemberSkinInstance vtable");

struct NiSkinInstance;  // classhdr: method type
struct BSDismemberSkinInstance : public NiSkinInstance {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSDismemberSkinInstance();          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ef6f90
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (high) */) override; // slot 017  sub_140ef5e20
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140ef6000
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140ef6170
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140ef6180
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_140ef61a0
    virtual SKD_METHOD bool IsEqual(NiObject* object /* src: GUESS (medium) */) override; // slot 01C  sub_140ef6310
    virtual void RenderImmediate(void* a2) override;    // slot 025  retail: sub_140ef6970

    // flat union member was: const BSDismemberSkinInstance_vtbl* vtbl;     // classhdr: vtable access

    int32_t numPartitions;                    // 88  std::int32_t
    uint32_t pad8C;                           // 8C  std::uint32_t
    DismemberPartitionEntry* partitions;      // 90  Data*  (retail code: DismemberPartitionEntry)
    bool visiblePartitions;                   // 98  // src: FNV_XBOX_PDB
    uint8_t pad99;                            // 99  std::uint8_t
    uint16_t pad9A;                           // 9A  std::uint16_t
    uint32_t pad9C;                           // 9C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char LoadBinary_140ef6000(NiStream* stream /* src: GUESS (medium) */); // sub_140ef6000
    SKD_METHOD short SaveBinary_140ef61a0(NiStream* stream /* src: GUESS (high) */); // sub_140ef61a0
    SKD_METHOD void* Construct(BSDismemberSkinInstance* src, char* cloneProcess);           // sub_140ef64b0
    SKD_METHOD void RenderImmediate(Opaque_140ef6970_context* context /* src: GUESS (low) */);  // sub_140ef6970
    SKD_METHOD void* Destruct();                        // sub_140ef6e20
    SKD_METHOD char* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140ef6ea0
    SKD_METHOD long long CopyPartitionState(BSDismemberSkinInstance* dst /* src: GUESS (medium) */, NiCloningProcess* copyContext /* src: GUESS (low) */); // sub_140ef5eb0
    SKD_METHOD void SetPartitionBuffer(unsigned char* buffer /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */); // sub_140ef6760
    SKD_METHOD void UpdateDismemberPartion(unsigned short key /* src: GUESS (high) */, unsigned char value /* src: GUESS (high) */); // sub_14021fe10
    static __declspec(noinline) void* Create_140ef63a0();         // sub_140ef63a0
    static __declspec(noinline) void* Create_140ef6b50();         // sub_140ef6b50
    SKD_METHOD long long RemapBoneTable(NiSkinInstance* dst /* src: GUESS (medium) */, clib::BSTScatterTable* map /* src: GUESS (low) */); // sub_140ef6a10
};

static_assert(sizeof(BSDismemberSkinInstance) == 0xA0, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, _refCount) == 0x08, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, unk0C) == 0x0C, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, skinData) == 0x10, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, skinPartition) == 0x18, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, rootParent) == 0x20, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, bones) == 0x28, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, boneWorldTransforms) == 0x30, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, frameID) == 0x38, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, numMatrices) == 0x3C, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, numRegisters) == 0x40, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, allocatedSize) == 0x44, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, boneMatrices) == 0x48, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, prevBoneMatrices) == 0x50, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, skinToWorldWorldToSkinMatrix) == 0x58, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, lock) == 0x60, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, numPartitions) == 0x88, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, pad8C) == 0x8C, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, partitions) == 0x90, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, visiblePartitions) == 0x98, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, pad99) == 0x99, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, pad9A) == 0x9A, "BSDismemberSkinInstance layout");
static_assert(offsetof(BSDismemberSkinInstance, pad9C) == 0x9C, "BSDismemberSkinInstance layout");
