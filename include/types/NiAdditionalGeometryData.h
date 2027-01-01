// NiAdditionalGeometryData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiAdditionalGeometryData.cpp;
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
struct NiAdditionalGeometryData;

struct NiAdditionalGeometryData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiAdditionalGeometryData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiAdditionalGeometryData* self);
    /* 002 */ void* (*GetRTTI)(NiAdditionalGeometryData* self);
    /* 003 */ NiNode* (*AsNode)(NiAdditionalGeometryData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiAdditionalGeometryData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiAdditionalGeometryData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiAdditionalGeometryData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiAdditionalGeometryData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiAdditionalGeometryData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiAdditionalGeometryData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiAdditionalGeometryData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiAdditionalGeometryData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiAdditionalGeometryData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiAdditionalGeometryData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiAdditionalGeometryData* self);
    /* 00F */ void* (*AsNiTriShape)(NiAdditionalGeometryData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiAdditionalGeometryData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiAdditionalGeometryData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiAdditionalGeometryData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiAdditionalGeometryData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiAdditionalGeometryData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiAdditionalGeometryData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiAdditionalGeometryData* self);
    /* 017 */ NiObject* (*CreateClone)(NiAdditionalGeometryData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiAdditionalGeometryData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiAdditionalGeometryData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiAdditionalGeometryData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiAdditionalGeometryData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiAdditionalGeometryData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiAdditionalGeometryData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiAdditionalGeometryData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiAdditionalGeometryData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiAdditionalGeometryData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiAdditionalGeometryData* self);
    /* 022 */ void* (*GetGroup)(NiAdditionalGeometryData* self);
    /* 023 */ void (*SetGroup)(NiAdditionalGeometryData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiAdditionalGeometryData* self);
};
static_assert(sizeof(NiAdditionalGeometryData_vtbl) == 0x128, "NiAdditionalGeometryData vtable");

struct NiAdditionalGeometryData : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiAdditionalGeometryData();         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f1d6f0
    virtual SKD_METHOD void LoadBinary(NiStream* a2__p /* src: GUESS (low) */) override; // slot 018  sub_140f1b910
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f1bc60
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f1bc70
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140f1bc80
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (high) */) override; // slot 01C  sub_140f1bf50

    // flat union member was: const NiAdditionalGeometryData_vtbl* vtbl;    // classhdr: vtable access

    uint8_t revID[4];                         // 10  std::uint8_t [0x4]  // src: FO4_PDB +0x10 (old: unk10)
    uint16_t vertexCount;                     // 14  std::uint16_t  // src: FO4_PDB +0x14 (old: unk14)
    uint8_t dataStreamCount;                  // 16  std::uint8_t  // src: FO4_PDB +0x16 (old: unk16)
    uint8_t isBSPackedAGD;                    // 17  std::uint8_t  // src: FO4_PDB +0x17 (old: unk17)
    void* dataStreamEntries;                  // 18  // src: FO4_PDB +0x18 (old: unk18)
    uint32_t dataBlockDataBlockSize;          // 20  std::uint32_t  // src: FO4_PDB (confidence: high) NiAdditionalGeometryData::DataBlock.m_uiDataBlockSize (size compared by IsEqual and set by SetDataBlock)
    unsigned char _pad_24[0x4];
    void* dataBlockPucDataBlock;              // 28  // src: FO4_PDB (confidence: high) NiAdditionalGeometryData::DataBlock.m_pucDataBlock (buffer compared, set and freed by the same functions)
    uint8_t dataBlockOwnData;                 // 30  std::uint8_t  // src: FO4_PDB (confidence: high) NiAdditionalGeometryData::DataBlock.m_bOwnData (buffer is freed only when it is set)
    uint8_t dataBlockBsHeap;                  // 31  std::uint8_t  // src: FO4_PDB (confidence: high) NiAdditionalGeometryData::DataBlock.m_bBSHeap (cleared with the buffer and size, in the same order as Fallout 4)
    uint8_t unk32;                            // 32  std::uint8_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_33[0x5];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** Destruct();                       // sub_140f1c110
    SKD_METHOD NiAdditionalGeometryData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f1d5e0
    static __declspec(noinline) NiAdditionalGeometryData* CreateObject(); // sub_140f1c040
    SKD_METHOD char SetDataBlock(const void* data /* src: GUESS (medium) */, unsigned int size /* src: GUESS (medium) */, char owned /* src: GUESS (medium) */); // sub_140f1c210
    SKD_METHOD char RemoveDataBlock(char clearRecords /* src: GUESS (medium) */); // sub_140f1c2f0
    SKD_METHOD void SetDataStreamCount(unsigned int newCount /* src: GUESS (high) */); // sub_140f1c390
    static SKD_METHOD void* Create();                   // sub_140f1d3c0
};

static_assert(sizeof(NiAdditionalGeometryData) == 0x38, "NiAdditionalGeometryData layout");
static_assert(offsetof(NiAdditionalGeometryData, _refCount) == 0x08, "NiAdditionalGeometryData layout");
static_assert(offsetof(NiAdditionalGeometryData, unk0C) == 0x0C, "NiAdditionalGeometryData layout");
static_assert(offsetof(NiAdditionalGeometryData, revID) == 0x10, "NiAdditionalGeometryData layout");
static_assert(offsetof(NiAdditionalGeometryData, vertexCount) == 0x14, "NiAdditionalGeometryData layout");
static_assert(offsetof(NiAdditionalGeometryData, dataStreamCount) == 0x16, "NiAdditionalGeometryData layout");
static_assert(offsetof(NiAdditionalGeometryData, isBSPackedAGD) == 0x17, "NiAdditionalGeometryData layout");
static_assert(offsetof(NiAdditionalGeometryData, dataStreamEntries) == 0x18, "NiAdditionalGeometryData layout");
static_assert(offsetof(NiAdditionalGeometryData, dataBlockDataBlockSize) == 0x20, "NiAdditionalGeometryData layout");
static_assert(offsetof(NiAdditionalGeometryData, dataBlockPucDataBlock) == 0x28, "NiAdditionalGeometryData layout");
static_assert(offsetof(NiAdditionalGeometryData, dataBlockOwnData) == 0x30, "NiAdditionalGeometryData layout");
static_assert(offsetof(NiAdditionalGeometryData, dataBlockBsHeap) == 0x31, "NiAdditionalGeometryData layout");
static_assert(offsetof(NiAdditionalGeometryData, unk32) == 0x32, "NiAdditionalGeometryData layout");
