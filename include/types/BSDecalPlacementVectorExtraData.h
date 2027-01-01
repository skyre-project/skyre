// BSDecalPlacementVectorExtraData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSDecalPlacementVectorExtraData/BSDecalPlacementVectorExtraData.cpp, src/game/misc/BSDecalPlacementVectorExtraData/BSDecalPlacementVectorExtraData_p2.cpp, src/netimmerse/NiMain/BSDecalPlacementVectorExtraData.cpp;
// keep it in step with the class file.
// REAL BASES: NiIntegerExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiIntegerExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiIntegerExtraData.h"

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
struct BSDecalPlacementVectorExtraData;

struct NiCloningProcess;  // classhdr: method type
struct BSDecalPlacementVectorExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSDecalPlacementVectorExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSDecalPlacementVectorExtraData* self);
    /* 002 */ void* (*GetRTTI)(BSDecalPlacementVectorExtraData* self);
    /* 003 */ NiNode* (*AsNode)(BSDecalPlacementVectorExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSDecalPlacementVectorExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSDecalPlacementVectorExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSDecalPlacementVectorExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSDecalPlacementVectorExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSDecalPlacementVectorExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSDecalPlacementVectorExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSDecalPlacementVectorExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSDecalPlacementVectorExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSDecalPlacementVectorExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSDecalPlacementVectorExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSDecalPlacementVectorExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(BSDecalPlacementVectorExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSDecalPlacementVectorExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSDecalPlacementVectorExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSDecalPlacementVectorExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSDecalPlacementVectorExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSDecalPlacementVectorExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSDecalPlacementVectorExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSDecalPlacementVectorExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(BSDecalPlacementVectorExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSDecalPlacementVectorExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSDecalPlacementVectorExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSDecalPlacementVectorExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSDecalPlacementVectorExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSDecalPlacementVectorExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSDecalPlacementVectorExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSDecalPlacementVectorExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSDecalPlacementVectorExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSDecalPlacementVectorExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSDecalPlacementVectorExtraData* self);
    /* 022 */ void* (*GetGroup)(BSDecalPlacementVectorExtraData* self);
    /* 023 */ void (*SetGroup)(BSDecalPlacementVectorExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSDecalPlacementVectorExtraData* self);
    /* 025 */ bool (*IsStreamable)(BSDecalPlacementVectorExtraData* self);
    /* 026 */ bool (*IsCloneable)(BSDecalPlacementVectorExtraData* self);
};
static_assert(sizeof(BSDecalPlacementVectorExtraData_vtbl) == 0x138, "BSDecalPlacementVectorExtraData vtable");

struct BSDecalPlacementVectorExtraData : public NiIntegerExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSDecalPlacementVectorExtraData();  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410017b0
    virtual NiObject* CreateClone(void* kCloning /* name src: FO4_PDB */) override; // slot 017  retail: sub_1410008d0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_141000bc0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_141000e30
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_141000e40
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_141000e60
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_141000fa0

    // flat union member was: const BSDecalPlacementVectorExtraData_vtbl* vtbl; // classhdr: vtable access

    uint16_t groupCount;                      // 20  std::uint16_t  // src: FNV_XBOX_PDB +0x20 (old: unk20)
    unsigned char _pad_22[0x6];
    void* groups;                             // 28  // src: GUESS (confidence: medium) (first of 8 record pointers indexed up to groupCount, freed on destroy)
    void* unk30;                              // 30
    void* unk38;                              // 38
    void* unk40;                              // 40
    void* unk48;                              // 48
    void* unk50;                              // 50
    void* unk58;                              // 58
    void* unk60;                              // 60
    void* nodesHead;                          // 68  // src: GUESS (confidence: medium) (first entry of the linked list freed on destruction)
    void* unk70;                              // 70
    uint32_t unk78;                           // 78  std::uint32_t
    unsigned char _pad_7C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* CreateClone(NiCloningProcess* ctx /* src: GUESS (low) */); // sub_1410008d0
    SKD_METHOD bool IsNotEqual(NiStream* other /* src: GUESS (low) */); // sub_141000e40
    SKD_METHOD BSDecalPlacementVectorExtraData* Construct(int value /* src: GUESS (medium) */);           // sub_141001070
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1410016e0
    SKD_METHOD unsigned short* CopyMembers(BSDecalPlacementVectorExtraData* dest /* src: GUESS (medium) */, NiCloningProcess* ctx /* src: GUESS (low) */); // sub_1410009b0
    SKD_METHOD void Destruct();                         // sub_1410010e0
    static __declspec(noinline) BSDecalPlacementVectorExtraData* CreateClone_141000fb0(); // sub_141000fb0
    static __declspec(noinline) BSDecalPlacementVectorExtraData* CreateClone_141001200(); // sub_141001200
    SKD_METHOD long long CacheDecalPlacementVectorGroup_01190();         // sub_141001190
    SKD_METHOD unsigned int TraverseSceneGraphForDecalTarget(BSDecalPlacementVectorExtraData* target /* src: GUESS (low) */); // sub_1410012c0
};

static_assert(sizeof(BSDecalPlacementVectorExtraData) == 0x80, "BSDecalPlacementVectorExtraData layout");
static_assert(offsetof(BSDecalPlacementVectorExtraData, _refCount) == 0x08, "BSDecalPlacementVectorExtraData layout");
static_assert(offsetof(BSDecalPlacementVectorExtraData, unk0C) == 0x0C, "BSDecalPlacementVectorExtraData layout");
static_assert(offsetof(BSDecalPlacementVectorExtraData, name) == 0x10, "BSDecalPlacementVectorExtraData layout");
static_assert(offsetof(BSDecalPlacementVectorExtraData, value) == 0x18, "BSDecalPlacementVectorExtraData layout");
static_assert(offsetof(BSDecalPlacementVectorExtraData, pad1C) == 0x1C, "BSDecalPlacementVectorExtraData layout");
static_assert(offsetof(BSDecalPlacementVectorExtraData, groupCount) == 0x20, "BSDecalPlacementVectorExtraData layout");
static_assert(offsetof(BSDecalPlacementVectorExtraData, groups) == 0x28, "BSDecalPlacementVectorExtraData layout");
static_assert(offsetof(BSDecalPlacementVectorExtraData, unk30) == 0x30, "BSDecalPlacementVectorExtraData layout");
static_assert(offsetof(BSDecalPlacementVectorExtraData, unk38) == 0x38, "BSDecalPlacementVectorExtraData layout");
static_assert(offsetof(BSDecalPlacementVectorExtraData, unk40) == 0x40, "BSDecalPlacementVectorExtraData layout");
static_assert(offsetof(BSDecalPlacementVectorExtraData, unk48) == 0x48, "BSDecalPlacementVectorExtraData layout");
static_assert(offsetof(BSDecalPlacementVectorExtraData, unk50) == 0x50, "BSDecalPlacementVectorExtraData layout");
static_assert(offsetof(BSDecalPlacementVectorExtraData, unk58) == 0x58, "BSDecalPlacementVectorExtraData layout");
static_assert(offsetof(BSDecalPlacementVectorExtraData, unk60) == 0x60, "BSDecalPlacementVectorExtraData layout");
static_assert(offsetof(BSDecalPlacementVectorExtraData, nodesHead) == 0x68, "BSDecalPlacementVectorExtraData layout");
static_assert(offsetof(BSDecalPlacementVectorExtraData, unk70) == 0x70, "BSDecalPlacementVectorExtraData layout");
static_assert(offsetof(BSDecalPlacementVectorExtraData, unk78) == 0x78, "BSDecalPlacementVectorExtraData layout");
