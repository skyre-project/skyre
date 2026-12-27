// BSOcclusionShape -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSOcclusionShape.cpp;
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
struct BSOcclusionShape;

struct BSOcclusionShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSOcclusionShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSOcclusionShape* self);
    /* 002 */ void* (*GetRTTI)(BSOcclusionShape* self);
    /* 003 */ NiNode* (*AsNode)(BSOcclusionShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSOcclusionShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSOcclusionShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSOcclusionShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSOcclusionShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSOcclusionShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSOcclusionShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSOcclusionShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSOcclusionShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSOcclusionShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSOcclusionShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSOcclusionShape* self);
    /* 00F */ void* (*AsNiTriShape)(BSOcclusionShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSOcclusionShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSOcclusionShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSOcclusionShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSOcclusionShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSOcclusionShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSOcclusionShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSOcclusionShape* self);
    /* 017 */ NiObject* (*CreateClone)(BSOcclusionShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSOcclusionShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSOcclusionShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSOcclusionShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSOcclusionShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSOcclusionShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSOcclusionShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSOcclusionShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSOcclusionShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSOcclusionShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSOcclusionShape* self);
    /* 022 */ void* (*GetGroup)(BSOcclusionShape* self);
    /* 023 */ void (*SetGroup)(BSOcclusionShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSOcclusionShape* self);
    /* 025 */ bool (*IsOcclusionPlane)(BSOcclusionShape* self);
    /* 026 */ void* GetIsBox;  // src: FO4_PDB
};
static_assert(sizeof(BSOcclusionShape_vtbl) == 0x138, "BSOcclusionShape vtable");

struct Struct_140fdb980;  // classhdr: method type
struct BSOcclusionShape : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSOcclusionShape();                 // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fdc650
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fdb600
    virtual bool IsOcclusionPlane();                    // slot 025
    virtual void GetIsBox();                            // slot 026  signature unknown

    // flat union member was: const BSOcclusionShape_vtbl* vtbl;            // classhdr: vtable access

    clib::NiPoint3 translation;               // 10  NiPoint3
    clib::NiMatrix3 rotation;                 // 1C  NiMatrix3
    float cullResult;                         // 40  // src: FO4_PDB (confidence: high) BSOcclusionShape::kCullResult (old: unk40)
    bool updateFacesOrVertices;               // 44
    unsigned char _pad_45[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSOcclusionShape* Construct();           // sub_140fdb650
    SKD_METHOD BSOcclusionShape* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_140fdc610
    static SKD_METHOD char TestLineSegmentAllPlanes(float* akPoint0 /* name src: FO4_PDB */, float* akPoint1 /* name src: FO4_PDB */, float* akPlane0 /* name src: FO4_PDB */, Struct_140fdb980* akPlanes /* name src: FO4_PDB */); // sub_140fdb830
    static SKD_METHOD unsigned char TestQuadVisible(Struct_140fdb980* volume /* src: GUESS (high) */, float* quad /* src: GUESS (high) */, bool* outside /* src: GUESS (medium) */); // sub_140fdb980
};

static_assert(sizeof(BSOcclusionShape) == 0x48, "BSOcclusionShape layout");
static_assert(offsetof(BSOcclusionShape, _refCount) == 0x08, "BSOcclusionShape layout");
static_assert(offsetof(BSOcclusionShape, unk0C) == 0x0C, "BSOcclusionShape layout");
static_assert(offsetof(BSOcclusionShape, translation) == 0x10, "BSOcclusionShape layout");
static_assert(offsetof(BSOcclusionShape, rotation) == 0x1C, "BSOcclusionShape layout");
static_assert(offsetof(BSOcclusionShape, cullResult) == 0x40, "BSOcclusionShape layout");
static_assert(offsetof(BSOcclusionShape, updateFacesOrVertices) == 0x44, "BSOcclusionShape layout");
