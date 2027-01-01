// NiTriStripsData -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiTriStripsData/NiTriStripsData.cpp, src/netimmerse/NiMain/NiTriStripsData/NiTriStripsData_p2.cpp;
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
struct NiTriShapeData;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiTriStripsData;

struct NiTriStripsData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiTriStripsData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiTriStripsData* self);
    /* 002 */ void* (*GetRTTI)(NiTriStripsData* self);
    /* 003 */ NiNode* (*AsNode)(NiTriStripsData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiTriStripsData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiTriStripsData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiTriStripsData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiTriStripsData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiTriStripsData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiTriStripsData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiTriStripsData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiTriStripsData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiTriStripsData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiTriStripsData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiTriStripsData* self);
    /* 00F */ void* (*AsNiTriShape)(NiTriStripsData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiTriStripsData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiTriStripsData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiTriStripsData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiTriStripsData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiTriStripsData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiTriStripsData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiTriStripsData* self);
    /* 017 */ NiObject* (*CreateClone)(NiTriStripsData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiTriStripsData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiTriStripsData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiTriStripsData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiTriStripsData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiTriStripsData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiTriStripsData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiTriStripsData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiTriStripsData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiTriStripsData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiTriStripsData* self);
    /* 022 */ void* (*GetGroup)(NiTriStripsData* self);
    /* 023 */ void (*SetGroup)(NiTriStripsData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiTriStripsData* self);
    /* 025 */ void (*SetActiveVertexCount)(NiTriStripsData* self, uint16_t count);
    /* 026 */ uint16_t (*GetActiveVertexCount)(NiTriStripsData* self);
    /* 027 */ NiTriStripsData* (*AsTriStripsData)(NiTriStripsData* self);
    /* 028 */ NiTriShapeData* (*AsTriShapeData)(NiTriStripsData* self);
    /* 029 */ void* CalculateNormals;  // src: GAMEBRYO_SRC
    /* 02A */ void* SetActiveTriangleCount;  // src: FO4_PDB
    /* 02B */ void* GetActiveTriangleCount;  // src: FO4_PDB
    /* 02C */ void* GetTriangleIndices;  // src: LE_MAP
    /* 02D */ void* GetStripData;  // src: FO4_PDB
};
static_assert(sizeof(NiTriStripsData_vtbl) == 0x170, "NiTriStripsData vtable");

