// bhkCompressedMeshShapeData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCompressedMeshShapeData.cpp;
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
struct bhkCompressedMeshShapeData;

struct hkpCompressedMeshShape;  // classhdr: method type
struct bhkCompressedMeshShapeData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCompressedMeshShapeData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkCompressedMeshShapeData* self);
    /* 002 */ void* (*GetRTTI)(bhkCompressedMeshShapeData* self);
    /* 003 */ NiNode* (*AsNode)(bhkCompressedMeshShapeData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkCompressedMeshShapeData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkCompressedMeshShapeData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkCompressedMeshShapeData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkCompressedMeshShapeData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkCompressedMeshShapeData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkCompressedMeshShapeData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkCompressedMeshShapeData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkCompressedMeshShapeData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkCompressedMeshShapeData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkCompressedMeshShapeData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkCompressedMeshShapeData* self);
    /* 00F */ void* (*AsNiTriShape)(bhkCompressedMeshShapeData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkCompressedMeshShapeData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkCompressedMeshShapeData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkCompressedMeshShapeData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkCompressedMeshShapeData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkCompressedMeshShapeData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkCompressedMeshShapeData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkCompressedMeshShapeData* self);
    /* 017 */ NiObject* (*CreateClone)(bhkCompressedMeshShapeData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkCompressedMeshShapeData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkCompressedMeshShapeData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkCompressedMeshShapeData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkCompressedMeshShapeData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkCompressedMeshShapeData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkCompressedMeshShapeData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkCompressedMeshShapeData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkCompressedMeshShapeData* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkCompressedMeshShapeData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkCompressedMeshShapeData* self);
    /* 022 */ void* (*GetGroup)(bhkCompressedMeshShapeData* self);
    /* 023 */ void (*SetGroup)(bhkCompressedMeshShapeData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkCompressedMeshShapeData* self);
};
static_assert(sizeof(bhkCompressedMeshShapeData_vtbl) == 0x128, "bhkCompressedMeshShapeData vtable");

struct bhkCompressedMeshShapeData : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCompressedMeshShapeData();       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410ac460
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_1410a6150
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_1410a71f0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1410a7200
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_1410a7210
    virtual bool IsEqual(NiObject* object /* src: COMMONLIB (vtable slot 0x1c IsEqual(NiObject* a_object)) */) override; // slot 01C  retail: sub_1410a7b70

    // flat union member was: const bhkCompressedMeshShapeData_vtbl* vtbl;  // classhdr: vtable access

    int32_t bitsPerIndex;                     // 10  std::int32_t
    int32_t bitsPerWIndex;                    // 14  std::int32_t
    int32_t wIndexMask;                       // 18  std::int32_t
    int32_t indexMask;                        // 1C  std::int32_t
    float error;                              // 20
    uint32_t pad24;                           // 24  std::uint32_t
    uint32_t pad28;                           // 28  std::uint32_t
    uint32_t pad2C;                           // 2C  std::uint32_t
    unsigned char bounds[0x20];                        // 30  hkAabb
    clib::hkArray materials;                  // 50  hkArray<std::uint32_t>
    clib::hkArray materials16;                // 60  hkArray<std::uint16_t>
    clib::hkArray materials8;                 // 70  hkArray<std::uint8_t>
    clib::hkArray namedMaterials;             // 80  hkArray<hkpNamedMeshMaterial>
    clib::hkArray meshMaterials;              // 90  hkArray<bhkMeshMaterial>
    clib::hkArray transforms;                 // A0  hkArray<hkQsTransform>
    clib::hkArray bigTriangles;               // B0  hkArray<hkpCompressedMeshShape::BigTriangle>
    clib::hkArray bigVertices;                // C0  hkArray<hkVector4>
    clib::hkArray chunks;                     // D0  hkArray<hkpCompressedMeshShape::Chunk>
    clib::hkArray convexPieces;               // E0  hkArray<hkpCompressedMeshShape::ConvexPiece>
    uint8_t weldingType;                      // F0  REX::TEnumSet<hkpWeldingUtility::WeldingType, std::uint8_t>
    uint8_t materialType;                     // F1  REX::TEnumSet<hkpCompressedMeshShape::MaterialType, std::uint8_t>
    uint16_t padF2;                           // F2  std::uint16_t
    uint32_t padF4;                           // F4  std::uint32_t
    uint64_t padF8;                           // F8  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkCompressedMeshShapeData* Construct();           // sub_1410a7c20
    SKD_METHOD void* ClearData();                       // sub_1410a7d20
    SKD_METHOD void CopyTo(hkpCompressedMeshShape* shape /* src: GUESS (high) */);   // sub_1410a8810
    SKD_METHOD bhkCompressedMeshShapeData* Destruct_1410abf90(__int64 flags /* src: GUESS (medium) */, __int64 arg3 /* src: GUESS (low) */, __int64 arg4 /* src: GUESS (low) */); // sub_1410abf90
    static SKD_METHOD bhkCompressedMeshShapeData* Create(); // sub_1410a7b80
    static SKD_METHOD bhkCompressedMeshShapeData* Create_1410aa2a0(); // sub_1410aa2a0
    SKD_METHOD __int64 Destruct_1410ab5f0();            // sub_1410ab5f0
};

static_assert(sizeof(bhkCompressedMeshShapeData) == 0x100, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, _refCount) == 0x08, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, unk0C) == 0x0C, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, bitsPerIndex) == 0x10, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, bitsPerWIndex) == 0x14, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, wIndexMask) == 0x18, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, indexMask) == 0x1C, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, error) == 0x20, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, pad24) == 0x24, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, pad28) == 0x28, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, pad2C) == 0x2C, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, bounds) == 0x30, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, materials) == 0x50, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, materials16) == 0x60, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, materials8) == 0x70, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, namedMaterials) == 0x80, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, meshMaterials) == 0x90, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, transforms) == 0xA0, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, bigTriangles) == 0xB0, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, bigVertices) == 0xC0, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, chunks) == 0xD0, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, convexPieces) == 0xE0, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, weldingType) == 0xF0, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, materialType) == 0xF1, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, padF2) == 0xF2, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, padF4) == 0xF4, "bhkCompressedMeshShapeData layout");
static_assert(offsetof(bhkCompressedMeshShapeData, padF8) == 0xF8, "bhkCompressedMeshShapeData layout");
