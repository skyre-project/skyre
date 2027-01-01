// NiSkinPartition -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiSkinPartition/NiSkinPartition.cpp, src/netimmerse/NiMain/NiSkinPartition/NiSkinPartition_p2.cpp;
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
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiSkinPartition;

struct NiSkinPartition_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiSkinPartition* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiSkinPartition* self);
    /* 002 */ void* (*GetRTTI)(NiSkinPartition* self);
    /* 003 */ NiNode* (*AsNode)(NiSkinPartition* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiSkinPartition* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiSkinPartition* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiSkinPartition* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiSkinPartition* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiSkinPartition* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiSkinPartition* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiSkinPartition* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiSkinPartition* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiSkinPartition* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiSkinPartition* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiSkinPartition* self);
    /* 00F */ void* (*AsNiTriShape)(NiSkinPartition* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiSkinPartition* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiSkinPartition* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiSkinPartition* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiSkinPartition* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiSkinPartition* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiSkinPartition* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiSkinPartition* self);
    /* 017 */ NiObject* (*CreateClone)(NiSkinPartition* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiSkinPartition* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiSkinPartition* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiSkinPartition* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiSkinPartition* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiSkinPartition* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiSkinPartition* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiSkinPartition* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiSkinPartition* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiSkinPartition* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiSkinPartition* self);
    /* 022 */ void* (*GetGroup)(NiSkinPartition* self);
    /* 023 */ void (*SetGroup)(NiSkinPartition* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiSkinPartition* self);
    /* 025 */ void* IsNiControllerManager;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiSkinPartition_vtbl) == 0x130, "NiSkinPartition vtable");

struct NiSkinPartition : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiSkinPartition();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f09190
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140f06bd0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f07020
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f07030
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: COMMONLIB (param a_stream) */) override; // slot 01B  sub_140f07040
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140f07200
    virtual void IsNiControllerManager();               // slot 025  signature unknown

    // flat union member was: const NiSkinPartition_vtbl* vtbl;             // classhdr: vtable access

    uint32_t numPartitions;                   // 10  std::uint32_t
    uint32_t pad14;                           // 14  std::uint32_t
    clib::BV_NiSkinPartition_partitions partitions; // 18  SimpleArray<Partition> (view: our accesses)
    uint32_t vertexCount;                     // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiSkinPartition* Construct();            // sub_140f082d0
    SKD_METHOD char Render(void** ctx /* src: GUESS (low) */, unsigned int recIndex /* src: GUESS (medium) */); // sub_140f084c0
    SKD_METHOD NiSkinPartition* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140f090f0
    SKD_METHOD void** Destruct();                       // sub_140f08300
    __declspec(noinline) void SetPartitions(void* newPartitions /* src: GUESS (medium) */, int newCount /* src: GUESS (medium) */); // sub_140f08380
    SKD_METHOD __int64 RenderPartitions(__int64 context /* src: GUESS (low) */);  // sub_140f08460
    SKD_METHOD bool GetLevelActive(unsigned a, unsigned b); // sub_140f085b0
    static __declspec(noinline) void* CreateObject();             // sub_140f073d0
    static SKD_METHOD void* InitRTTI();                 // sub_1400e5470
    static __declspec(noinline) NiSkinPartition* Create();        // sub_140f08f10
};

static_assert(sizeof(NiSkinPartition) == 0x28, "NiSkinPartition layout");
static_assert(offsetof(NiSkinPartition, _refCount) == 0x08, "NiSkinPartition layout");
static_assert(offsetof(NiSkinPartition, unk0C) == 0x0C, "NiSkinPartition layout");
static_assert(offsetof(NiSkinPartition, numPartitions) == 0x10, "NiSkinPartition layout");
static_assert(offsetof(NiSkinPartition, pad14) == 0x14, "NiSkinPartition layout");
static_assert(offsetof(NiSkinPartition, partitions) == 0x18, "NiSkinPartition layout");
static_assert(offsetof(NiSkinPartition, vertexCount) == 0x20, "NiSkinPartition layout");
static_assert(offsetof(NiSkinPartition, unk24) == 0x24, "NiSkinPartition layout");
