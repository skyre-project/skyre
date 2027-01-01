// BSOcclusionPlane -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSOcclusionPlane/BSOcclusionPlane.cpp, src/game/misc/BSOcclusionPlane/BSOcclusionPlane_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSOcclusionShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSOcclusionShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSOcclusionShape.h"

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
struct BSOcclusionPlane;

struct Struct_140fe8640;  // classhdr: method type
struct Opaque_140fe8a60_eye__p;  // classhdr: method type
struct BSOcclusionPlane_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSOcclusionPlane* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSOcclusionPlane* self);
    /* 002 */ void* (*GetRTTI)(BSOcclusionPlane* self);
    /* 003 */ NiNode* (*AsNode)(BSOcclusionPlane* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSOcclusionPlane* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSOcclusionPlane* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSOcclusionPlane* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSOcclusionPlane* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSOcclusionPlane* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSOcclusionPlane* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSOcclusionPlane* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSOcclusionPlane* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSOcclusionPlane* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSOcclusionPlane* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSOcclusionPlane* self);
    /* 00F */ void* (*AsNiTriShape)(BSOcclusionPlane* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSOcclusionPlane* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSOcclusionPlane* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSOcclusionPlane* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSOcclusionPlane* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSOcclusionPlane* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSOcclusionPlane* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSOcclusionPlane* self);
    /* 017 */ NiObject* (*CreateClone)(BSOcclusionPlane* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSOcclusionPlane* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSOcclusionPlane* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSOcclusionPlane* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSOcclusionPlane* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSOcclusionPlane* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSOcclusionPlane* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSOcclusionPlane* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSOcclusionPlane* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSOcclusionPlane* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSOcclusionPlane* self);
    /* 022 */ void* (*GetGroup)(BSOcclusionPlane* self);
    /* 023 */ void (*SetGroup)(BSOcclusionPlane* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSOcclusionPlane* self);
    /* 025 */ void* vf25;
    /* 026 */ void* GetIsBox;  // src: FO4_PDB
};
static_assert(sizeof(BSOcclusionPlane_vtbl) == 0x138, "BSOcclusionPlane vtable");

struct Struct_140fdb980;  // classhdr: method type
struct BSOcclusionPlane : public BSOcclusionShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSOcclusionPlane();                 // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fe9c10
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_140fe8330
    virtual bool IsOcclusionPlane() override;           // slot 025  retail: sub_140fe9bb0
    virtual void GetIsBox() override;                   // slot 026  retail: sub_140fe9bc0

    // flat union member was: const BSOcclusionPlane_vtbl* vtbl;            // classhdr: vtable access

    clib::NiPoint2 size;                      // 48  NiPoint2
    clib::NiFrustumPlanes cachedPlanes;       // 50  NiFrustumPlanes  // src: FO4_PDB +0x50 (old: unk50)
    clib::NiPoint3 cachedVertices[4];         // C0  NiPoint3 [4]  // src: FO4_PDB +0xC0 (old: unkC0)
    uint8_t disabledPlanes[4];                // F0  std::uint8_t [4]  // src: FO4_PDB +0xF0 (old: unkF0)
    uint8_t twoSided;                         // F4  std::uint8_t  // src: FO4_PDB +0xF4 (old: unkF4)
    unsigned char _pad_F5[0x3];
    uint64_t linkedPlanes[4];                 // F8  std::uint64_t [4]  // src: FO4_PDB +0xF8 (old: unkF8)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSOcclusionPlane* Construct_140fe8640(unsigned int* bounds /* src: GUESS (low) */, double* scale /* src: GUESS (low) */, Struct_140fe8640* extents /* src: GUESS (low) */); // sub_140fe8640
    SKD_METHOD void UpdateVertices();                   // sub_140fe8770
    SKD_METHOD void UpdateFrustumPlanes(Opaque_140fe8a60_eye__p* eye__p); // sub_140fe8a60
    SKD_METHOD void GetFrustumPlanes(Opaque_140fe8a60_eye__p* akViewPoint /* name src: FO4_PDB */, unsigned* out); // sub_140fe8d40
    SKD_METHOD long long GetFrustumPlanes(Opaque_140fe8a60_eye__p* ctx /* src: GUESS (low) */); // sub_140fe8e40
    SKD_METHOD char WithinAdjustedFrustum(void* origin__p); // sub_140fe8fe0
    SKD_METHOD bool CompletelyWithinFrustum(char* frustum /* src: GUESS (medium) */); // sub_140fe93c0
    SKD_METHOD bool TestIntersection(float* point /* src: GUESS (medium) */); // sub_140fe9860
    SKD_METHOD BSOcclusionPlane* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140fe9bd0
    __declspec(noinline) BSOcclusionPlane* Construct_140fe8510(); // sub_140fe8510
    SKD_METHOD void GetVertices(unsigned long long* out /* src: GUESS (medium) */); // sub_140fe88c0
    SKD_METHOD char WithinFrustum(Struct_140fdb980* query /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */, float* pt /* src: GUESS (medium) */); // sub_140fe8e60
    SKD_METHOD bool WithinFrustumFullTest(void* frustum__p); // sub_140fe9120
    SKD_METHOD bool ViewerOnCorrectSide(float* point /* src: GUESS (medium) */); // sub_140fe99a0
    SKD_METHOD unsigned int CopyMembers(void* dst__p);  // sub_140fe84d0
};

static_assert(sizeof(BSOcclusionPlane) == 0x118, "BSOcclusionPlane layout");
static_assert(offsetof(BSOcclusionPlane, _refCount) == 0x08, "BSOcclusionPlane layout");
static_assert(offsetof(BSOcclusionPlane, unk0C) == 0x0C, "BSOcclusionPlane layout");
static_assert(offsetof(BSOcclusionPlane, translation) == 0x10, "BSOcclusionPlane layout");
static_assert(offsetof(BSOcclusionPlane, rotation) == 0x1C, "BSOcclusionPlane layout");
static_assert(offsetof(BSOcclusionPlane, cullResult) == 0x40, "BSOcclusionPlane layout");
static_assert(offsetof(BSOcclusionPlane, updateFacesOrVertices) == 0x44, "BSOcclusionPlane layout");
static_assert(offsetof(BSOcclusionPlane, size) == 0x48, "BSOcclusionPlane layout");
static_assert(offsetof(BSOcclusionPlane, cachedPlanes) == 0x50, "BSOcclusionPlane layout");
static_assert(offsetof(BSOcclusionPlane, cachedVertices) == 0xC0, "BSOcclusionPlane layout");
static_assert(offsetof(BSOcclusionPlane, disabledPlanes) == 0xF0, "BSOcclusionPlane layout");
static_assert(offsetof(BSOcclusionPlane, twoSided) == 0xF4, "BSOcclusionPlane layout");
static_assert(offsetof(BSOcclusionPlane, linkedPlanes) == 0xF8, "BSOcclusionPlane layout");
