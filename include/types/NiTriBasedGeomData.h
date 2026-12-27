// NiTriBasedGeomData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiTriBasedGeomData.cpp;
// keep it in step with the class file.
// REAL BASES: NiGeometryData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiGeometryData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiGeometryData.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiAdditionalGeometryData;
struct NiColorA;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiPoint2;
struct NiPoint3;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriShapeData;
struct NiTriStrips;
struct NiTriStripsData;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiTriBasedGeomData;

struct NiTriBasedGeomData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiTriBasedGeomData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiTriBasedGeomData* self);
    /* 002 */ void* (*GetRTTI)(NiTriBasedGeomData* self);
    /* 003 */ NiNode* (*AsNode)(NiTriBasedGeomData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiTriBasedGeomData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiTriBasedGeomData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiTriBasedGeomData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiTriBasedGeomData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiTriBasedGeomData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiTriBasedGeomData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiTriBasedGeomData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiTriBasedGeomData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiTriBasedGeomData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiTriBasedGeomData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiTriBasedGeomData* self);
    /* 00F */ void* (*AsNiTriShape)(NiTriBasedGeomData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiTriBasedGeomData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiTriBasedGeomData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiTriBasedGeomData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiTriBasedGeomData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiTriBasedGeomData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiTriBasedGeomData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiTriBasedGeomData* self);
    /* 017 */ NiObject* (*CreateClone)(NiTriBasedGeomData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiTriBasedGeomData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiTriBasedGeomData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiTriBasedGeomData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiTriBasedGeomData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiTriBasedGeomData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiTriBasedGeomData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiTriBasedGeomData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiTriBasedGeomData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiTriBasedGeomData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiTriBasedGeomData* self);
    /* 022 */ void* (*GetGroup)(NiTriBasedGeomData* self);
    /* 023 */ void (*SetGroup)(NiTriBasedGeomData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiTriBasedGeomData* self);
    /* 025 */ void (*SetActiveVertexCount)(NiTriBasedGeomData* self, uint16_t count);
    /* 026 */ uint16_t (*GetActiveVertexCount)(NiTriBasedGeomData* self);
    /* 027 */ NiTriStripsData* (*AsTriStripsData)(NiTriBasedGeomData* self);
    /* 028 */ NiTriShapeData* (*AsTriShapeData)(NiTriBasedGeomData* self);
    /* 029 */ void* CalculateNormals;  // src: GAMEBRYO_SRC
    /* 02A */ void* SetActiveTriangleCount;  // src: FO4_PDB
    /* 02B */ void* GetActiveTriangleCount;  // src: FO4_PDB
    /* 02C */ void* GetTriangleIndices;  // src: LE_MAP
    /* 02D */ void* GetStripData;  // src: FO4_PDB
};
static_assert(sizeof(NiTriBasedGeomData_vtbl) == 0x170, "NiTriBasedGeomData vtable");

struct NiTriBasedGeomData : public NiGeometryData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTriBasedGeomData();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f1f090
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140f1ee50
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f1eeb0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f1eec0
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f1eed0
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f1ef30
    virtual void SetActiveTriangleCount();              // slot 02A  signature unknown
    virtual void GetActiveTriangleCount();              // slot 02B  signature unknown
    virtual void GetTriangleIndices();                  // slot 02C  signature unknown
    virtual void GetStripData();                        // slot 02D  signature unknown

    // flat union member was: const NiTriBasedGeomData_vtbl* vtbl;          // classhdr: vtable access

    uint16_t triangles;                       // 68  std::uint16_t  // src: GAMEBRYO_SRC +0x68 (old: unk68)
    unsigned char _pad_6A[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiTriBasedGeomData* Construct_140f1efc0(short baseArg2 /* src: GUESS (low) */, NiPoint3* baseArg3 /* src: GUESS (low) */, NiPoint3* baseArg4 /* src: GUESS (low) */, void* baseArg5 /* src: GUESS (low) */, void* baseArg6 /* src: GUESS (low) */, short baseArg7 /* src: GUESS (low) */, unsigned int baseArg8 /* src: GUESS (low) */, short word68 /* src: GUESS (medium) */); // sub_140f1efc0
    SKD_METHOD NiTriBasedGeomData* Construct_140f1f020(); // sub_140f1f020
    SKD_METHOD NiTriBasedGeomData* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140f1f050
    SKD_METHOD unsigned short GetActiveTriangleCount_140f17a70(); // sub_140f17a70
};

static_assert(sizeof(NiTriBasedGeomData) == 0x70, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, _refCount) == 0x08, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, unk0C) == 0x0C, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, vertices) == 0x10, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, id) == 0x12, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, dirtyFlags) == 0x14, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, dataFlags) == 0x16, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, bound) == 0x18, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, vertex) == 0x28, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, normal) == 0x30, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, color) == 0x38, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, texture) == 0x40, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, lock) == 0x48, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, unk4C) == 0x4C, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, materialCRC) == 0x50, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, unk54) == 0x54, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, additionalGeomData) == 0x58, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, keepFlags) == 0x60, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, compressFlags) == 0x61, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, saveVertexData) == 0x62, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, unk63) == 0x63, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, unk64) == 0x64, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, unk65) == 0x65, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, hasGeoData) == 0x66, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, ignoreKeepFlags) == 0x67, "NiTriBasedGeomData layout");
static_assert(offsetof(NiTriBasedGeomData, triangles) == 0x68, "NiTriBasedGeomData layout");
