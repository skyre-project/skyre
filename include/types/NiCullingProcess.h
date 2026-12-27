// NiCullingProcess -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiCullingProcess/NiCullingProcess.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiAVObject;
struct NiCamera;
struct NiGeometry;
struct NiNode;
struct NiParticles;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct NiVisibleArray;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiCullingProcess;

struct NiCullingProcess_vtbl {
    /* 000 */ void* (*GetRTTI)(NiCullingProcess* self);
    /* 001 */ NiNode* (*GetAsNiNode)(NiCullingProcess* self);
    /* 002 */ NiSwitchNode* (*GetAsNiSwitchNode)(NiCullingProcess* self);
    /* 003 */ BSFadeNode* (*GetAsBSFadeNode)(NiCullingProcess* self);
    /* 004 */ BSMultiBoundNode* (*GetAsBSMultiBoundNode)(NiCullingProcess* self);
    /* 005 */ BSGeometry* (*GetAsBSGeometry)(NiCullingProcess* self);
    /* 006 */ NiTriStrips* (*GetAsNiTriStrips)(NiCullingProcess* self);
    /* 007 */ BSTriShape* (*GetAsBSTriShape)(NiCullingProcess* self);
    /* 008 */ BSSegmentedTriShape* (*GetAsBSSegmentedTriShape)(NiCullingProcess* self);
    /* 009 */ void* (*GetAsBSSubIndexTriShape)(NiCullingProcess* self);
    /* 00A */ BSDynamicTriShape* (*GetAsBSDynamicTriShape)(NiCullingProcess* self);
    /* 00B */ NiGeometry* (*GetAsNiGeometry)(NiCullingProcess* self);
    /* 00C */ NiTriBasedGeom* (*GetAsNiTriBasedGeom)(NiCullingProcess* self);
    /* 00D */ void* (*GetAsNiTriShape)(NiCullingProcess* self);
    /* 00E */ NiParticles* (*GetAsNiParticles)(NiCullingProcess* self);
    /* 00F */ BSLines* (*GetAsBSLines)(NiCullingProcess* self);
    /* 010 */ bhkNiCollisionObject* (*GetAsBhkNiCollisionObject)(NiCullingProcess* self);
    /* 011 */ bhkBlendCollisionObject* (*GetAsBhkBlendCollisionObject)(NiCullingProcess* self);
    /* 012 */ bhkAttachmentCollisionObject* (*GetAsBhkAttachmentCollisionObject)(NiCullingProcess* self);
    /* 013 */ bhkRigidBody* (*GetAsBhkRigidBody)(NiCullingProcess* self);
    /* 014 */ bhkLimitedHingeConstraint* (*GetAsBhkLimitedHingeConstraint)(NiCullingProcess* self);
    /* 015 */ void* (*__vecDelDtor)(NiCullingProcess* self, unsigned int flags);
    /* 016 */ void (*Process1)(NiCullingProcess* self, NiAVObject* object, int32_t arg2);
    /* 017 */ void (*Process2)(NiCullingProcess* self, NiCamera* camera, NiAVObject* scene, void* visibleSet);
    /* 018 */ void (*AppendVirtual)(NiCullingProcess* self, BSGeometry* visible, int32_t arg2);
};
static_assert(sizeof(NiCullingProcess_vtbl) == 0xC8, "NiCullingProcess vtable");

struct NiCullingProcess {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiCullingProcess();                 // slot 000
    virtual NiNode* GetAsNiNode();                      // slot 001
    virtual NiSwitchNode* GetAsNiSwitchNode();          // slot 002
    virtual BSFadeNode* GetAsBSFadeNode();              // slot 003
    virtual BSMultiBoundNode* GetAsBSMultiBoundNode();  // slot 004
    virtual BSGeometry* GetAsBSGeometry();              // slot 005
    virtual NiTriStrips* GetAsNiTriStrips();            // slot 006
    virtual BSTriShape* GetAsBSTriShape();              // slot 007
    virtual BSSegmentedTriShape* GetAsBSSegmentedTriShape(); // slot 008
    virtual void* GetAsBSSubIndexTriShape();            // slot 009
    virtual BSDynamicTriShape* GetAsBSDynamicTriShape(); // slot 00A
    virtual NiGeometry* GetAsNiGeometry();              // slot 00B
    virtual NiTriBasedGeom* GetAsNiTriBasedGeom();      // slot 00C
    virtual void* GetAsNiTriShape();                    // slot 00D
    virtual NiParticles* GetAsNiParticles();            // slot 00E
    virtual BSLines* GetAsBSLines();                    // slot 00F
    virtual bhkNiCollisionObject* GetAsBhkNiCollisionObject(); // slot 010
    virtual bhkBlendCollisionObject* GetAsBhkBlendCollisionObject(); // slot 011
    virtual bhkAttachmentCollisionObject* GetAsBhkAttachmentCollisionObject(); // slot 012
    virtual bhkRigidBody* GetAsBhkRigidBody();          // slot 013
    virtual bhkLimitedHingeConstraint* GetAsBhkLimitedHingeConstraint(); // slot 014
    virtual void* vecDelDtor_15(unsigned int flags);    // slot 015
    virtual SKD_METHOD long long Process1(NiAVObject* object, int alphaGroupIndex); // slot 016  sub_140f04ae0
    virtual void Process2(NiCamera* camera, NiAVObject* scene, void* visibleSet); // slot 017
    virtual SKD_METHOD void AppendVirtual();            // slot 018  sub_140441460

