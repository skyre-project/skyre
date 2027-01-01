// bhkCharProxyController -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCharProxyController/bhkCharProxyController.cpp, src/shared/havok/bhkCharProxyController/bhkCharProxyController_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct bhkCachingShapePhantom;
struct bhkICharOrientationController;
struct bhkShape;
struct hkpCharacterProxy;
struct hkpRigidBody;
struct bhkCharProxyController;

struct bhkCharProxyControllerCinfo;  // classhdr: method type
struct bhkWorld;  // classhdr: method type
struct bhkCharProxyController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCharProxyController* self, unsigned int flags);
    /* 001 */ void (*processConstraintsCallback)(bhkCharProxyController* self, hkpCharacterProxy* proxy, void* manifold, void* input);
    /* 002 */ void (*contactPointAddedCallback)(bhkCharProxyController* self, hkpCharacterProxy* proxy, void* point);
    /* 003 */ void (*contactPointRemovedCallback)(bhkCharProxyController* self, hkpCharacterProxy* proxy, void* point);
    /* 004 */ void (*characterInteractionCallback)(bhkCharProxyController* self, hkpCharacterProxy* proxy, hkpCharacterProxy* otherProxy, void* contact);
    /* 005 */ void (*objectInteractionCallback)(bhkCharProxyController* self, hkpCharacterProxy* proxy, void* input, void* output);
};
static_assert(sizeof(bhkCharProxyController_vtbl) == 0x30, "bhkCharProxyController vtable");

