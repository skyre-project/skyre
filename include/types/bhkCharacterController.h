// bhkCharacterController -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCharacterController/bhkCharacterController.cpp, src/shared/havok/bhkCharacterController/bhkCharacterController_p4.cpp, src/shared/havok/bhkCharacterController/bhkCharacterController_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct bhkICharOrientationController;
struct bhkShape;
struct bhkWorld;
struct hkpRigidBody;
struct hkpWorldObject;
struct bhkCharacterController;

struct BSFadeNode;  // classhdr: method type
struct bhkCharacterController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCharacterController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkCharacterController* self);
    /* 002 */ void (*GetPositionImpl)(bhkCharacterController* self, void* pos, bool applyCenterOffset);
    /* 003 */ void (*SetPositionImpl)(bhkCharacterController* self, void* pos, bool applyCenterOffset, bool forceWarp);
    /* 004 */ void (*GetTransformImpl)(bhkCharacterController* self, void* tranform);
    /* 005 */ void (*SetTransformImpl)(bhkCharacterController* self, void* tranform);
    /* 006 */ void (*GetLinearVelocityImpl)(bhkCharacterController* self, void* velocity);
    /* 007 */ void (*SetLinearVelocityImpl)(bhkCharacterController* self, void* velocity);
    /* 008 */ void (*GetCollisionFilterInfo)(bhkCharacterController* self, void* collisionFilterInfo);
    /* 009 */ void* SetCollisionFilterImpl;  // src: LE_MAP
    /* 00A */ void* CheckPenetrationImpl;  // src: LE_MAP
    /* 00B */ void* IntegrateStepImpl;  // src: LE_MAP
    /* 00C */ void* PostIntegrateImpl;  // src: LE_MAP
    /* 00D */ void (*CheckSupportImpl)(bhkCharacterController* self);
    /* 00E */ void* SetWorldImpl;  // src: LE_MAP
    /* 00F */ bhkWorld* (*GetWorldImpl)(bhkCharacterController* self);
    /* 010 */ hkpWorldObject* (*GetBodyImpl)(bhkCharacterController* self);
    /* 011 */ float (*GetVDBAlpha)(bhkCharacterController* self);
    /* 012 */ void* GetCurrentCollisionsImpl;  // src: LE_MAP
    /* 013 */ void (*RotateImpl)(bhkCharacterController* self, void* tranform);
};
static_assert(sizeof(bhkCharacterController_vtbl) == 0xA0, "bhkCharacterController vtable");