    // flat union member was: const NiCullingProcess_vtbl* vtbl;            // classhdr: vtable access

    bool useVirtualAppend;                    // 08
    uint8_t pad009;                           // 09  std::uint8_t
    uint16_t pad00A;                          // 0A  std::uint16_t
    uint32_t pad00C;                          // 0C  std::uint32_t
    NiVisibleArray* visibleSet;               // 10
    NiCamera* camera;                         // 18
    clib::NiFrustum frustum;                  // 20  NiFrustum
    clib::NiFrustumPlanes planes;             // 3C  NiFrustumPlanes
    clib::NiFrustumPlanes customCullPlanes;   // AC  NiFrustumPlanes
    bool cameraRelatedUpdates;                // 11C
    bool updateAccumulateFlag;                // 11D
    bool ignorePreprocess;                    // 11E
    bool doCustomCullPlanes;                  // 11F
    bool enablePlaneOptimization;             // 120
    uint8_t unk121;                           // 121  std::uint8_t
    uint16_t pad122;                          // 122  std::uint16_t
    uint32_t pad124;                          // 124  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long* Construct_140f04740(long long owner); // sub_140f04740
    SKD_METHOD void SetFrustum(void* src /* src: GUESS (medium) */); // sub_140f04850
    SKD_METHOD NiCullingProcess* sub_140f048b0(NiVisibleArray* visibleSet /* src: GUESS (medium) */, unsigned char useVirtualAppend /* src: GUESS (medium) */); // sub_140f048b0
    SKD_METHOD NiCullingProcess* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_140f04c80
    SKD_METHOD __int64 DoCulling(NiNode* a2p /* src: GUESS (medium) */, unsigned int arg3 /* src: GUESS (low) */); // sub_140f049c0
    SKD_METHOD void Process2_141555fc0(unsigned long long b); // sub_141555fc0
};

static_assert(sizeof(NiCullingProcess) == 0x128, "NiCullingProcess layout");
static_assert(offsetof(NiCullingProcess, useVirtualAppend) == 0x08, "NiCullingProcess layout");
static_assert(offsetof(NiCullingProcess, pad009) == 0x09, "NiCullingProcess layout");
static_assert(offsetof(NiCullingProcess, pad00A) == 0x0A, "NiCullingProcess layout");
static_assert(offsetof(NiCullingProcess, pad00C) == 0x0C, "NiCullingProcess layout");
static_assert(offsetof(NiCullingProcess, visibleSet) == 0x10, "NiCullingProcess layout");
static_assert(offsetof(NiCullingProcess, camera) == 0x18, "NiCullingProcess layout");
static_assert(offsetof(NiCullingProcess, frustum) == 0x20, "NiCullingProcess layout");
static_assert(offsetof(NiCullingProcess, planes) == 0x3C, "NiCullingProcess layout");
static_assert(offsetof(NiCullingProcess, customCullPlanes) == 0xAC, "NiCullingProcess layout");
static_assert(offsetof(NiCullingProcess, cameraRelatedUpdates) == 0x11C, "NiCullingProcess layout");
static_assert(offsetof(NiCullingProcess, updateAccumulateFlag) == 0x11D, "NiCullingProcess layout");
static_assert(offsetof(NiCullingProcess, ignorePreprocess) == 0x11E, "NiCullingProcess layout");
static_assert(offsetof(NiCullingProcess, doCustomCullPlanes) == 0x11F, "NiCullingProcess layout");
static_assert(offsetof(NiCullingProcess, enablePlaneOptimization) == 0x120, "NiCullingProcess layout");
static_assert(offsetof(NiCullingProcess, unk121) == 0x121, "NiCullingProcess layout");
static_assert(offsetof(NiCullingProcess, pad122) == 0x122, "NiCullingProcess layout");
static_assert(offsetof(NiCullingProcess, pad124) == 0x124, "NiCullingProcess layout");
