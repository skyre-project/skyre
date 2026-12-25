// BSTempEffectSimpleDecal -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTempEffectSimpleDecal/BSTempEffectSimpleDecal.cpp, src/engine/bscore/BSTempEffectSimpleDecal/BSTempEffectSimpleDecal_p2.cpp, src/engine/bscore/BSTempEffectSimpleDecal/BSTempEffectSimpleDecal_p3.cpp, src/engine/bscore/BSTempEffectSimpleDecal/BSTempEffectSimpleDecal_p4.cpp;
// keep it in step with the class file.
// REAL BASES: BSTempEffect at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTempEffect=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTempEffect.h"

struct BGSDecalNode;
struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct BGSTextureSet;
struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTempEffect;
struct BSTriShape;
struct NiAVObject;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct TESObjectCELL;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct BSTempEffectSimpleDecal;

struct BSTempEffectSimpleDecal_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTempEffectSimpleDecal* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSTempEffectSimpleDecal* self);
    /* 002 */ void* (*GetRTTI)(BSTempEffectSimpleDecal* self);
    /* 003 */ NiNode* (*AsNode)(BSTempEffectSimpleDecal* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSTempEffectSimpleDecal* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSTempEffectSimpleDecal* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSTempEffectSimpleDecal* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSTempEffectSimpleDecal* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSTempEffectSimpleDecal* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSTempEffectSimpleDecal* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSTempEffectSimpleDecal* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSTempEffectSimpleDecal* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSTempEffectSimpleDecal* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSTempEffectSimpleDecal* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSTempEffectSimpleDecal* self);
    /* 00F */ void* (*AsNiTriShape)(BSTempEffectSimpleDecal* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSTempEffectSimpleDecal* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSTempEffectSimpleDecal* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSTempEffectSimpleDecal* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSTempEffectSimpleDecal* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSTempEffectSimpleDecal* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSTempEffectSimpleDecal* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSTempEffectSimpleDecal* self);
    /* 017 */ NiObject* (*CreateClone)(BSTempEffectSimpleDecal* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSTempEffectSimpleDecal* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSTempEffectSimpleDecal* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSTempEffectSimpleDecal* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSTempEffectSimpleDecal* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSTempEffectSimpleDecal* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSTempEffectSimpleDecal* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSTempEffectSimpleDecal* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSTempEffectSimpleDecal* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSTempEffectSimpleDecal* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSTempEffectSimpleDecal* self);
    /* 022 */ void* (*GetGroup)(BSTempEffectSimpleDecal* self);
    /* 023 */ void (*SetGroup)(BSTempEffectSimpleDecal* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSTempEffectSimpleDecal* self);
    /* 025 */ void (*Initialize)(BSTempEffectSimpleDecal* self);
    /* 026 */ void (*Attach)(BSTempEffectSimpleDecal* self);
    /* 027 */ void (*Detach)(BSTempEffectSimpleDecal* self);
    /* 028 */ bool (*Update)(BSTempEffectSimpleDecal* self, float arg1);
    /* 029 */ NiAVObject* (*Get3D)(BSTempEffectSimpleDecal* self);
    /* 02A */ bool (*GetManagerHandlesSaveLoad)(BSTempEffectSimpleDecal* self);
    /* 02B */ bool (*GetClearWhenCellIsUnloaded)(BSTempEffectSimpleDecal* self);
    /* 02C */ void* GetType;
    /* 02D */ void (*SaveGame)(BSTempEffectSimpleDecal* self, BGSSaveGameBuffer* buf);
    /* 02E */ void (*LoadGame)(BSTempEffectSimpleDecal* self, BGSLoadGameBuffer* buf);
    /* 02F */ void (*FinishLoadGame)(BSTempEffectSimpleDecal* self, BGSLoadGameBuffer* buf);
    /* 030 */ bool (*IsInterfaceEffect)(BSTempEffectSimpleDecal* self);
    /* 031 */ void (*SetInterfaceEffect)(BSTempEffectSimpleDecal* self, bool set);
    /* 032 */ bool (*GetStackable)(BSTempEffectSimpleDecal* self);
    /* 033 */ bool (*GetStackableMatch)(BSTempEffectSimpleDecal* self, BSTempEffect* effect);
    /* 034 */ void (*Push)(BSTempEffectSimpleDecal* self);
    /* 035 */ void (*Pop)(BSTempEffectSimpleDecal* self);
};
static_assert(sizeof(BSTempEffectSimpleDecal_vtbl) == 0x1B0, "BSTempEffectSimpleDecal vtable");

