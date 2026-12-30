// bhkAvoidBox -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkAvoidBox.cpp;
// keep it in step with the class file.
// REAL BASES: bhkAabbPhantom at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkAabbPhantom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkAabbPhantom.h"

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
struct ahkpWorld;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct bhkSerializable;
struct bhkWorld;
struct hkReferencedObject;
struct hkpWorld;
struct bhkAvoidBox;

struct bhkAvoidBox_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkAvoidBox* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkAvoidBox* self);
    /* 002 */ void* (*GetRTTI)(bhkAvoidBox* self);
    /* 003 */ NiNode* (*AsNode)(bhkAvoidBox* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkAvoidBox* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkAvoidBox* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkAvoidBox* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkAvoidBox* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkAvoidBox* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkAvoidBox* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkAvoidBox* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkAvoidBox* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkAvoidBox* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkAvoidBox* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkAvoidBox* self);
    /* 00F */ void* (*AsNiTriShape)(bhkAvoidBox* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkAvoidBox* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkAvoidBox* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkAvoidBox* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkAvoidBox* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkAvoidBox* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkAvoidBox* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkAvoidBox* self);
    /* 017 */ NiObject* (*CreateClone)(bhkAvoidBox* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkAvoidBox* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkAvoidBox* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkAvoidBox* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkAvoidBox* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkAvoidBox* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkAvoidBox* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkAvoidBox* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkAvoidBox* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkAvoidBox* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkAvoidBox* self);
    /* 022 */ void* (*GetGroup)(bhkAvoidBox* self);
    /* 023 */ void (*SetGroup)(bhkAvoidBox* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkAvoidBox* self);
    /* 025 */ void (*SetReferencedObject)(bhkAvoidBox* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkAvoidBox* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkAvoidBox* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkAvoidBox* self);
    /* 029 */ void (*MoveToWorld)(bhkAvoidBox* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkAvoidBox* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* ForceAdd;  // src: LE_MAP
};
static_assert(sizeof(bhkAvoidBox_vtbl) == 0x198, "bhkAvoidBox vtable");

struct bhkAvoidBox : public bhkAabbPhantom {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkAvoidBox();                      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14108f220
    virtual void MoveToWorld(bhkWorld* world) override; // slot 029  retail: sub_14108efa0
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_14108eaa0

    // flat union member was: const bhkAvoidBox_vtbl* vtbl;                 // classhdr: vtable access

    uint8_t aabbMin[16];                      // 30  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (copied from the info and passed as the start of the phantom's AABB)
    uint8_t aabbMax[16];                      // 40  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (second corner of the AABB copied from the construction info)
    uint8_t unk50[16];                        // 50  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk60[16];                        // 60  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t checkDistance;                   // 70  std::uint32_t  // src: FNV_XBOX_PDB +0x70 (old: unk70)
    uint32_t lastAngle;                       // 74  std::uint32_t  // src: FNV_XBOX_PDB +0x74 (old: unk74)
    uint16_t disabled;                        // 78  std::uint16_t  // src: FNV_XBOX_PDB +0x78 (old: unk78)
    unsigned char _pad_7A[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int Init(unsigned int* info /* src: GUESS (low) */);           // sub_14108eaa0
    SKD_METHOD char TryMoveToWorld(bhkWorld* obj /* src: GUESS (medium) */); // sub_14108efa0
    SKD_METHOD bhkAvoidBox* DeletingDtor(int flags /* src: GUESS (medium) */) noexcept;  // sub_14108f080
};

static_assert(sizeof(bhkAvoidBox) == 0x80, "bhkAvoidBox layout");
static_assert(offsetof(bhkAvoidBox, _refCount) == 0x08, "bhkAvoidBox layout");
static_assert(offsetof(bhkAvoidBox, unk0C) == 0x0C, "bhkAvoidBox layout");
static_assert(offsetof(bhkAvoidBox, referencedObject) == 0x10, "bhkAvoidBox layout");
static_assert(offsetof(bhkAvoidBox, serializable) == 0x18, "bhkAvoidBox layout");
static_assert(offsetof(bhkAvoidBox, world) == 0x20, "bhkAvoidBox layout");
static_assert(offsetof(bhkAvoidBox, phantomFlags) == 0x28, "bhkAvoidBox layout");
static_assert(offsetof(bhkAvoidBox, aabbMin) == 0x30, "bhkAvoidBox layout");
static_assert(offsetof(bhkAvoidBox, aabbMax) == 0x40, "bhkAvoidBox layout");
static_assert(offsetof(bhkAvoidBox, unk50) == 0x50, "bhkAvoidBox layout");
static_assert(offsetof(bhkAvoidBox, unk60) == 0x60, "bhkAvoidBox layout");
static_assert(offsetof(bhkAvoidBox, checkDistance) == 0x70, "bhkAvoidBox layout");
static_assert(offsetof(bhkAvoidBox, lastAngle) == 0x74, "bhkAvoidBox layout");
static_assert(offsetof(bhkAvoidBox, disabled) == 0x78, "bhkAvoidBox layout");
