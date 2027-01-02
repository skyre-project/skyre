// bhkCharRigidBodyController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCharRigidBodyController/bhkCharRigidBodyController.cpp, src/shared/havok/bhkCharRigidBodyController/bhkCharRigidBodyController_p2.cpp, src/shared/havok/bhkCharRigidBodyController/bhkCharRigidBodyController_p3.cpp, src/shared/havok/bhkCharRigidBodyController/bhkCharRigidBodyController_p4.cpp;
// keep it in step with the class file.
// REAL BASES: bhkCharacterController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkCharacterController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkCharacterController.h"

struct ahkpCharacterRigidBody;
struct bhkICharOrientationController;
struct bhkRigidBody;
struct bhkShape;
struct bhkWorld;
struct hkpRigidBody;
struct hkpWorldObject;
struct bhkCharRigidBodyController;

struct bhkCharRigidBodyControllerCinfo;  // classhdr: method type
struct hkpWorld;  // classhdr: method type
struct hkpCharacterRigidBody;  // classhdr: method type
struct hkpSimpleConstraintContactMgr;  // classhdr: method type
struct bhkCharRigidBodyController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCharRigidBodyController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkCharRigidBodyController* self);
    /* 002 */ void (*GetPositionImpl)(bhkCharRigidBodyController* self, void* pos, bool applyCenterOffset);
    /* 003 */ void (*SetPositionImpl)(bhkCharRigidBodyController* self, void* pos, bool applyCenterOffset, bool forceWarp);
    /* 004 */ void (*GetTransformImpl)(bhkCharRigidBodyController* self, void* tranform);
    /* 005 */ void (*SetTransformImpl)(bhkCharRigidBodyController* self, void* tranform);
    /* 006 */ void (*GetLinearVelocityImpl)(bhkCharRigidBodyController* self, void* velocity);
    /* 007 */ void (*SetLinearVelocityImpl)(bhkCharRigidBodyController* self, void* velocity);
    /* 008 */ void (*GetCollisionFilterInfo)(bhkCharRigidBodyController* self, void* collisionFilterInfo);
    /* 009 */ void* SetCollisionFilterImpl;  // src: LE_MAP
    /* 00A */ void* CheckPenetrationImpl;  // src: LE_MAP
    /* 00B */ void* IntegrateStepImpl;  // src: LE_MAP
    /* 00C */ void* PostIntegrateImpl;  // src: LE_MAP
    /* 00D */ void (*CheckSupportImpl)(bhkCharRigidBodyController* self);
    /* 00E */ void* SetWorldImpl;  // src: LE_MAP
    /* 00F */ bhkWorld* (*GetWorldImpl)(bhkCharRigidBodyController* self);
    /* 010 */ hkpWorldObject* (*GetBodyImpl)(bhkCharRigidBodyController* self);
    /* 011 */ float (*GetVDBAlpha)(bhkCharRigidBodyController* self);
    /* 012 */ void* GetCurrentCollisionsImpl;  // src: LE_MAP
    /* 013 */ void (*RotateImpl)(bhkCharRigidBodyController* self, void* tranform);
};
static_assert(sizeof(bhkCharRigidBodyController_vtbl) == 0xA0, "bhkCharRigidBodyController vtable");