struct hkReferencedObject;  // classhdr: method type
struct bhkCharProxyController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCharProxyController();           // slot 000
    virtual SKD_METHOD void processConstraintsCallback(void* /*proxy*/, void* manifold, char* solverInput); // slot 001  sub_1410976a0
    virtual SKD_METHOD void contactPointAddedCallback(hkpCharacterProxy* proxy /* src: GUESS (high) */, char* eventData /* src: GUESS (low) */); // slot 002  sub_1410980a0
    virtual void contactPointRemovedCallback(hkpCharacterProxy* proxy, void* point); // slot 003
    virtual SKD_METHOD unsigned long long characterInteractionCallback(hkpCharacterProxy* proxy, hkpCharacterProxy* otherProxy, void* contact /* src: GUESS (high) */); // slot 004  sub_1410981a0
    virtual void objectInteractionCallback(hkpCharacterProxy* proxy, void* input, void* output); // slot 005

    // flat union member was: const bhkCharProxyController_vtbl* vtbl;      // classhdr: vtable access

    unsigned char _pad_8[0x8];
    void* __vftable_bhkCharacterController_;  // 10
    uint32_t _refCount;                       // 18  volatile std::uint32_t
    float unk0C;                              // 1C
    clib::BSTArray<void*> sinks;              // 20  BSTArray<Sink*>
    clib::BSTArray<void*> pendingRegisters;   // 38  BSTArray<Sink*>
    clib::BSTArray<void*> pendingUnregisters; // 50  BSTArray<Sink*>
    clib::BSSpinLock lock;                    // 68  mutable BSSpinLock
    bool notifying;                           // 70
    uint8_t pad51;                            // 71  std::uint8_t
    uint16_t pad52;                           // 72  std::uint16_t
    uint32_t pad54;                           // 74  std::uint32_t
    unsigned char _pad_78[0x8];
    unsigned char forwardVec[0x10];                    // 80  hkVector4
    clib::BV_bhkCharacterController_stepInfo stepInfo; // 90  hkStepInfo (view: our accesses)
    clib::BV_bhkCharacterController_outVelocity outVelocity; // A0  hkVector4 (view: our accesses)
    unsigned char initialVelocity[0x10];               // B0  hkVector4
    unsigned char velocityMod[0x10];                   // C0  hkVector4
    unsigned char direction[0x10];                     // D0  hkVector4
    unsigned char rotCenter[0x10];                     // E0  hkVector4
    unsigned char pushDelta[0x10];                     // F0  hkVector4
    unsigned char fakeSupportStart[0x10];              // 100  hkVector4
    unsigned char up[0x10];                            // 110  hkVector4
    clib::BV_bhkCharacterController_supportNorm supportNorm; // 120  hkVector4 (view: our accesses)
    clib::BSBound collisionBound;             // 130  BSBound
    clib::BSBound bumperCollisionBound;       // 160  BSBound
    uint64_t unk180;                          // 190  std::uint64_t
    uint64_t unk188;                          // 198  std::uint64_t
    bhkICharOrientationController* orientationCtrl; // 1A0
    uint64_t pad198;                          // 1A8  std::uint64_t
    unsigned char surfaceInfo[0x40];                   // 1B0  hkpSurfaceInfo
    clib::BV_bhkCharacterController_context context; // 1F0  hkpCharacterContext (view: our accesses)
    uint32_t flags;                           // 228  REX::TEnumSet<CHARACTER_FLAGS, std::uint32_t>
    uint32_t unk21C;                          // 22C  std::uint32_t
    float velocityTime;                       // 230
    float rotMod;                             // 234
    float rotModTime;                         // 238
    float calculatePitchTimer;                // 23C
    float acrobatics;                         // 240
    float center;                             // 244
    float waterHeight;                        // 248
    float jumpHeight;                         // 24C
    float fallStartHeight;                    // 250
    float fallTime;                           // 254
    float gravity;                            // 258
    float pitchAngle;                         // 25C
    float rollAngle;                          // 260
    float pitchMult;                          // 264
    float scale;                              // 268
    float swimFloatHeight;                    // 26C
    float actorHeight;                        // 270
    float speedPct;                           // 274
    uint32_t pushCount;                       // 278  std::uint32_t
    uint32_t shapeType;                       // 27C  std::uint32_t  // src: FO4_PDB +0x27C (old: unk26C)
    void* unk270;                             // 280
    int32_t shapeIndex;                       // 288  std::int32_t  // src: GUESS (confidence: high) (indexes the two-entry shapes array when the phantom is created)
    uint32_t unk27C;                          // 28C  std::uint32_t
    bhkShape* shapes[2];                      // 290  NiPointer<bhkShape> [2]
    float radius;                             // 2A0  // src: FO4_PDB +0x2A0 (old: unk290)
    float height;                             // 2A4  // src: FO4_PDB +0x2A4 (old: unk294)
    float destRadius;                         // 2A8  // src: FO4_PDB +0x2A8 (old: unk298)
    float lodDistance;                        // 2AC
    uint32_t size;                            // 2B0  std::uint32_t  // src: FO4_PDB +0x2B0 (old: unk2A0)
    uint32_t priority;                        // 2B4  std::uint32_t  // src: FO4_PDB +0x2B4 (old: unk2A4)
    uint32_t supportCount;                    // 2B8  std::uint32_t  // src: FO4_PDB +0x2B8 (old: unk2A8)
    unsigned char _pad_2BC[0x4];
    hkpRigidBody* supportBody;                // 2C0  hkRefPtr<hkpRigidBody>
    float bumpedForce;                        // 2C8
    uint32_t pad2BC;                          // 2CC  std::uint32_t
    hkpRigidBody* bumpedBody;                 // 2D0  hkRefPtr<hkpRigidBody>
    hkpRigidBody* bumpedCharCollisionObject;  // 2D8  hkRefPtr<hkpRigidBody>
    clib::BSTScatterTable damageImpacts;      // 2E0  BSTHashMap<NiPointer<bhkRigidBody>, DamageImpactData*>
    uint32_t maxSlope;                        // 310  std::uint32_t
    uint32_t surfaceMaterial;                 // 314  MATERIAL_ID
    int32_t supportLayer;                     // 318  std::int32_t  // src: FO4_PDB +0x318 (old: unk308)
    float unk30C;                             // 31C
    float unk310;                             // 320
    int32_t charContactCount;                 // 324  std::int32_t  // src: GUESS (confidence: medium) (Raised and lowered by contact added and removed callbacks for layer 30 contacts)
    uint32_t contactFilterGroup;              // 328  std::uint32_t  // src: GUESS (confidence: medium) (Callbacks count a contact only if this is zero or equals its collision group)
    uint8_t hasOnlySteepSupport;              // 32C  std::uint8_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (set when every support counted is one with a too steep slope)
    uint8_t stopsOnContact;                   // 32D  std::uint8_t  // src: GUESS (confidence: medium) (a matching new contact sets the linear velocity to zero when this is set)
    uint8_t unk31E;                           // 32E  std::uint8_t  // src: SHAPE (gap member: 4 accesses in 2 functions, width from our code; no class evidence)
    uint8_t unk31F;                           // 32F  std::uint8_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint8_t characterProxy;                   // 330  std::uint8_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (embedded wrapper of the character proxy, asked for its world)
    uint8_t unk321;                           // 331  std::uint8_t
    unsigned char _pad_332[0x6];
    uint64_t unk328;                          // 338  std::uint64_t
    clib::BV_bhkCharProxyController_proxy proxy; // 340  bhkCharacterProxy (view: our accesses)
    bhkCachingShapePhantom* cachingShapePhantom; // 5A0  (run time: bhkCachingShapePhantom)  // src: GUESS (confidence: medium) +0x5A0 (old: unk5A0)
    uint8_t noStairFixup;                     // 5A8  std::uint8_t  // src: FO4_PDB (confidence: high) bhkCharProxyController::bNoStairFixup (skips the step friction change in processConstraintsCallback when set)
    unsigned char _pad_5A9[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkCharProxyController* Construct_141097260(bhkCharProxyControllerCinfo* ctorArg /* src: GUESS (low) */); // sub_141097260
    SKD_METHOD void CreateCachingShapePhantom(char* ctorInfo /* src: GUESS (high) */); // sub_1410983e0
    SKD_METHOD long long SetWorldImpl(bhkWorld* target /* src: GUESS (medium) */); // sub_141098730
    SKD_METHOD void* GetWorldImpl();                    // sub_1410987c0
    SKD_METHOD void SetPositionImpl(char* pos /* src: GUESS (high) */, bool applyCenterOffset /* src: GUESS (medium) */); // sub_141098800
    SKD_METHOD void GetPositionImpl(char* outPos /* src: GUESS (high) */, char applyCenterOffset /* src: GUESS (high) */); // sub_141098920
    __declspec(noinline) __int64 SetTransformImpl(void* transform /* src: GUESS (medium) */); // sub_141098a80
    SKD_METHOD void GetLinearVelocityImpl(void* outVelocity /* src: COMMONLIB (a_velocity, hkVector4& out) */); // sub_141098b20
    SKD_METHOD unsigned int* GetCollisionFilterInfo(unsigned int* outFilter /* src: GUESS (medium) */); // sub_141098b80
    SKD_METHOD void SetCollisionFilterImpl(unsigned int value /* src: GUESS (low) */); // sub_141098c10
    SKD_METHOD char IntegrateStepImpl();                // sub_141098c90
    SKD_METHOD int PostIntegrateImpl();                 // sub_141098e20
    SKD_METHOD void CheckSupportImpl();                 // sub_141098e90
    __declspec(noinline) char GetCurrentCollisionsImpl(char* out__p /* src: GUESS (low) */); // sub_141098fa0
    SKD_METHOD unsigned int CheckPenetrationImpl();     // sub_141099080
    __declspec(noinline) bhkCharProxyController* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_141099420
    SKD_METHOD void Destruct();                         // sub_141097430
    SKD_METHOD void contactPointRemovedCallback_141098140(hkpCharacterProxy* proxy, void* a3__p); // sub_141098140
    SKD_METHOD hkReferencedObject* GetBodyImpl();       // sub_141098710
    static SKD_METHOD unsigned long GetProxies(void* slotOwner__p); // sub_141098210
    SKD_METHOD void RotateImpl();                       // sub_1410991e0
};

