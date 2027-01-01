// BSStripPSysData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSStripPSysData/BSStripPSysData.cpp, src/game/misc/BSStripPSysData/BSStripPSysData_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiPSysData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPSysData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPSysData.h"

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
struct NiParticleInfo;
struct NiParticles;
struct NiPoint3;
struct NiQuaternion;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct StripData;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct BSStripPSysData;

struct BSStripPSysData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSStripPSysData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSStripPSysData* self);
    /* 002 */ void* (*GetRTTI)(BSStripPSysData* self);
    /* 003 */ NiNode* (*AsNode)(BSStripPSysData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSStripPSysData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSStripPSysData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSStripPSysData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSStripPSysData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSStripPSysData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSStripPSysData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSStripPSysData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSStripPSysData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSStripPSysData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSStripPSysData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSStripPSysData* self);
    /* 00F */ void* (*AsNiTriShape)(BSStripPSysData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSStripPSysData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSStripPSysData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSStripPSysData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSStripPSysData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSStripPSysData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSStripPSysData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSStripPSysData* self);
    /* 017 */ NiObject* (*CreateClone)(BSStripPSysData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSStripPSysData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSStripPSysData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSStripPSysData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSStripPSysData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSStripPSysData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSStripPSysData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSStripPSysData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSStripPSysData* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSStripPSysData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSStripPSysData* self);
    /* 022 */ void* (*GetGroup)(BSStripPSysData* self);
    /* 023 */ void (*SetGroup)(BSStripPSysData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSStripPSysData* self);
    /* 025 */ void (*SetActiveVertexCount)(BSStripPSysData* self, uint16_t vertexCount);
    /* 026 */ uint16_t (*GetActiveVertexCount)(BSStripPSysData* self);
    /* 027 */ void (*RemoveParticle)(BSStripPSysData* self, uint16_t particleCount);
    /* 028 */ void (*CalculateNormals)(BSStripPSysData* self);
    /* 029 */ uint16_t (*AddParticle)(BSStripPSysData* self);
    /* 02A */ void (*ResolveAddedParticles)(BSStripPSysData* self);
};
static_assert(sizeof(BSStripPSysData_vtbl) == 0x158, "BSStripPSysData vtable");

struct NiCloningProcess;  // classhdr: method type
struct BSStripPSysData : public NiPSysData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSStripPSysData();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fbed50
    virtual NiObject* CreateClone(void* cloning /* src: GUESS (medium) */) override; // slot 017  retail: sub_140fbd180
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140fbd4e0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140fbd6e0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fbd6f0
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140fbd700
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140fbd800
    virtual void RemoveParticle(uint16_t particleCount) override; // slot 027  retail: sub_140fbd9e0

    // flat union member was: const BSStripPSysData_vtbl* vtbl;             // classhdr: vtable access

    StripData* stripData;                     // A8
    float startCapSize;                       // B0  // src: FO4_PDB +0xB0 (old: unkB0)
    float endCapSize;                         // B4  // src: FO4_PDB +0xB4 (old: unkB4)
    float pointLifetime;                      // B8
    short maxPointCount;                      // BC
    bool doZPrepass;                          // BE
    unsigned char _pad_BF[0x1];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_140fbd950
    SKD_METHOD void RemoveParticle_140fbd9e0(unsigned short ausParticle /* name src: FO4_PDB */);           // sub_140fbd9e0
    SKD_METHOD BSStripPSysData* Construct();            // sub_140fbe2b0
    SKD_METHOD BSStripPSysData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140fbecb0
    SKD_METHOD void UpdatePoints(unsigned short particle /* src: GUESS (medium) */, float now /* src: GUESS (medium) */, float* positions /* src: GUESS (medium) */, char* colors /* src: GUESS (medium) */);  // sub_140fbdb20
    SKD_METHOD void* CreateClone_140fbd180(NiCloningProcess* cloningProcess /* src: GUESS (high) */); // sub_140fbd180
    static __declspec(noinline) BSStripPSysData* CreateObject();  // sub_140fbd880
    SKD_METHOD void InitializePoint(unsigned short strip /* src: GUESS (medium) */); // sub_140fbdaa0
    SKD_METHOD float GetTexCoordDelta(uint16_t entryIndex /* src: GUESS (high) */);     // sub_140fbe0f0
    SKD_METHOD void* GetPointColor(uint16_t outerIndex /* src: GUESS (medium) */, uint16_t innerIndex /* src: GUESS (medium) */); // sub_140fbe1b0
    static __declspec(noinline) BSStripPSysData* Create();        // sub_140fbe300
    SKD_METHOD float LookupIndexed2DFloat(uint16_t rowIndex /* src: GUESS (medium) */, uint16_t columnIndex /* src: GUESS (medium) */); // sub_140fbe1f0
    SKD_METHOD void* GetSubItemPtr(uint16_t rowIndex /* src: GUESS (medium) */, uint16_t columnIndex /* src: GUESS (medium) */); // sub_140fbe250
    SKD_METHOD void* GetRibbonStripSegment(uint16_t rowIndex /* src: GUESS (medium) */, uint16_t columnIndex /* src: GUESS (medium) */); // sub_140fbe280
};

static_assert(sizeof(BSStripPSysData) == 0xC0, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, _refCount) == 0x08, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, unk0C) == 0x0C, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, hasRotations) == 0x10, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, unk11) == 0x11, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, maxNumVertices) == 0x12, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, bound) == 0x14, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, pad24) == 0x24, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, rotations) == 0x28, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, positions) == 0x30, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, color) == 0x38, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, radii) == 0x40, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, sizes) == 0x48, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, rotationAngles) == 0x50, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, rotationAxes) == 0x58, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, subtextureOffsets) == 0x60, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, subTextureOffsetsCount) == 0x68, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, aspectRatio) == 0x6C, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, speedToAspectAspect2) == 0x70, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, speedToAspectAspect1) == 0x74, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, speedToAspectSpeed2) == 0x78, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, active) == 0x7C, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, pad7E) == 0x7E, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, textureIndices) == 0x80, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, velocityAlignStretchFlags) == 0x88, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, pad8A) == 0x8A, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, pad8C) == 0x8C, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, particleInfo) == 0x90, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, rotationSpeeds) == 0x98, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, addedParticleCount) == 0xA0, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, addedParticlesBase) == 0xA2, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, padA4) == 0xA4, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, stripData) == 0xA8, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, startCapSize) == 0xB0, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, endCapSize) == 0xB4, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, pointLifetime) == 0xB8, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, maxPointCount) == 0xBC, "BSStripPSysData layout");
static_assert(offsetof(BSStripPSysData, doZPrepass) == 0xBE, "BSStripPSysData layout");