struct bhkCharRigidBodyController : public bhkCharacterController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCharRigidBodyController();       // slot 000
    virtual SKD_METHOD void GetPositionImpl(void* outPos__p, bool applyCenterOffset /* src: GUESS (high) */) override; // slot 002  sub_14109ae50
    virtual SKD_METHOD void SetPositionImpl(void* pos__p, bool applyCenterOffset /* src: GUESS (high) */, bool forceWarp /* src: GUESS (high) */) override; // slot 003  sub_14109ab10
    virtual SKD_METHOD void GetTransformImpl(void* outTransform__p) override; // slot 004  sub_14109b030
    virtual SKD_METHOD void SetTransformImpl(void* transform /* src: GUESS (high) */) override; // slot 005  sub_14109b0c0
    virtual SKD_METHOD void GetLinearVelocityImpl(void* arLinVel /* name src: FO4_PDB */) override; // slot 006  sub_14109b180
    virtual void SetLinearVelocityImpl(void* velocity) override; // slot 007  retail: sub_14109b1c0
    virtual void GetCollisionFilterInfo(void* collisionFilterInfo) override; // slot 008  retail: sub_14109b270
    virtual __declspec(noinline) int SetCollisionFilterImpl(int value /* src: GUESS (low) */) override; // slot 009  sub_14109b320
    virtual SKD_METHOD unsigned int CheckPenetrationImpl() override; // slot 00A  sub_14109ba60
    virtual void IntegrateStepImpl() override;          // slot 00B  retail: sub_14109b3d0
    virtual void PostIntegrateImpl() override;          // slot 00C  retail: sub_14109b560
    virtual SKD_METHOD void CheckSupportImpl() override; // slot 00D  sub_14109b570
    virtual SKD_METHOD void SetWorldImpl(bhkWorld* newWorld /* src: GUESS (medium) */) override; // slot 00E  sub_14109aa20
    virtual SKD_METHOD bhkWorld* GetWorldImpl() override; // slot 00F  sub_14109aad0
    virtual hkpWorldObject* GetBodyImpl() override;     // slot 010  retail: sub_14109aa00
    virtual float GetVDBAlpha() override;               // slot 011  retail: sub_14109ab00
    virtual SKD_METHOD bool GetCurrentCollisionsImpl(void* outActors__p) override; // slot 012  sub_14109b640
    virtual SKD_METHOD void RotateImpl(void* targetTransform__p /* src: GUESS (medium) */) override; // slot 013  sub_14109bb50

    // flat union member was: const bhkCharRigidBodyController_vtbl* vtbl;  // classhdr: vtable access

    void* __vftable_hkpCharacterRigidBodyListener; // 330
    uint32_t unk338;                          // 338  std::uint32_t
    unsigned char _pad_33C[0x4];
    clib::BV_bhkCharRigidBodyController_charRigidBody charRigidBody; // 340  bhkCharacterRigidBody (view: our accesses)
    ahkpCharacterRigidBody* charRigidBodyCharRigidObject; // 350  (run time: ahkpCharacterRigidBody)  // src: FO4_PDB (confidence: high) bhkCharRigidBodyController::CharRigidBody.spCharRigidObject (Havok character body read by the velocity and transform functions)
    void* unk358;                             // 358  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    bhkRigidBody* rigidBody;                  // 360  (run time: bhkRigidBody)  // src: GUESS (confidence: medium) +0x360 (old: unk360)
    unsigned char _pad_368[0x8];
    uint8_t pointCollector[576];              // 370  std::uint8_t [0x240]  // src: SHAPE (embedded object: its address taken at 3 sites in 3 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (embedded collector of contact points)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkCharRigidBodyController* Construct(bhkCharRigidBodyControllerCinfo* arInfo /* name src: FO4_PDB */);           // sub_141099a40
    SKD_METHOD void** Destruct();                       // sub_141099af0
    SKD_METHOD __int64 CharacterCallback(hkpWorld* world, hkpCharacterRigidBody* characterRB); // sub_141099c20
    SKD_METHOD long long ProcessActualPoints(hkpWorld* world, hkpCharacterRigidBody* characterRB, long long entry /* src: GUESS (medium) */, hkpSimpleConstraintContactMgr* mgr, long long contactIds__p /* src: GUESS (medium) */); // sub_141099d00
    SKD_METHOD char ConsiderCollisionEntryForSlope(hkpWorld* world /* src: GUESS (medium) */, char* ctrl /* src: GUESS (medium) */, char** entPair /* src: GUESS (medium) */, hkpSimpleConstraintContactMgr* mgr /* src: GUESS (medium) */, void* candidates__p); // sub_14109a270
    SKD_METHOD char Initialize(char* initData /* src: GUESS (medium) */);               // sub_14109a720
    SKD_METHOD unsigned int SetLinearVelocityImpl_14109b1c0(void* velocity /* src: COMMONLIB (vtbl slot 007 SetLinearVelocityImpl) */); // sub_14109b1c0
    SKD_METHOD unsigned int* GetCollisionFilterInfo(unsigned int* collisionFilterInfo /* src: GUESS (high) */);           // sub_14109b270
    SKD_METHOD void CheckStickyCollisions();            // sub_14109bec0
    SKD_METHOD bhkCharRigidBodyController* DeletingDtor(int flags /* src: GUESS (medium) */);       // sub_14109c100
    SKD_METHOD char UpdateCharacterVelocity();          // sub_14109b3d0
};