static_assert(sizeof(bhkCharProxyController) == 0x5B0, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, __vftable_bhkCharacterController_) == 0x10, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, _refCount) == 0x18, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, unk0C) == 0x1C, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, sinks) == 0x20, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, pendingRegisters) == 0x38, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, pendingUnregisters) == 0x50, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, lock) == 0x68, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, notifying) == 0x70, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, pad51) == 0x71, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, pad52) == 0x72, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, pad54) == 0x74, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, forwardVec) == 0x80, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, stepInfo) == 0x90, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, outVelocity) == 0xA0, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, initialVelocity) == 0xB0, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, velocityMod) == 0xC0, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, direction) == 0xD0, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, rotCenter) == 0xE0, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, pushDelta) == 0xF0, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, fakeSupportStart) == 0x100, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, up) == 0x110, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, supportNorm) == 0x120, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, collisionBound) == 0x130, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, bumperCollisionBound) == 0x160, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, unk180) == 0x190, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, unk188) == 0x198, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, orientationCtrl) == 0x1A0, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, pad198) == 0x1A8, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, surfaceInfo) == 0x1B0, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, context) == 0x1F0, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, flags) == 0x228, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, unk21C) == 0x22C, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, velocityTime) == 0x230, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, rotMod) == 0x234, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, rotModTime) == 0x238, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, calculatePitchTimer) == 0x23C, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, acrobatics) == 0x240, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, center) == 0x244, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, waterHeight) == 0x248, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, jumpHeight) == 0x24C, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, fallStartHeight) == 0x250, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, fallTime) == 0x254, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, gravity) == 0x258, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, pitchAngle) == 0x25C, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, rollAngle) == 0x260, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, pitchMult) == 0x264, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, scale) == 0x268, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, swimFloatHeight) == 0x26C, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, actorHeight) == 0x270, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, speedPct) == 0x274, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, pushCount) == 0x278, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, shapeType) == 0x27C, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, unk270) == 0x280, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, shapeIndex) == 0x288, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, unk27C) == 0x28C, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, shapes) == 0x290, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, radius) == 0x2A0, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, height) == 0x2A4, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, destRadius) == 0x2A8, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, lodDistance) == 0x2AC, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, size) == 0x2B0, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, priority) == 0x2B4, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, supportCount) == 0x2B8, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, supportBody) == 0x2C0, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, bumpedForce) == 0x2C8, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, pad2BC) == 0x2CC, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, bumpedBody) == 0x2D0, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, bumpedCharCollisionObject) == 0x2D8, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, damageImpacts) == 0x2E0, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, maxSlope) == 0x310, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, surfaceMaterial) == 0x314, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, supportLayer) == 0x318, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, unk30C) == 0x31C, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, unk310) == 0x320, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, charContactCount) == 0x324, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, contactFilterGroup) == 0x328, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, hasOnlySteepSupport) == 0x32C, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, stopsOnContact) == 0x32D, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, unk31E) == 0x32E, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, unk31F) == 0x32F, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, characterProxy) == 0x330, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, unk321) == 0x331, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, unk328) == 0x338, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, proxy) == 0x340, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, cachingShapePhantom) == 0x5A0, "bhkCharProxyController layout");
static_assert(offsetof(bhkCharProxyController, noStairFixup) == 0x5A8, "bhkCharProxyController layout");
