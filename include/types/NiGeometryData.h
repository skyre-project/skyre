// NiGeometryData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiGeometryData/NiGeometryData.cpp, src/netimmerse/NiMain/NiGeometryData/NiGeometryData_p2.cpp;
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
struct NiGeometryData;

struct NiGeometryData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiGeometryData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiGeometryData* self);
    /* 002 */ void* (*GetRTTI)(NiGeometryData* self);
    /* 003 */ NiNode* (*AsNode)(NiGeometryData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiGeometryData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiGeometryData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiGeometryData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiGeometryData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiGeometryData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiGeometryData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiGeometryData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiGeometryData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiGeometryData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiGeometryData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiGeometryData* self);
    /* 00F */ void* (*AsNiTriShape)(NiGeometryData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiGeometryData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiGeometryData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiGeometryData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiGeometryData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiGeometryData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiGeometryData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiGeometryData* self);
    /* 017 */ NiObject* (*CreateClone)(NiGeometryData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiGeometryData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiGeometryData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiGeometryData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiGeometryData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiGeometryData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiGeometryData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiGeometryData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiGeometryData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiGeometryData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiGeometryData* self);
    /* 022 */ void* (*GetGroup)(NiGeometryData* self);
    /* 023 */ void (*SetGroup)(NiGeometryData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiGeometryData* self);
    /* 025 */ void (*SetActiveVertexCount)(NiGeometryData* self, uint16_t count);
    /* 026 */ uint16_t (*GetActiveVertexCount)(NiGeometryData* self);
    /* 027 */ NiTriStripsData* (*AsTriStripsData)(NiGeometryData* self);
    /* 028 */ NiTriShapeData* (*AsTriShapeData)(NiGeometryData* self);
    /* 029 */ void* CalculateNormals;  // src: GAMEBRYO_SRC
};
static_assert(sizeof(NiGeometryData_vtbl) == 0x150, "NiGeometryData vtable");