struct bhkCharacterControllerCinfo;  // classhdr: method type
struct hkpShape;  // classhdr: method type
struct Struct_141063e80;  // classhdr: method type
struct bhkRefObject;  // classhdr: method type
struct bhkCharacterController : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCharacterController();           // slot 000
    virtual void GetPositionImpl(void* pos, bool applyCenterOffset); // slot 002
    virtual void SetPositionImpl(void* pos, bool applyCenterOffset, bool forceWarp); // slot 003
    virtual void GetTransformImpl(void* tranform);      // slot 004
    virtual void SetTransformImpl(void* tranform);      // slot 005
    virtual void GetLinearVelocityImpl(void* velocity); // slot 006
    virtual void SetLinearVelocityImpl(void* velocity); // slot 007
    virtual void GetCollisionFilterInfo(void* collisionFilterInfo); // slot 008
    virtual int SetCollisionFilterImpl(int value);      // slot 009  signature: slot_sigs.csv (sigunify)
    virtual unsigned int CheckPenetrationImpl();        // slot 00A  signature: slot_sigs.csv (sigunify)
    virtual void IntegrateStepImpl();                   // slot 00B  signature unknown
    virtual void PostIntegrateImpl();                   // slot 00C  signature unknown
    virtual void CheckSupportImpl();                    // slot 00D
    virtual void SetWorldImpl(bhkWorld* newWorld);      // slot 00E  signature: slot_sigs.csv (sigunify)
    virtual bhkWorld* GetWorldImpl();                   // slot 00F
    virtual hkpWorldObject* GetBodyImpl();              // slot 010
    virtual float GetVDBAlpha();                        // slot 011
    virtual bool GetCurrentCollisionsImpl(void* outActors); // slot 012  signature: slot_sigs.csv (sigunify)
    virtual void RotateImpl(void* tranform);            // slot 013

    // flat union member was: const bhkCharacterController_vtbl* vtbl;      // classhdr: vtable access

    clib::BSTArray<void*> sinks;              // 10  BSTArray<Sink*>
    clib::BSTArray<void*> pendingRegisters;   // 28  BSTArray<Sink*>
    clib::BSTArray<void*> pendingUnregisters; // 40  BSTArray<Sink*>
    clib::BSSpinLock lock;                    // 58  mutable BSSpinLock
    bool notifying;                           // 60
    uint8_t pad51;                            // 61  std::uint8_t
    uint16_t pad52;                           // 62  std::uint16_t
    uint32_t pad54;                           // 64  std::uint32_t
    unsigned char _pad_68[0x8];
    unsigned char forwardVec[0x10];                    // 70  hkVector4
    clib::BV_bhkCharacterController_stepInfo stepInfo; // 80  hkStepInfo (view: our accesses)
    clib::BV_bhkCharacterController_outVelocity outVelocity; // 90  hkVector4 (view: our accesses)
    unsigned char initialVelocity[0x10];               // A0  hkVector4
    unsigned char velocityMod[0x10];                   // B0  hkVector4
    unsigned char direction[0x10];                     // C0  hkVector4
    unsigned char rotCenter[0x10];                     // D0  hkVector4
    unsigned char pushDelta[0x10];                     // E0  hkVector4
    unsigned char fakeSupportStart[0x10];              // F0  hkVector4
    unsigned char up[0x10];                            // 100  hkVector4
    clib::BV_bhkCharacterController_supportNorm supportNorm; // 110  hkVector4 (view: our accesses)
    clib::BSBound collisionBound;             // 120  BSBound
    clib::BSBound bumperCollisionBound;       // 150  BSBound
    uint64_t cachedLinearVelocityX;           // 180  std::uint64_t  // src: FO4_PDB (confidence: high) bhkCharacterController::CachedLinearVelocity.x (cached velocity following the two collision bounds, as in Fallout 4)
    float normVelZ;                           // 188  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_18C[0x4];
    bhkICharOrientationController* orientationCtrl; // 190
    uint64_t pad198;                          // 198  std::uint64_t
    unsigned char surfaceInfo[0x40];                   // 1A0  hkpSurfaceInfo
    clib::BV_bhkCharacterController_context context; // 1E0  hkpCharacterContext (view: our accesses)
    uint32_t flags;                           // 218  REX::TEnumSet<CHARACTER_FLAGS, std::uint32_t>
    uint32_t wantState;                       // 21C  std::uint32_t  // src: FO4_PDB (confidence: high) bhkCharacterController::eWantState (old: unk21C)
    float velocityTime;                       // 220
    float rotMod;                             // 224
    float rotModTime;                         // 228
    float calculatePitchTimer;                // 22C
    float acrobatics;                         // 230
    float center;                             // 234
    float waterHeight;                        // 238
    float jumpHeight;                         // 23C
    float fallStartHeight;                    // 240
    float fallTime;                           // 244
    float gravity;                            // 248
    float pitchAngle;                         // 24C
    float rollAngle;                          // 250
    float pitchMult;                          // 254
    float scale;                              // 258
    float swimFloatHeight;                    // 25C
    float actorHeight;                        // 260
    float speedPct;                           // 264
    uint32_t pushCount;                       // 268  std::uint32_t
    uint32_t shapeType;                       // 26C  std::uint32_t  // src: FO4_PDB +0x27C (old: unk26C)
    void* collisionBox;                       // 270  // src: GUESS (confidence: medium) (world box that follows the character)
    int32_t currentShapeIndex;                // 278  std::int32_t  // src: GUESS (confidence: high) (SetShapeType stores the index of the shapes entry in use)
    uint32_t sizedShapeType;                  // 27C  std::uint32_t  // src: FO4_PDB (confidence: high) bhkCharacterController::eSizedShapeType (old: unk27C)
    bhkShape* shapes[2];                      // 280  NiPointer<bhkShape> [2]
    float radius;                             // 290  // src: FO4_PDB +0x2A0 (old: unk290)
    float height;                             // 294  // src: FO4_PDB +0x2A4 (old: unk294)
    float destRadius;                         // 298  // src: FO4_PDB +0x2A8 (old: unk298)
    float lodDistance;                        // 29C
    uint32_t size;                            // 2A0  std::uint32_t  // src: FO4_PDB +0x2B0 (old: unk2A0)
    uint32_t priority;                        // 2A4  std::uint32_t  // src: FO4_PDB +0x2B4 (old: unk2A4)
    uint32_t supportCount;                    // 2A8  std::uint32_t  // src: FO4_PDB +0x2B8 (old: unk2A8)
    unsigned char _pad_2AC[0x4];
    hkpRigidBody* supportBody;                // 2B0  hkRefPtr<hkpRigidBody>
    float bumpedForce;                        // 2B8
    uint32_t pad2BC;                          // 2BC  std::uint32_t
    hkpRigidBody* bumpedBody;                 // 2C0  hkRefPtr<hkpRigidBody>
    hkpRigidBody* bumpedCharCollisionObject;  // 2C8  hkRefPtr<hkpRigidBody>
    clib::BSTScatterTable damageImpacts;      // 2D0  BSTHashMap<NiPointer<bhkRigidBody>, DamageImpactData*>
    uint32_t maxSlope;                        // 300  std::uint32_t
    uint32_t surfaceMaterial;                 // 304  MATERIAL_ID
    int32_t supportLayer;                     // 308  std::int32_t  // src: FO4_PDB +0x318 (old: unk308)
    float stepHeight;                         // 30C  // src: FO4_PDB (confidence: high) bhkCharacterController::fStepHeight (added to the height in the orientation controller and step checks)
    float castDepthC;                         // 310  // src: FO4_PDB (confidence: medium) bhkCharacterController::fCastDepthC (second step value, added to lengthen the step probe in IsStep)
    int32_t numCollisions;                    // 314  std::int32_t  // src: FO4_PDB (confidence: medium) bhkCharacterController::iNumCollisions (old: unk314)
    uint32_t stickyCollisionGroup;            // 318  std::uint32_t  // src: FO4_PDB (confidence: high) bhkCharacterController::uiStickyCollisionGroup (collision group tested by CheckStickyCollisions)
    bool allSurfacesStopped;                  // 31C  src: FO4_PDB (confidence: high) bhkCharacterController::bAllSurfacesStopped
    uint8_t stickyCollisions;                 // 31D  std::uint8_t  // src: FO4_PDB (confidence: high) bhkCharacterController::bStickyCollisions (tested with the contact count in CheckStickyCollisions and ModifyMovementData)
    uint8_t fakeSupport;                      // 31E  std::uint8_t  // src: FO4_PDB (confidence: medium) bhkCharacterController::bFakeSupport (old: unk31E)
    uint8_t calculatePitch;                   // 31F  std::uint8_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: FO4_PDB (confidence: high) bhkCharacterController::bCalculatePitch (written by ApplyFootIKErrorFeedback at the same point)
    uint8_t useBumper;                        // 320  std::uint8_t  // src: FO4_PDB (confidence: medium) bhkCharacterController::bUseBumper (old: unk320)
    uint8_t hasBumper;                        // 321  std::uint8_t  // src: FO4_PDB (confidence: high) bhkCharacterController::bHasBumper (copied from the setup data in Init before the shapes are set)
    unsigned char _pad_322[0x6];
    uint64_t unk328;                          // 328  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 SetScaledLinearVelocity(float *inVec /* src: GUESS (medium) */); // sub_1406c2bb0
    SKD_METHOD void SetWorld(bhkWorld* newTarget /* src: GUESS (medium) */);         // sub_141064570
    SKD_METHOD long long SetCollisionGroup(int highBits /* src: GUESS (medium) */); // sub_141064610
    SKD_METHOD float GetFallDistance();                 // sub_141064a70
    SKD_METHOD char SetBSReference(unsigned id /* src: GUESS (low) */, long long propValue /* src: GUESS (low) */); // sub_141064b30
    SKD_METHOD int Move(char* sd);                      // sub_141064d20
    SKD_METHOD long long MoveImmobile(char* outBuf /* src: GUESS (low) */, bool checkContext /* src: GUESS (low) */);            // sub_141065c60
    SKD_METHOD void ChangeSize(float stepScale /* src: GUESS (medium) */);              // sub_141065d20
    SKD_METHOD void SetVelocityModifier(float* v /* src: GUESS (medium) */, float dt /* src: GUESS (medium) */); // sub_141065f50
    SKD_METHOD void SetProxyObject(char* newObj /* src: GUESS (high) */); // sub_141066110
    SKD_METHOD void* ApplyRotation(const float* vec /* src: GUESS (medium) */);           // sub_141066290
    SKD_METHOD __int64 ClearHurtfulHits();              // sub_1410667c0
    SKD_METHOD bool IsHurtfulBody();                    // sub_141066970
    SKD_METHOD void Init(const char* desc__p /* src: GUESS (high) */);          // sub_141067390
    SKD_METHOD void SetSupportMaterial(char* node /* src: GUESS (low) */);          // sub_141067d50
    SKD_METHOD bool IsStep(void* query /* src: GUESS (medium) */);               // sub_141067e90
    SKD_METHOD void SetNiObject(BSFadeNode* arg /* src: GUESS (low) */);             // sub_141064ae0
    SKD_METHOD void SetHavokPosition(float* v);         // sub_1406c2c50
    SKD_METHOD char* Construct_141063880(bhkCharacterControllerCinfo* cinfo); // sub_141063880
    SKD_METHOD void* SetSize(float size /* src: GUESS (high) */);                 // sub_141064670
    SKD_METHOD void SetShapeType(int index /* src: GUESS (medium) */); // sub_1410647b0
    SKD_METHOD long long Reset();                       // sub_141065ed0
    SKD_METHOD void ApplyVelocityMod();                 // sub_141066020
    SKD_METHOD void SetRotationModifier(float value0 /* src: GUESS (low) */, float value1 /* src: GUESS (low) */); // sub_141066070
    SKD_METHOD float ApplyRotationModifier(float base /* src: GUESS (medium) */, float dt /* src: GUESS (medium) */); // sub_1410660b0
    SKD_METHOD bool CheckInsideOfObject();              // sub_1410663f0
    static SKD_METHOD bool IsShapeConsideredPenetrating(hkpShape* obj /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */, bool allowIfUnset /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */); // sub_141068740
    SKD_METHOD bool CheckGoodPos(void* arg__p, const Struct_141063e80* flags, bool doSecond); // sub_141063e80
    SKD_METHOD void Jump(float jumpHeightRaw /* src: GUESS (medium) */);                     // sub_1410645e0
    SKD_METHOD bhkCharacterController* Destruct_141069680(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_141069680
    SKD_METHOD float GetRadius();                       // sub_141064690
    SKD_METHOD void UpdateDistanceToTarget(float* pos /* src: GUESS (medium) */, float* obj /* src: GUESS (medium) */); // sub_141064c90
    SKD_METHOD void AdjustLinkedBlockZOffset(float delta /* src: GUESS (low) */); // sub_1410646d0
    SKD_METHOD void SyncSubobjectActiveState(bool flag /* src: GUESS (medium) */); // sub_141064c30
    SKD_METHOD bhkRefObject* GetSupportBody();  // sub_141066160
    SKD_METHOD void* fk01_GetChildNodeOfHolder();       // sub_1410661d0
    SKD_METHOD long long ReleaseHavokObject();          // sub_141066240
    static SKD_METHOD bool CheckLayerPenetration(unsigned type); // sub_1410687b0
    SKD_METHOD void ProcessHurtfulBody(hkpWorldObject* hurtBody /* src: GUESS (medium) */, void* a3__p); // sub_141066c60
};

