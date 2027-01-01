// NiTriShapeData -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiTriShapeData/NiTriShapeData.cpp, src/netimmerse/NiMain/NiTriShapeData/NiTriShapeData_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiTriBasedGeomData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiTriBasedGeomData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiTriBasedGeomData.h"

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
struct NiTriStrips;
struct NiTriStripsData;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiTriShapeData;

struct NiTriShapeData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiTriShapeData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiTriShapeData* self);
    /* 002 */ void* (*GetRTTI)(NiTriShapeData* self);
    /* 003 */ NiNode* (*AsNode)(NiTriShapeData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiTriShapeData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiTriShapeData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiTriShapeData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiTriShapeData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiTriShapeData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiTriShapeData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiTriShapeData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiTriShapeData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiTriShapeData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiTriShapeData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiTriShapeData* self);
    /* 00F */ void* (*AsNiTriShape)(NiTriShapeData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiTriShapeData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiTriShapeData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiTriShapeData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiTriShapeData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiTriShapeData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiTriShapeData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiTriShapeData* self);
    /* 017 */ NiObject* (*CreateClone)(NiTriShapeData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiTriShapeData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiTriShapeData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiTriShapeData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiTriShapeData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiTriShapeData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiTriShapeData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiTriShapeData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiTriShapeData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiTriShapeData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiTriShapeData* self);
    /* 022 */ void* (*GetGroup)(NiTriShapeData* self);
    /* 023 */ void (*SetGroup)(NiTriShapeData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiTriShapeData* self);
    /* 025 */ void (*SetActiveVertexCount)(NiTriShapeData* self, uint16_t count);
    /* 026 */ uint16_t (*GetActiveVertexCount)(NiTriShapeData* self);
    /* 027 */ NiTriStripsData* (*AsTriStripsData)(NiTriShapeData* self);
    /* 028 */ NiTriShapeData* (*AsTriShapeData)(NiTriShapeData* self);
    /* 029 */ void* CalculateNormals;  // src: GAMEBRYO_SRC
    /* 02A */ void* SetActiveTriangleCount;  // src: FO4_PDB
    /* 02B */ void* GetActiveTriangleCount;  // src: FO4_PDB
    /* 02C */ void* GetTriangleIndices;  // src: LE_MAP
    /* 02D */ void* GetStripData;  // src: FO4_PDB
};
static_assert(sizeof(NiTriShapeData_vtbl) == 0x170, "NiTriShapeData vtable");

