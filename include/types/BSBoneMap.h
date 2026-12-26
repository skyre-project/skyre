// BSBoneMap -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSBoneMap/BSBoneMap.cpp;
// keep it in step with the class file.
// REAL BASES: NiExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiExtraData.h"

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
struct Struct_140ff3a80;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct BSBoneMap;

struct BSBoneMap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSBoneMap* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSBoneMap* self);
    /* 002 */ void* (*GetRTTI)(BSBoneMap* self);
    /* 003 */ NiNode* (*AsNode)(BSBoneMap* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSBoneMap* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSBoneMap* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSBoneMap* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSBoneMap* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSBoneMap* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSBoneMap* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSBoneMap* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSBoneMap* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSBoneMap* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSBoneMap* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSBoneMap* self);
    /* 00F */ void* (*AsNiTriShape)(BSBoneMap* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSBoneMap* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSBoneMap* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSBoneMap* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSBoneMap* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSBoneMap* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSBoneMap* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSBoneMap* self);
    /* 017 */ NiObject* (*CreateClone)(BSBoneMap* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSBoneMap* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSBoneMap* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSBoneMap* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSBoneMap* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSBoneMap* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSBoneMap* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSBoneMap* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSBoneMap* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSBoneMap* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSBoneMap* self);
    /* 022 */ void* (*GetGroup)(BSBoneMap* self);
    /* 023 */ void (*SetGroup)(BSBoneMap* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSBoneMap* self);
    /* 025 */ bool (*IsStreamable)(BSBoneMap* self);
    /* 026 */ bool (*IsCloneable)(BSBoneMap* self);
};
static_assert(sizeof(BSBoneMap_vtbl) == 0x138, "BSBoneMap vtable");

struct BSBoneMap : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSBoneMap();                        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ff40f0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140ff36e0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140ff37b0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140ff37c0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140ff37d0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140ff37e0
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140ff37f0

    // flat union member was: const BSBoneMap_vtbl* vtbl;                   // classhdr: vtable access

    unsigned char _pad_18[0xC];
    uint32_t boneNamesSize;                   // 24  std::uint32_t  // src: FO4_PDB (confidence: high) BSBoneMap::mBoneNames.uiSize (bone table size bounding the walk in IsEqual in both games)
    uint32_t freeCount;                       // 28  std::uint32_t  // src: GUESS (confidence: high) (incremented when a key is removed, set to capacity on clear)
    uint32_t lastFreeIndex;                   // 2C  std::uint32_t  // src: GUESS (confidence: medium) (scatter table free search cursor, reset to the capacity on clear)
    void* boneNamesTerminator;                // 30  // src: FO4_PDB (confidence: high) BSBoneMap::mBoneNames.pTerminator (set to the scatter table terminator when the map is made)
    unsigned char _pad_38[0x8];
    Struct_140ff3a80* boneNamesTable;         // 40  (retail code: Struct_140ff3a80)  // src: FO4_PDB (confidence: high) BSBoneMap::mBoneNames.pTable (bone table entry array walked in IsEqual in both games)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSBoneMap* Create(void* arg /* src: GUESS (low) */); // sub_140ff36e0
    SKD_METHOD bool IsEqual(BSBoneMap* other /* src: GUESS (high) */);           // sub_140ff37f0
    SKD_METHOD BSBoneMap* Construct_140ff39b0();        // sub_140ff39b0
    SKD_METHOD BSBoneMap* Construct_140ff3a00(BSBoneMap* a2); // sub_140ff3a00
    SKD_METHOD void** Destruct();                       // sub_140ff3a80
    SKD_METHOD BSBoneMap* DeletingDtor(char flags /* src: GUESS (high) */);       // sub_140ff3f80
    SKD_METHOD long long RefreshMap(void* tree);        // sub_140ff3c70
    static SKD_METHOD void Create_140ff3d10(BSFadeNode* self /* src: GUESS (medium) */); // sub_140ff3d10
    SKD_METHOD long long CreateBoneMap(BSBoneMap* target /* src: GUESS (low) */); // sub_140ff3e70
    static SKD_METHOD BSBoneMap* CreateObject();        // sub_140ff3910
    SKD_METHOD int AddTreeToPalette(void* ctx__p);      // sub_140ff3ea0
    SKD_METHOD unsigned char GetBone(void* b, void* c); // sub_140ff3b30
};

static_assert(sizeof(BSBoneMap) == 0x48, "BSBoneMap layout");
static_assert(offsetof(BSBoneMap, _refCount) == 0x08, "BSBoneMap layout");
static_assert(offsetof(BSBoneMap, unk0C) == 0x0C, "BSBoneMap layout");
static_assert(offsetof(BSBoneMap, name) == 0x10, "BSBoneMap layout");
static_assert(offsetof(BSBoneMap, boneNamesSize) == 0x24, "BSBoneMap layout");
static_assert(offsetof(BSBoneMap, freeCount) == 0x28, "BSBoneMap layout");
static_assert(offsetof(BSBoneMap, lastFreeIndex) == 0x2C, "BSBoneMap layout");
static_assert(offsetof(BSBoneMap, boneNamesTerminator) == 0x30, "BSBoneMap layout");
static_assert(offsetof(BSBoneMap, boneNamesTable) == 0x40, "BSBoneMap layout");