struct NiGeometryData : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiGeometryData();                   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140efc000
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_140ef9cc0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140efa110
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140efa170
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140efa1d0
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (high) */) override; // slot 01C  sub_140efa520
    virtual void SetActiveVertexCount(uint16_t count);  // slot 025
    virtual SKD_METHOD unsigned short GetActiveVertexCount(); // slot 026  sub_140efbff0
    virtual NiTriStripsData* AsTriStripsData();         // slot 027
    virtual NiTriShapeData* AsTriShapeData();           // slot 028
    virtual void CalculateNormals();                    // slot 029  signature unknown

    // flat union member was: const NiGeometryData_vtbl* vtbl;              // classhdr: vtable access

    uint16_t vertices;                        // 10  std::uint16_t
    uint16_t id;                              // 12  std::uint16_t
    uint16_t dirtyFlags;                      // 14  REX::TEnumSet<DirtyFlag, std::uint16_t>
    uint16_t dataFlags;                       // 16  REX::TEnumSet<DataFlag, std::uint16_t>
    clib::NiBound bound;                      // 18  NiBound
    NiPoint3* vertex;                         // 28
    NiPoint3* normal;                         // 30
    NiColorA* color;                          // 38
    NiPoint2* texture;                        // 40
    uint32_t lock;                            // 48  std::uint32_t  // src: GUESS (confidence: high) (constructed with BSReadWriteLock_ctor)
    uint32_t unk4C;                           // 4C  std::uint32_t
    uint32_t materialCRC;                     // 50  std::uint32_t  // src: FO4_PDB (confidence: high) NiGeometryData::m_uiMaterialCRC (4 bytes saved and loaded just before the normals flag, as in Fallout 4)
    uint32_t unk54;                           // 54  std::uint32_t
    NiAdditionalGeometryData* additionalGeomData; // 58  NiPointer<NiAdditionalGeometryData>
    uint8_t keepFlags;                        // 60  REX::TEnumSet<KeepFlag, std::uint8_t>
    uint8_t compressFlags;                    // 61  REX::TEnumSet<CompressFlag, std::uint8_t>
    uint8_t saveVertexData;                   // 62  std::uint8_t  // src: FO4_PDB +0x62 (old: unk62)
    uint8_t unk63;                            // 63  std::uint8_t
    uint8_t unk64;                            // 64  std::uint8_t
    uint8_t unk65;                            // 65  std::uint8_t
    bool hasGeoData;                          // 66
    uint8_t ignoreKeepFlags;                  // 67  std::uint8_t  // src: FO4_PDB +0x67 (old: unk67)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 LinkObject_140efa110(NiStream* stream); // sub_140efa110
    SKD_METHOD void** Destruct();                       // sub_140efa800
    SKD_METHOD void CreateColors(bool zeroFill /* src: GUESS (medium) */);  // sub_140efadb0
    SKD_METHOD void AllocateBuffer(const void* src /* src: GUESS (medium) */); // sub_140efae50
    SKD_METHOD __int64 Replace(short stateWord /* src: GUESS (low) */, void* slotA /* src: GUESS (medium) */, void* slotB /* src: GUESS (medium) */, void* slotC /* src: GUESS (medium) */, void* slotD /* src: GUESS (medium) */, short flagsLow /* src: GUESS (low) */, short flagsHigh /* src: GUESS (low) */);             // sub_140efaf20
    SKD_METHOD void SetData(unsigned short headerFlags /* src: GUESS (low) */, void* dataPtrA /* src: GUESS (low) */, void* dataPtrB /* src: GUESS (low) */, void* dataPtrC /* src: GUESS (low) */, void* dataPtrD /* src: GUESS (low) */, unsigned short flagA /* src: GUESS (low) */, unsigned short flagB /* src: GUESS (low) */);     // sub_140efb150
    SKD_METHOD NiGeometryData* Construct_140efb7e0(unsigned short vertexCount /* src: GUESS (high) */, NiPoint3* vertexData /* src: GUESS (medium) */, NiPoint3* normalData /* src: GUESS (medium) */, NiColorA* colorData /* src: GUESS (medium) */, NiPoint2* texData /* src: GUESS (medium) */, unsigned short flagBit /* src: GUESS (low) */, unsigned short extraFlags /* src: GUESS (low) */); // sub_140efb7e0
    __declspec(noinline) NiGeometryData* Construct_140efb920();   // sub_140efb920
    SKD_METHOD NiGeometryData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140efbe60
    SKD_METHOD unsigned long long CreateNormals(char zeroFill /* src: GUESS (medium) */);   // sub_140efaa20
    SKD_METHOD void CreateVertices(char zeroFill /* src: GUESS (medium) */); // sub_140efa980
    SKD_METHOD void StoreNormalBinormalTangent(int newType /* src: GUESS (medium) */); // sub_140efaae0
    static SKD_METHOD void** AllocateColors(void** outPtr /* src: GUESS (high) */, int count /* src: GUESS (medium) */, unsigned align /* src: GUESS (medium) */); // sub_140efb560
    SKD_METHOD void IndexQSort(uint16_t* indices, int first, int last, const void* positions, const void* normals, const void* colors, const void* textures); // sub_140efb9c0
    SKD_METHOD unsigned short ChoosePivot(unsigned short* indices /* src: GUESS (medium) */, int lo /* src: GUESS (medium) */, int hi /* src: GUESS (medium) */, __int64 cmpA /* src: GUESS (low) */, __int64 cmpB /* src: GUESS (low) */, __int64 cmpC /* src: GUESS (low) */, const float* cmpD /* src: GUESS (low) */); // sub_140efbcf0
    SKD_METHOD void AllocateVertexColors(bool clear /* src: GUESS (medium) */); // sub_140eface0
    SKD_METHOD __int64 IndexSort(long long* identityIdx /* src: GUESS (medium) */, long long* inverseIdx /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */); // sub_140efb210
    SKD_METHOD int VertexCompare(uint16_t idxA, uint16_t idxB, const float* arr3a, const float* arr3b, const float* arr4, const float* arr2); // sub_140efb320
    SKD_METHOD void* AllocateTextures(unsigned count /* src: GUESS (medium) */, int alignment /* src: GUESS (medium) */); // sub_140efb5f0
};

static_assert(sizeof(NiGeometryData) == 0x68, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, _refCount) == 0x08, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, unk0C) == 0x0C, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, vertices) == 0x10, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, id) == 0x12, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, dirtyFlags) == 0x14, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, dataFlags) == 0x16, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, bound) == 0x18, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, vertex) == 0x28, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, normal) == 0x30, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, color) == 0x38, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, texture) == 0x40, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, lock) == 0x48, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, unk4C) == 0x4C, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, materialCRC) == 0x50, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, unk54) == 0x54, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, additionalGeomData) == 0x58, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, keepFlags) == 0x60, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, compressFlags) == 0x61, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, saveVertexData) == 0x62, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, unk63) == 0x63, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, unk64) == 0x64, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, unk65) == 0x65, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, hasGeoData) == 0x66, "NiGeometryData layout");
static_assert(offsetof(NiGeometryData, ignoreKeepFlags) == 0x67, "NiGeometryData layout");
