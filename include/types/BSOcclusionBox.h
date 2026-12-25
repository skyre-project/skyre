// BSOcclusionBox -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSOcclusionBox/BSOcclusionBox.cpp, src/game/misc/BSOcclusionBox/BSOcclusionBox_p2.cpp, src/game/misc/BSOcclusionBox/BSOcclusionBox_p3.cpp;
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
struct BSMultiBoundAABB;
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
struct BSOcclusionBox;

struct NiCamera;  // classhdr: method type
struct BSOcclusionBox_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSOcclusionBox* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSOcclusionBox* self);
    /* 002 */ void* (*GetRTTI)(BSOcclusionBox* self);
    /* 003 */ NiNode* (*AsNode)(BSOcclusionBox* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSOcclusionBox* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSOcclusionBox* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSOcclusionBox* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSOcclusionBox* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSOcclusionBox* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSOcclusionBox* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSOcclusionBox* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSOcclusionBox* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSOcclusionBox* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSOcclusionBox* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSOcclusionBox* self);
    /* 00F */ void* (*AsNiTriShape)(BSOcclusionBox* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSOcclusionBox* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSOcclusionBox* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSOcclusionBox* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSOcclusionBox* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSOcclusionBox* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSOcclusionBox* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSOcclusionBox* self);
    /* 017 */ NiObject* (*CreateClone)(BSOcclusionBox* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSOcclusionBox* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSOcclusionBox* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSOcclusionBox* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSOcclusionBox* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSOcclusionBox* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSOcclusionBox* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSOcclusionBox* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSOcclusionBox* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSOcclusionBox* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSOcclusionBox* self);
    /* 022 */ void* (*GetGroup)(BSOcclusionBox* self);
    /* 023 */ void (*SetGroup)(BSOcclusionBox* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSOcclusionBox* self);
    /* 025 */ void* vf25;
    /* 026 */ void* GetIsBox;  // src: FO4_PDB
};
static_assert(sizeof(BSOcclusionBox_vtbl) == 0x138, "BSOcclusionBox vtable");

struct BSOcclusionBox : public BSOcclusionShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSOcclusionBox();                   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fe8320
    virtual SKD_METHOD BSOcclusionBox* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_140fe5aa0
    virtual bool IsOcclusionPlane() override;           // slot 025  retail: sub_140fe8100
    virtual void GetIsBox() override;                   // slot 026  retail: sub_140fe8110

    // flat union member was: const BSOcclusionBox_vtbl* vtbl;              // classhdr: vtable access

    clib::NiPoint3 size;                      // 48  NiPoint3
    clib::NiFrustumPlanes frustumPlanes[2];   // 54  NiFrustumPlanes [2]
    clib::NiPoint3 cachedVertices[8];         // 134  // src: FO4_PDB +0x134 (old: unk134)
    float unk194;                             // 194
    BSMultiBoundAABB* boundShape;             // 198
    bool disabledPlanes[12];                  // 1A0  // src: FO4_PDB +0x1A0 (old: unk1A0)
    int32_t secondaryFacePlanes[6];           // 1AC  // src: FO4_PDB +0x1AC (old: unk1AC)
    uint32_t hullIndex[8];                    // 1C4  // src: FO4_PDB +0x1C4 (old: unk1C4)
    uint32_t hullLength;                      // 1E4  // src: FO4_PDB +0x1E4 (old: unk1E4)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct_140fe5e90(int* posA /* src: GUESS (low) */, int* posB /* src: GUESS (low) */, char* boundsIn /* src: GUESS (low) */); // sub_140fe5e90
    SKD_METHOD bool WithinFrustum(NiCamera* obj /* src: GUESS (medium) */, char* fr /* src: GUESS (medium) */);      // sub_140fe6d90
    SKD_METHOD bool UpdateForViewPlanes(float* cam); // sub_140fe7840
    SKD_METHOD BSOcclusionBox* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140fe82b0
    SKD_METHOD BSOcclusionBox* Construct_140fe5cf0();   // sub_140fe5cf0
    SKD_METHOD void UpdateVertices();                   // sub_140fe6020
    SKD_METHOD void GetVertices(void* out__p);          // sub_140fe6640
    SKD_METHOD bool UpdateFrustumPlanes(NiCamera* camera /* src: GUESS (high) */); // sub_140fe66d0
    SKD_METHOD unsigned char GetFrustumPlanes(NiCamera* ctx /* src: GUESS (low) */, void* outA__p, void* outB__p); // sub_140fe6d30
    SKD_METHOD char CompletelyWithinFrustum(void* record__p); // sub_140fe7790
    SKD_METHOD unsigned int CopyMembers(void* dst__p);  // sub_140fe5cb0
};

static_assert(sizeof(BSOcclusionBox) == 0x1E8, "BSOcclusionBox layout");
static_assert(offsetof(BSOcclusionBox, _refCount) == 0x08, "BSOcclusionBox layout");
static_assert(offsetof(BSOcclusionBox, unk0C) == 0x0C, "BSOcclusionBox layout");
static_assert(offsetof(BSOcclusionBox, translation) == 0x10, "BSOcclusionBox layout");
static_assert(offsetof(BSOcclusionBox, rotation) == 0x1C, "BSOcclusionBox layout");
static_assert(offsetof(BSOcclusionBox, cullResult) == 0x40, "BSOcclusionBox layout");
static_assert(offsetof(BSOcclusionBox, updateFacesOrVertices) == 0x44, "BSOcclusionBox layout");
static_assert(offsetof(BSOcclusionBox, size) == 0x48, "BSOcclusionBox layout");
static_assert(offsetof(BSOcclusionBox, frustumPlanes) == 0x54, "BSOcclusionBox layout");
static_assert(offsetof(BSOcclusionBox, cachedVertices) == 0x134, "BSOcclusionBox layout");
static_assert(offsetof(BSOcclusionBox, unk194) == 0x194, "BSOcclusionBox layout");
static_assert(offsetof(BSOcclusionBox, boundShape) == 0x198, "BSOcclusionBox layout");
static_assert(offsetof(BSOcclusionBox, disabledPlanes) == 0x1A0, "BSOcclusionBox layout");
static_assert(offsetof(BSOcclusionBox, secondaryFacePlanes) == 0x1AC, "BSOcclusionBox layout");
static_assert(offsetof(BSOcclusionBox, hullLength) == 0x1E4, "BSOcclusionBox layout");