static_assert(sizeof(bhkCharRigidBodyController) == 0x5B0, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, _refCount) == 0x08, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, unk0C) == 0x0C, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, sinks) == 0x10, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, pendingRegisters) == 0x28, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, pendingUnregisters) == 0x40, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, lock) == 0x58, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, notifying) == 0x60, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, pad51) == 0x61, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, pad52) == 0x62, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, pad54) == 0x64, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, forwardVec) == 0x70, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, stepInfo) == 0x80, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, outVelocity) == 0x90, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, initialVelocity) == 0xA0, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, velocityMod) == 0xB0, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, direction) == 0xC0, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, rotCenter) == 0xD0, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, pushDelta) == 0xE0, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, fakeSupportStart) == 0xF0, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, up) == 0x100, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, supportNorm) == 0x110, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, collisionBound) == 0x120, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, bumperCollisionBound) == 0x150, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, cachedLinearVelocityX) == 0x180, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, normVelZ) == 0x188, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, orientationCtrl) == 0x190, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, pad198) == 0x198, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, surfaceInfo) == 0x1A0, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, context) == 0x1E0, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, flags) == 0x218, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, wantState) == 0x21C, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, velocityTime) == 0x220, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, rotMod) == 0x224, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, rotModTime) == 0x228, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, calculatePitchTimer) == 0x22C, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, acrobatics) == 0x230, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, center) == 0x234, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, waterHeight) == 0x238, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, jumpHeight) == 0x23C, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, fallStartHeight) == 0x240, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, fallTime) == 0x244, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, gravity) == 0x248, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, pitchAngle) == 0x24C, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, rollAngle) == 0x250, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, pitchMult) == 0x254, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, scale) == 0x258, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, swimFloatHeight) == 0x25C, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, actorHeight) == 0x260, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, speedPct) == 0x264, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, pushCount) == 0x268, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, shapeType) == 0x26C, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, collisionBox) == 0x270, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, currentShapeIndex) == 0x278, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, sizedShapeType) == 0x27C, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, shapes) == 0x280, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, radius) == 0x290, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, height) == 0x294, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, destRadius) == 0x298, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, lodDistance) == 0x29C, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, size) == 0x2A0, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, priority) == 0x2A4, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, supportCount) == 0x2A8, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, supportBody) == 0x2B0, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, bumpedForce) == 0x2B8, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, pad2BC) == 0x2BC, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, bumpedBody) == 0x2C0, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, bumpedCharCollisionObject) == 0x2C8, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, damageImpacts) == 0x2D0, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, maxSlope) == 0x300, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, surfaceMaterial) == 0x304, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, supportLayer) == 0x308, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, stepHeight) == 0x30C, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, castDepthC) == 0x310, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, numCollisions) == 0x314, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, stickyCollisionGroup) == 0x318, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, stickyCollisions) == 0x31D, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, fakeSupport) == 0x31E, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, calculatePitch) == 0x31F, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, useBumper) == 0x320, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, hasBumper) == 0x321, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, unk328) == 0x328, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, __vftable_hkpCharacterRigidBodyListener) == 0x330, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, unk338) == 0x338, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, charRigidBody) == 0x340, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, charRigidBodyCharRigidObject) == 0x350, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, unk358) == 0x358, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, rigidBody) == 0x360, "bhkCharRigidBodyController layout");
static_assert(offsetof(bhkCharRigidBodyController, pointCollector) == 0x370, "bhkCharRigidBodyController layout");