static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, _refCount) == 0x08, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, unk0C) == 0x0C, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, sinks) == 0x10, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, pendingRegisters) == 0x28, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, pendingUnregisters) == 0x40, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, lock) == 0x58, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, notifying) == 0x60, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, pad51) == 0x61, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, pad52) == 0x62, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, pad54) == 0x64, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, forwardVec) == 0x70, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, stepInfo) == 0x80, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, outVelocity) == 0x90, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, initialVelocity) == 0xA0, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, velocityMod) == 0xB0, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, direction) == 0xC0, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, rotCenter) == 0xD0, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, pushDelta) == 0xE0, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, fakeSupportStart) == 0xF0, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, up) == 0x100, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, supportNorm) == 0x110, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, collisionBound) == 0x120, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, bumperCollisionBound) == 0x150, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, cachedLinearVelocityX) == 0x180, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, normVelZ) == 0x188, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, orientationCtrl) == 0x190, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, pad198) == 0x198, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, surfaceInfo) == 0x1A0, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, context) == 0x1E0, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, wantState) == 0x21C, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, velocityTime) == 0x220, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, rotMod) == 0x224, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, rotModTime) == 0x228, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, calculatePitchTimer) == 0x22C, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, acrobatics) == 0x230, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, center) == 0x234, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, waterHeight) == 0x238, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, jumpHeight) == 0x23C, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, fallStartHeight) == 0x240, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, fallTime) == 0x244, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, gravity) == 0x248, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, pitchAngle) == 0x24C, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, rollAngle) == 0x250, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, pitchMult) == 0x254, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, scale) == 0x258, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, swimFloatHeight) == 0x25C, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, actorHeight) == 0x260, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, speedPct) == 0x264, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, pushCount) == 0x268, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, shapeType) == 0x26C, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, collisionBox) == 0x270, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, currentShapeIndex) == 0x278, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, sizedShapeType) == 0x27C, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, shapes) == 0x280, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, radius) == 0x290, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, height) == 0x294, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, destRadius) == 0x298, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, lodDistance) == 0x29C, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, size) == 0x2A0, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, priority) == 0x2A4, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, supportCount) == 0x2A8, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, supportBody) == 0x2B0, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, bumpedForce) == 0x2B8, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, pad2BC) == 0x2BC, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, bumpedBody) == 0x2C0, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, bumpedCharCollisionObject) == 0x2C8, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, damageImpacts) == 0x2D0, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, maxSlope) == 0x300, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, surfaceMaterial) == 0x304, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, supportLayer) == 0x308, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, stepHeight) == 0x30C, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, castDepthC) == 0x310, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, numCollisions) == 0x314, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, stickyCollisionGroup) == 0x318, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, stickyCollisions) == 0x31D, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, fakeSupport) == 0x31E, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, calculatePitch) == 0x31F, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, useBumper) == 0x320, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, hasBumper) == 0x321, "bhkCharacterController layout");
static_assert(offsetof(bhkCharacterController, unk328) == 0x328, "bhkCharacterController layout");