struct NiTriShapeData : public NiTriBasedGeomData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTriShapeData();                   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f17a80
    virtual void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  retail: sub_140f17050
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f171c0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f171d0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140f171e0
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f172f0
    virtual NiTriShapeData* AsTriShapeData() override;  // slot 028  retail: sub_140f17a90
    virtual void CalculateNormals() override;           // slot 029  retail: sub_140f1f0a0
    virtual void GetTriangleIndices() override;         // slot 02C  retail: sub_140f17880
    virtual void GetStripData() override;               // slot 02D  retail: sub_140f17920

    // flat union member was: const NiTriShapeData_vtbl* vtbl;              // classhdr: vtable access

    uint32_t triListLength;                   // 70  std::uint32_t  // src: FNV_XBOX_PDB
    unsigned char _pad_74[0x4];
    void* pusTriList;                         // 78  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadBinary_140f17050(NiStream* stream /* src: GUESS (high) */); // sub_140f17050
    SKD_METHOD NiTriShapeData* Construct_140f17410(int unk2 /* src: GUESS (low) */, NiPoint3* unk3 /* src: GUESS (low) */, NiPoint3* unk4 /* src: GUESS (low) */, void* extraA /* src: GUESS (low) */, void* geoData /* src: GUESS (medium) */, int unk7 /* src: GUESS (low) */, int vertexCount /* src: GUESS (medium) */, void* triList /* src: GUESS (medium) */); // sub_140f17410
    SKD_METHOD NiTriShapeData* Construct_140f174a0(int flags /* src: GUESS (low) */, NiPoint3* vertices /* src: GUESS (low) */, void* colors /* src: GUESS (low) */, void* texcoords /* src: GUESS (low) */, int triangleCount /* src: GUESS (medium) */, void* triList /* src: GUESS (medium) */); // sub_140f174a0
    SKD_METHOD NiTriShapeData* Construct_140f17520(int flags /* src: GUESS (low) */, NiPoint3* vertices /* src: GUESS (low) */, NiPoint3* normals /* src: GUESS (low) */, void* texcoords /* src: GUESS (low) */, int arg6 /* src: GUESS (low) */, int triCount /* src: GUESS (medium) */, void* triList /* src: GUESS (medium) */); // sub_140f17520
    SKD_METHOD NiTriShapeData* Construct_140f175b0(int flags /* src: GUESS (low) */, NiPoint3* vertices /* src: GUESS (low) */, void* geomData /* src: GUESS (low) */, int count /* src: GUESS (medium) */, void* triList /* src: GUESS (medium) */); // sub_140f175b0
    SKD_METHOD NiTriShapeData* Construct_140f17630(int vertexCount /* src: GUESS (low) */, NiPoint3* vertexData /* src: GUESS (low) */, NiPoint3* normalData /* src: GUESS (low) */, __int64 boundData /* src: GUESS (low) */, int flags /* src: GUESS (low) */, int triangleCount /* src: GUESS (medium) */, __int64 triList /* src: GUESS (medium) */); // sub_140f17630
    SKD_METHOD NiTriShapeData* Construct_140f176a0(int flags /* src: GUESS (low) */, NiPoint3* data /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, int count /* src: GUESS (medium) */, void* triList /* src: GUESS (medium) */); // sub_140f176a0
    SKD_METHOD NiTriShapeData* Construct_140f17710(int flags /* src: GUESS (low) */, NiPoint3* vertices /* src: GUESS (low) */, NiPoint3* normals /* src: GUESS (low) */, int a5 /* src: GUESS (low) */, int triangleCount /* src: GUESS (medium) */, long long triList /* src: GUESS (medium) */); // sub_140f17710
    SKD_METHOD NiTriShapeData* Construct_140f17780(int vertexCount /* src: GUESS (low) */, NiPoint3* vertexData /* src: GUESS (low) */, int triangleCount /* src: GUESS (medium) */, void* triList /* src: GUESS (medium) */); // sub_140f17780
    SKD_METHOD NiTriShapeData* Construct_140f177f0();   // sub_140f177f0
    SKD_METHOD void Destruct();                         // sub_140f17820
    SKD_METHOD NiTriShapeData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f17a10
    SKD_METHOD unsigned long long CalculateNormals_140f1f0a0(); // sub_140f1f0a0
    SKD_METHOD unsigned int Replace(int auiTriangles /* name src: FO4_PDB */, void* newTriList /* src: GUESS (medium) */);    // sub_140f178c0
    static __declspec(noinline) NiTriShapeData* CreateObject();   // sub_140f17350
    SKD_METHOD void GetTriangleIndices_140f17880(unsigned short triangle, unsigned short* vertexA /* src: GUESS (high) */, unsigned short* vertexB /* src: GUESS (high) */, unsigned short* vertexC /* src: GUESS (high) */); // sub_140f17880
    SKD_METHOD void* GetTriList();                      // sub_140f17860
    static __declspec(noinline) NiTriShapeData* Create();         // sub_140f17950
};

static_assert(sizeof(NiTriShapeData) == 0x80, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, _refCount) == 0x08, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, unk0C) == 0x0C, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, vertices) == 0x10, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, id) == 0x12, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, dirtyFlags) == 0x14, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, dataFlags) == 0x16, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, bound) == 0x18, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, vertex) == 0x28, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, normal) == 0x30, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, color) == 0x38, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, texture) == 0x40, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, lock) == 0x48, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, unk4C) == 0x4C, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, materialCRC) == 0x50, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, unk54) == 0x54, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, additionalGeomData) == 0x58, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, keepFlags) == 0x60, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, compressFlags) == 0x61, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, saveVertexData) == 0x62, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, unk63) == 0x63, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, unk64) == 0x64, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, unk65) == 0x65, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, hasGeoData) == 0x66, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, ignoreKeepFlags) == 0x67, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, triangles) == 0x68, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, triListLength) == 0x70, "NiTriShapeData layout");
static_assert(offsetof(NiTriShapeData, pusTriList) == 0x78, "NiTriShapeData layout");