struct Struct_1401fef30;  // classhdr: method type
struct BSTempEffectSimpleDecal : public BSTempEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTempEffectSimpleDecal();          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1404b4ac0
    virtual SKD_METHOD void Initialize() override;      // slot 025  sub_1404b1090
    virtual bool Update(float arg1) override;           // slot 028  retail: sub_1404b2870
    virtual NiAVObject* Get3D() override;               // slot 029  retail: sub_1404b2950

    // flat union member was: const BSTempEffectSimpleDecal_vtbl* vtbl;     // classhdr: vtable access

    uint8_t usesOcclusionQuery;               // 30  std::uint8_t  // src: GUESS (confidence: medium) (set for large meshes when decal occlusion queries are on; delays finalizing)
    uint8_t finalize;                         // 31  std::uint8_t  // src: FNV_XBOX_PDB
    bool manualSaveLoad;                      // 32  // src: FO4_PDB +0x32 (old: unk32)
    unsigned char _pad_33[0x3];
    uint16_t unk36;                           // 36  std::uint16_t
    void* occlusionQuery;                     // 38  BSGraphics::OcclusionQuery*
    uint32_t occlusionQueryResult;            // 40  std::uint32_t  // src: GUESS (confidence: medium) (CheckOcclusionQueryResults stores the query result here, updater reads it)
    uint32_t unk44;                           // 44  std::uint32_t
    BSGeometry* effect3D;                     // 48  NiPointer<BSGeometry>
    uint32_t state;                           // 50  std::uint32_t
    bool permanent;                           // 54
    uint8_t validDecal;                       // 55  std::uint8_t  // src: FNV_XBOX_PDB
    bool forceFade;                           // 56  // src: FNV_XBOX_PDB
    uint8_t unk57;                            // 57  std::uint8_t
    BGSTextureSet* textureSet;                // 58
    BGSTextureSet* textureSet2;               // 60
    clib::NiPoint3 origin1;                   // 68  NiPoint3
    clib::NiPoint3 direction1;                // 74  NiPoint3
    clib::NiPoint3 origin2;                   // 80  NiPoint3
    clib::NiPoint3 direction2;                // 8C  NiPoint3
    clib::NiFrustumPlanes planes;             // 98  NiFrustumPlanes
    void* vertexPositions;                    // 108  // src: GUESS (confidence: medium) (final array of 12 bytes per vertex, passed to tangent space generation)
    uint64_t buildNormals;                    // 110  std::uint64_t  // src: GUESS (confidence: medium) (scratch buffer AddPolygon writes vertex normals into, copied to 118)
    void* vertexNormals;                      // 118  // src: GUESS (confidence: medium) (final copy of the normal scratch buffer, passed to tangent space generation)
    uint64_t buildUVs;                        // 120  std::uint64_t  // src: GUESS (confidence: medium) (scratch buffer ProcessGeometry writes texture coordinates into, copied to 128)
    void* vertexUVs;                          // 128  // src: GUESS (confidence: medium) (final copy of the texture coordinate buffer, passed to tangent space generation)
    uint64_t buildColors;                     // 130  std::uint64_t  // src: GUESS (confidence: medium) (scratch buffer of one RGBA per vertex, filled from the decal color)
    void* vertexColors;                       // 138  // src: GUESS (confidence: high) (ResizeDataArrays copies buildColors, one RGBA per vertex, into it)
    uint64_t buildTriangleIndices;            // 140  std::uint64_t  // src: GUESS (confidence: medium) (scratch buffer of 6 bytes per triangle, copied to 148)
    void* triangleIndices;                    // 148  // src: GUESS (confidence: medium) (final index array passed to tangent space generation with the triangle count)
    uint64_t vertexRemap;                     // 150  std::uint64_t  // src: GUESS (confidence: high) (int16 per source vertex, filled with -1, maps to the new vertex index)
    clib::BSTArray<void*> weldVertices;       // 158  BSTArray<void*>  // src: GUESS (confidence: medium) (position and index nodes that AddPolygon searches to merge close vertices)
    BGSDecalNode* decalNode;                  // 170  NiPointer<BGSDecalNode>
    BSTriShape* avShape;                      // 178  NiPointer<BSTriShape>
    float unk180;                             // 180
    clib::NiMatrix3 emitterRotation;          // 184  NiMatrix3
    uint32_t unk1A8;                          // 1A8  std::uint32_t
    float width;                              // 1AC
    float height;                             // 1B0
    float depth;                              // 1B4
    uint8_t subTextureIndex;                  // 1B8  std::uint8_t
    bool parallaxOcc;                         // 1B9
    uint8_t unk1BA;                           // 1BA  std::uint8_t
    uint8_t unk1BB;                           // 1BB  std::uint8_t
    float parallaxScale;                      // 1BC
    uint8_t parallaxPasses;                   // 1C0  std::uint8_t
    bool alphaTesting;                        // 1C1
    bool alphaBlending;                       // 1C2
    uint8_t unk1C3;                           // 1C3  std::uint8_t
    float shininess;                          // 1C4
    clib::NiColor color;                      // 1C8  NiColor
    bool modelSpace;                          // 1D4  // src: FO4_PDB +0x1D4 (old: unk1D4)
    bool twoSided;                            // 1D5
    bool preprocessed;                        // 1D6  // src: FO4_PDB +0x1D6 (old: unk1D6)
    uint8_t unk1D7;                           // 1D7  std::uint8_t
    uint32_t sceneGraphIndex;                 // 1D8  std::uint32_t  // src: FO4_PDB +0x1D8 (old: unk1D8)
    uint32_t unk1DC;                          // 1DC  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTempEffectSimpleDecal* Construct_1404b06a0(); // sub_1404b06a0
    SKD_METHOD BSTempEffectSimpleDecal* Construct_1404b0900(BGSDecalNode* node /* src: GUESS (high) */, float decalLifetime /* src: GUESS (high) */, const struct DecalCreationData* data /* src: GUESS (high) */); // sub_1404b0900
    SKD_METHOD void** Destruct();                       // sub_1404b0c40
    SKD_METHOD void Finalize3D(NiAVObject* geomNode /* src: GUESS (medium) */, BGSTextureSet* textureSource /* src: GUESS (low) */, bool applyAlphaFlags /* src: GUESS (medium) */);              // sub_1404b2320
    SKD_METHOD void ProcessShapeTriangles(BSTriShape* shape /* src: GUESS (medium) */); // sub_1404b3210
    SKD_METHOD BSTempEffectSimpleDecal* DeletingDtor(unsigned int f);       // sub_1404b4a40
    SKD_METHOD unsigned char SaveDecal(BGSSaveGameBuffer* buf /* src: GUESS (high) */);          // sub_1404b3e60
    SKD_METHOD bool ProcessGeometry(NiAVObject* target /* src: GUESS (medium) */); // sub_1404b10e0
    SKD_METHOD unsigned int sub_1404b2960(void* dir__p, void* triA /* src: GUESS (low) */, void* triB /* src: GUESS (low) */, void* triC /* src: GUESS (low) */); // sub_1404b2960
    SKD_METHOD void CleanUpMemory();                    // sub_1404b0dc0
    SKD_METHOD void ReallocPlaneBuffers();              // sub_1404b46b0
    static SKD_METHOD void PreloadDecalData();          // sub_1404b0f70
    SKD_METHOD bool FinalizeGeometry();                 // sub_1404b1ec0
    SKD_METHOD BSGeometry* Get3D_1404b2950();           // sub_1404b2950
    SKD_METHOD void* ClipMesh(void* source /* src: GUESS (low) */); // sub_1404b31d0
    SKD_METHOD int ClipPolygon(int seed /* src: GUESS (low) */, void* inA__p, void* inB__p, void* inC__p, void* outA__p, void* outB__p, void* outC__p); // sub_1404b3650
    static SKD_METHOD void LoadDecal(BGSLoadGameBuffer* stream /* src: GUESS (medium) */, Struct_1401fef30* decal /* src: GUESS (medium) */); // sub_1404b4240
    SKD_METHOD bool AddPolygon(unsigned int vertCount /* src: GUESS (medium) */, int* idxs /* src: GUESS (medium) */, void* pos__p, char* normals /* src: GUESS (medium) */); // sub_1404b2b90
    SKD_METHOD int CheckOcclusionQueryResults();        // sub_1404b3b70
};