struct NiTriStripsData : public NiTriBasedGeomData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTriStripsData();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f19350
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140f18540
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f186e0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f186f0
    virtual void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  retail: sub_140f18700
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  sub_140f18820
    virtual uint32_t GetBlockAllocationSize() override; // slot 021  retail: sub_140f19190
    virtual NiTriStripsData* AsTriStripsData() override; // slot 027  retail: sub_140f19360
    virtual void CalculateNormals() override;           // slot 029  retail: sub_140f1f4d0
    virtual void GetTriangleIndices() override;         // slot 02C  retail: sub_140f18f10
    virtual void GetStripData() override;               // slot 02D  retail: sub_140f19150

    // flat union member was: const NiTriStripsData_vtbl* vtbl;             // classhdr: vtable access

    uint16_t strips;                          // 70  std::uint16_t  // src: FNV_XBOX_PDB
    unsigned char _pad_72[0x6];
    void* pusStripLengths;                    // 78  // src: FNV_XBOX_PDB
    void* pusStripLists;                      // 80  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveBinary_140f18700(NiStream* stream /* src: GUESS (low) */); // sub_140f18700
    SKD_METHOD NiTriStripsData* Construct_140f189d0(int numVertices /* src: GUESS (low) */, NiPoint3* vertexData /* src: GUESS (low) */, NiPoint3* normalData /* src: GUESS (low) */, long long colorData /* src: GUESS (low) */, long long textureData /* src: GUESS (low) */, int geomFlags /* src: GUESS (low) */, short shapeFlags /* src: GUESS (low) */, short stripCount /* src: GUESS (medium) */, long long stripLengths /* src: GUESS (medium) */, long long stripLists /* src: GUESS (medium) */); // sub_140f189d0
    SKD_METHOD NiTriStripsData* Construct_140f18a70(int vertexCount /* src: GUESS (medium) */, NiPoint3* point3 /* src: GUESS (medium) */, void* colors /* src: GUESS (medium) */, void* texcoords /* src: GUESS (medium) */, unsigned short triangleCount /* src: GUESS (medium) */, unsigned short stripCount /* src: GUESS (medium) */, void* stripLengths /* src: GUESS (medium) */, void* stripLists /* src: GUESS (medium) */); // sub_140f18a70
    SKD_METHOD NiTriStripsData* Construct_140f18b00(int vertexCount /* src: GUESS (low) */, NiPoint3* vertexBuf /* src: GUESS (low) */, NiPoint3* normalBuf /* src: GUESS (low) */, __int64 stripData /* src: GUESS (low) */, int extraFlags /* src: GUESS (low) */, short extraCount /* src: GUESS (low) */, short stripCount /* src: GUESS (medium) */, __int64 stripLengths /* src: GUESS (medium) */, __int64 stripLists /* src: GUESS (medium) */); // sub_140f18b00
    SKD_METHOD NiTriStripsData* Construct_140f18b90(int extra /* src: GUESS (low) */, NiPoint3* vertices /* src: GUESS (low) */, void* geomData /* src: GUESS (low) */, short extraShort /* src: GUESS (low) */, short stripCount /* src: GUESS (medium) */, void* stripLengths /* src: GUESS (medium) */, void* stripLists /* src: GUESS (medium) */); // sub_140f18b90
    SKD_METHOD NiTriStripsData* Construct_140f18c20(int flags /* src: GUESS (low) */, NiPoint3* unkArg3 /* src: GUESS (low) */, NiPoint3* unkArg4 /* src: GUESS (low) */, long long unkArg5 /* src: GUESS (low) */, int unkArg6 /* src: GUESS (low) */, short unkArg7 /* src: GUESS (low) */, short stripsCount /* src: GUESS (medium) */, long long stripLengths /* src: GUESS (medium) */, long long stripLists /* src: GUESS (medium) */); // sub_140f18c20
    SKD_METHOD NiTriStripsData* Construct_140f18ca0(int unkInt /* src: GUESS (low) */, NiPoint3* src /* src: GUESS (low) */, __int64 colors /* src: GUESS (low) */, short activeCount /* src: GUESS (low) */, short strips /* src: GUESS (high) */, __int64 pusStripLengths /* src: GUESS (medium) */, __int64 pusStripLists /* src: GUESS (medium) */); // sub_140f18ca0
    SKD_METHOD NiTriStripsData* Construct_140f18d20(int baseArg2 /* src: GUESS (low) */, NiPoint3* vertexSrc /* src: GUESS (low) */, NiPoint3* normalSrc /* src: GUESS (low) */, int baseArg5 /* src: GUESS (low) */, unsigned short baseArg6 /* src: GUESS (low) */, unsigned short stripCount /* src: GUESS (medium) */, void* stripLengths /* src: GUESS (medium) */, void* stripLists /* src: GUESS (medium) */); // sub_140f18d20
    SKD_METHOD NiTriStripsData* InitStrips(int flags /* src: GUESS (low) */, NiPoint3* extra /* src: GUESS (low) */, short extraShort /* src: GUESS (low) */, short stripCount /* src: GUESS (medium) */, uint16_t* pusStripLengths /* src: GUESS (medium) */, uint16_t* pusStripLists /* src: GUESS (medium) */); // sub_140f18da0
    SKD_METHOD NiTriStripsData* Construct_140f18e10();  // sub_140f18e10
    SKD_METHOD void Destruct();                         // sub_140f18e50
    SKD_METHOD unsigned short* GetTriangleIndices(unsigned short index /* src: GUESS (medium) */, short* outA /* src: GUESS (low) */, unsigned short* outB /* src: GUESS (low) */, unsigned short* outC /* src: GUESS (low) */);           // sub_140f18f10
    SKD_METHOD int GetMemoryUsage();                    // sub_140f19190
    __declspec(noinline) NiTriStripsData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_140f19280
    SKD_METHOD unsigned long long RecalcVertexNormals(); // sub_140f1f4d0
    SKD_METHOD long long SetData(uint16_t stripCount /* src: GUESS (high) */, void* stripLengths /* src: GUESS (high) */, void* stripLists /* src: GUESS (high) */);      // sub_140f18fc0
    SKD_METHOD short Replace(unsigned short stripCount /* src: GUESS (high) */, short* stripLengths /* src: GUESS (medium) */, char* stripLists /* src: GUESS (medium) */);         // sub_140f19030
    static __declspec(noinline) NiTriStripsData* CreateObject();  // sub_140f18900
    SKD_METHOD void* GetStripLists();                   // sub_140f18fb0
    static __declspec(noinline) unsigned short* CreateObject_140f191c0(); // sub_140f191c0
};

static_assert(sizeof(NiTriStripsData) == 0x88, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, _refCount) == 0x08, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, unk0C) == 0x0C, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, vertices) == 0x10, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, id) == 0x12, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, dirtyFlags) == 0x14, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, dataFlags) == 0x16, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, bound) == 0x18, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, vertex) == 0x28, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, normal) == 0x30, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, color) == 0x38, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, texture) == 0x40, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, lock) == 0x48, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, unk4C) == 0x4C, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, materialCRC) == 0x50, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, unk54) == 0x54, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, additionalGeomData) == 0x58, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, keepFlags) == 0x60, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, compressFlags) == 0x61, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, saveVertexData) == 0x62, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, unk63) == 0x63, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, unk64) == 0x64, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, unk65) == 0x65, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, hasGeoData) == 0x66, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, ignoreKeepFlags) == 0x67, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, triangles) == 0x68, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, strips) == 0x70, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, pusStripLengths) == 0x78, "NiTriStripsData layout");
static_assert(offsetof(NiTriStripsData, pusStripLists) == 0x80, "NiTriStripsData layout");
