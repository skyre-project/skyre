// NiUVData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiUVData/NiUVData.cpp, src/netimmerse/NiAnimation/NiUVData/NiUVData_p2.cpp;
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

struct NiFloatKey;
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
struct NiUVData;

struct NiUVData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiUVData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiUVData* self);
    /* 002 */ void* (*GetRTTI)(NiUVData* self);
    /* 003 */ NiNode* (*AsNode)(NiUVData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiUVData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiUVData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiUVData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiUVData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiUVData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiUVData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiUVData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiUVData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiUVData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiUVData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiUVData* self);
    /* 00F */ void* (*AsNiTriShape)(NiUVData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiUVData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiUVData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiUVData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiUVData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiUVData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiUVData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiUVData* self);
    /* 017 */ NiObject* (*CreateClone)(NiUVData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiUVData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiUVData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiUVData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiUVData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiUVData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiUVData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiUVData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiUVData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiUVData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiUVData* self);
    /* 022 */ void* (*GetGroup)(NiUVData* self);
    /* 023 */ void (*SetGroup)(NiUVData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiUVData* self);
};
static_assert(sizeof(NiUVData_vtbl) == 0x128, "NiUVData vtable");

struct NiUVData : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiUVData();                         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f8a120
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f89100
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f89530
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f89540
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f89550
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f89780

    // flat union member was: const NiUVData_vtbl* vtbl;                    // classhdr: vtable access

    uint32_t numUOffsetKeys;                  // 10  std::uint32_t  // src: FNV_XBOX_PDB +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    NiFloatKey* uOffsetKeys;                  // 18  // src: FNV_XBOX_PDB +0x18 (old: unk18)  // type src: FO4_PDB
    int32_t uOffsetType;                      // 20  std::int32_t  // src: FNV_XBOX_PDB +0x20 (old: unk20)
    uint32_t numVOffsetKeys;                  // 24  std::uint32_t  // src: FNV_XBOX_PDB +0x24 (old: unk24)
    NiFloatKey* vOffsetKeys;                  // 28  // src: FNV_XBOX_PDB +0x28 (old: unk28)  // type src: FO4_PDB
    int32_t vOffsetType;                      // 30  std::int32_t  // src: FNV_XBOX_PDB +0x30 (old: unk30)
    uint32_t numUTilingKeys;                  // 34  std::uint32_t  // src: FNV_XBOX_PDB +0x34 (old: unk34)
    NiFloatKey* uTilingKeys;                  // 38  // src: FNV_XBOX_PDB +0x38 (old: unk38)  // type src: FO4_PDB
    int32_t uTilingType;                      // 40  std::int32_t  // src: FNV_XBOX_PDB +0x40 (old: unk40)
    uint32_t numVTilingKeys;                  // 44  std::uint32_t  // src: FNV_XBOX_PDB +0x44 (old: unk44)
    NiFloatKey* vTilingKeys;                  // 48  // src: FNV_XBOX_PDB +0x48 (old: unk48)  // type src: FO4_PDB
    int32_t vTilingType;                      // 50  std::int32_t  // src: FNV_XBOX_PDB +0x50 (old: unk50)
    unsigned char _pad_54[0x4];
    uint32_t lastVOffset;                     // 58  std::uint32_t  // src: FNV_XBOX_PDB +0x58 (old: unk58)
    uint32_t lastUTiling;                     // 5C  std::uint32_t  // src: FNV_XBOX_PDB +0x5C (old: unk5C)
    uint32_t lastVTiling;                     // 60  std::uint32_t  // src: FNV_XBOX_PDB +0x60 (old: unk60)
    uint8_t uOffsetSize;                      // 64  std::uint8_t  // src: FNV_XBOX_PDB +0x64 (old: unk64)
    uint8_t vOffsetSize;                      // 65  std::uint8_t  // src: FNV_XBOX_PDB +0x65 (old: unk65)
    uint8_t uTilingSize;                      // 66  std::uint8_t  // src: FNV_XBOX_PDB +0x66 (old: unk66)
    uint8_t vTilingSize;                      // 67  std::uint8_t  // src: FNV_XBOX_PDB +0x67 (old: unk67)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiUVData* Construct();                   // sub_140f89a40
    SKD_METHOD long long GuaranteeKeysAtStartAndEnd(float deltaU /* src: GUESS (low) */, float deltaV /* src: GUESS (low) */); // sub_140f89e70
    static __declspec(noinline) NiUVData* CreateObject();         // sub_140f89950
    static __declspec(noinline) NiUVData* Create();               // sub_140f89f80
};

static_assert(sizeof(NiUVData) == 0x68, "NiUVData layout");
static_assert(offsetof(NiUVData, _refCount) == 0x08, "NiUVData layout");
static_assert(offsetof(NiUVData, unk0C) == 0x0C, "NiUVData layout");
static_assert(offsetof(NiUVData, numUOffsetKeys) == 0x10, "NiUVData layout");
static_assert(offsetof(NiUVData, uOffsetKeys) == 0x18, "NiUVData layout");
static_assert(offsetof(NiUVData, uOffsetType) == 0x20, "NiUVData layout");
static_assert(offsetof(NiUVData, numVOffsetKeys) == 0x24, "NiUVData layout");
static_assert(offsetof(NiUVData, vOffsetKeys) == 0x28, "NiUVData layout");
static_assert(offsetof(NiUVData, vOffsetType) == 0x30, "NiUVData layout");
static_assert(offsetof(NiUVData, numUTilingKeys) == 0x34, "NiUVData layout");
static_assert(offsetof(NiUVData, uTilingKeys) == 0x38, "NiUVData layout");
static_assert(offsetof(NiUVData, uTilingType) == 0x40, "NiUVData layout");
static_assert(offsetof(NiUVData, numVTilingKeys) == 0x44, "NiUVData layout");
static_assert(offsetof(NiUVData, vTilingKeys) == 0x48, "NiUVData layout");
static_assert(offsetof(NiUVData, vTilingType) == 0x50, "NiUVData layout");
static_assert(offsetof(NiUVData, lastVOffset) == 0x58, "NiUVData layout");
static_assert(offsetof(NiUVData, lastUTiling) == 0x5C, "NiUVData layout");
static_assert(offsetof(NiUVData, lastVTiling) == 0x60, "NiUVData layout");
static_assert(offsetof(NiUVData, uOffsetSize) == 0x64, "NiUVData layout");
static_assert(offsetof(NiUVData, vOffsetSize) == 0x65, "NiUVData layout");
static_assert(offsetof(NiUVData, uTilingSize) == 0x66, "NiUVData layout");
static_assert(offsetof(NiUVData, vTilingSize) == 0x67, "NiUVData layout");