static_assert(sizeof(BSTempEffectSimpleDecal) == 0x1E0, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, _refCount) == 0x08, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, unk0C) == 0x0C, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, lifetime) == 0x10, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, pad14) == 0x14, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, cell) == 0x18, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, age) == 0x20, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, initialized) == 0x24, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, pad25) == 0x25, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, pad26) == 0x26, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, effectID) == 0x28, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, pad2C) == 0x2C, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, usesOcclusionQuery) == 0x30, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, finalize) == 0x31, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, manualSaveLoad) == 0x32, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, unk36) == 0x36, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, occlusionQuery) == 0x38, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, occlusionQueryResult) == 0x40, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, unk44) == 0x44, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, effect3D) == 0x48, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, state) == 0x50, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, permanent) == 0x54, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, validDecal) == 0x55, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, forceFade) == 0x56, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, unk57) == 0x57, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, textureSet) == 0x58, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, textureSet2) == 0x60, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, origin1) == 0x68, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, direction1) == 0x74, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, origin2) == 0x80, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, direction2) == 0x8C, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, planes) == 0x98, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, vertexPositions) == 0x108, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, buildNormals) == 0x110, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, vertexNormals) == 0x118, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, buildUVs) == 0x120, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, vertexUVs) == 0x128, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, buildColors) == 0x130, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, vertexColors) == 0x138, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, buildTriangleIndices) == 0x140, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, triangleIndices) == 0x148, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, vertexRemap) == 0x150, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, weldVertices) == 0x158, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, decalNode) == 0x170, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, avShape) == 0x178, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, unk180) == 0x180, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, emitterRotation) == 0x184, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, unk1A8) == 0x1A8, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, width) == 0x1AC, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, height) == 0x1B0, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, depth) == 0x1B4, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, subTextureIndex) == 0x1B8, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, parallaxOcc) == 0x1B9, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, unk1BA) == 0x1BA, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, unk1BB) == 0x1BB, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, parallaxScale) == 0x1BC, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, parallaxPasses) == 0x1C0, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, alphaTesting) == 0x1C1, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, alphaBlending) == 0x1C2, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, unk1C3) == 0x1C3, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, shininess) == 0x1C4, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, color) == 0x1C8, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, modelSpace) == 0x1D4, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, twoSided) == 0x1D5, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, preprocessed) == 0x1D6, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, unk1D7) == 0x1D7, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, sceneGraphIndex) == 0x1D8, "BSTempEffectSimpleDecal layout");
static_assert(offsetof(BSTempEffectSimpleDecal, unk1DC) == 0x1DC, "BSTempEffectSimpleDecal layout");
