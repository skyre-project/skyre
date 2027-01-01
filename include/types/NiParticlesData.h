// NiParticlesData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiParticlesData/NiParticlesData.cpp, src/netimmerse/NiMain/NiParticlesData/NiParticlesData_p2.cpp;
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
struct NiColorA;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiPoint3;
struct NiQuaternion;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiParticlesData;

struct NiParticlesData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiParticlesData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiParticlesData* self);
    /* 002 */ void* (*GetRTTI)(NiParticlesData* self);
    /* 003 */ NiNode* (*AsNode)(NiParticlesData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiParticlesData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiParticlesData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiParticlesData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiParticlesData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiParticlesData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiParticlesData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiParticlesData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiParticlesData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiParticlesData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiParticlesData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiParticlesData* self);
    /* 00F */ void* (*AsNiTriShape)(NiParticlesData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiParticlesData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiParticlesData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiParticlesData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiParticlesData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiParticlesData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiParticlesData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiParticlesData* self);
    /* 017 */ NiObject* (*CreateClone)(NiParticlesData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiParticlesData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiParticlesData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiParticlesData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiParticlesData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiParticlesData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiParticlesData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiParticlesData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiParticlesData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiParticlesData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiParticlesData* self);
    /* 022 */ void* (*GetGroup)(NiParticlesData* self);
    /* 023 */ void (*SetGroup)(NiParticlesData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiParticlesData* self);
    /* 025 */ void (*SetActiveVertexCount)(NiParticlesData* self, uint16_t vertexCount);
    /* 026 */ uint16_t (*GetActiveVertexCount)(NiParticlesData* self);
    /* 027 */ void (*RemoveParticle)(NiParticlesData* self, uint16_t particleCount);
    /* 028 */ void (*CalculateNormals)(NiParticlesData* self);
};
static_assert(sizeof(NiParticlesData_vtbl) == 0x148, "NiParticlesData vtable");

struct NiParticlesData : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiParticlesData();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f151e0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140f137b0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f14040
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f14050
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140f14060
    virtual bool IsEqual(NiObject* object /* src: COMMONLIB (vtable slot 0x1c IsEqual(NiObject* a_object)) */) override; // slot 01C  retail: sub_140f14540
    virtual void SetActiveVertexCount(uint16_t vertexCount); // slot 025
    virtual SKD_METHOD unsigned short GetActiveVertexCount(); // slot 026  sub_140f151d0
    virtual void RemoveParticle(uint16_t particleCount); // slot 027
    virtual void CalculateNormals();        // slot 028

    // flat union member was: const NiParticlesData_vtbl* vtbl;             // classhdr: vtable access

    bool hasRotations;                        // 10
    uint8_t unk11;                            // 11  std::uint8_t
    uint16_t maxNumVertices;                  // 12  std::uint16_t
    clib::NiBound bound;                      // 14  NiBound
    uint32_t pad24;                           // 24  std::uint32_t
    NiQuaternion* rotations;                  // 28
    NiPoint3* positions;                      // 30
    NiColorA* color;                          // 38
    void* radii;                              // 40  float*
    void* sizes;                              // 48  float*
    void* rotationAngles;                     // 50  float*
    NiPoint3* rotationAxes;                   // 58
    NiColorA* subtextureOffsets;              // 60
    uint32_t subTextureOffsetsCount;          // 68  std::uint32_t
    float aspectRatio;                        // 6C
    float speedToAspectAspect2;               // 70
    float speedToAspectAspect1;               // 74
    float speedToAspectSpeed2;                // 78
    uint16_t active;                          // 7C  std::uint16_t  // src: FO4_PDB +0x7C (old: numVertices)
    uint16_t pad7E;                           // 7E  std::uint16_t
    void* textureIndices;                     // 80  std::uint8_t*
    uint16_t velocityAlignStretchFlags;       // 88  std::uint16_t  // src: GUESS (confidence: medium) (two bool bytes: align to velocity, then stretch by velocity)
    uint16_t pad8A;                           // 8A  std::uint16_t
    uint32_t pad8C;                           // 8C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int RemoveParticle_140f14e40(unsigned short particleIndex /* src: GUESS (high) */);           // sub_140f14e40
    SKD_METHOD NiParticlesData* Construct();            // sub_140f145f0
    SKD_METHOD NiParticlesData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_140f150a0
    SKD_METHOD void** Destruct();                       // sub_140f146a0
    SKD_METHOD void SetRadii(void* radii /* src: GUESS (medium) */); // sub_140f14c40
    SKD_METHOD void SetSizes(float* newSizes /* src: GUESS (high) */); // sub_140f14c70
    __declspec(noinline) void SetRotations(NiQuaternion* newRotations /* src: GUESS (medium) */); // sub_140f14ca0
    SKD_METHOD void ReplaceSizes(void* newAngles /* src: GUESS (medium) */);      // sub_140f14d10
    __declspec(noinline) void SetRotationAxes(NiPoint3* newValue /* src: GUESS (medium) */); // sub_140f14d40
    SKD_METHOD void SetTextureIndices(void* newTextureIndices /* src: GUESS (medium) */); // sub_140f14db0
    SKD_METHOD void ReplaceSubTextureOffsets(NiColorA* subtextureOffsets /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */); // sub_140f14df0
    static __declspec(noinline) NiParticlesData* CreateObject();  // sub_140f14550
    static __declspec(noinline) NiParticlesData* CreateOldRotatingParticlesObject(); // sub_140f14f80
    static __declspec(noinline) NiParticlesData* Create();        // sub_140f15010
};

static_assert(sizeof(NiParticlesData) == 0x90, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, _refCount) == 0x08, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, unk0C) == 0x0C, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, hasRotations) == 0x10, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, unk11) == 0x11, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, maxNumVertices) == 0x12, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, bound) == 0x14, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, pad24) == 0x24, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, rotations) == 0x28, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, positions) == 0x30, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, color) == 0x38, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, radii) == 0x40, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, sizes) == 0x48, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, rotationAngles) == 0x50, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, rotationAxes) == 0x58, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, subtextureOffsets) == 0x60, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, subTextureOffsetsCount) == 0x68, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, aspectRatio) == 0x6C, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, speedToAspectAspect2) == 0x70, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, speedToAspectAspect1) == 0x74, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, speedToAspectSpeed2) == 0x78, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, active) == 0x7C, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, pad7E) == 0x7E, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, textureIndices) == 0x80, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, velocityAlignStretchFlags) == 0x88, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, pad8A) == 0x8A, "NiParticlesData layout");
static_assert(offsetof(NiParticlesData, pad8C) == 0x8C, "NiParticlesData layout");
