// bhkRagdollController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkRagdollController/bhkRagdollController.cpp, src/shared/havok/bhkRagdollController/bhkRagdollController_p2.cpp;
// keep it in step with the class file.
// REAL BASES: hkaRaycastInterface at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkaRaycastInterface=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkaRaycastInterface.h"

struct Struct_14106df60;
struct bhkRagdollController;

struct NiNode;  // classhdr: method type
struct bhkRagdollController_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* castRay_1;
    /* 002 */ void* castRay_2;
};
static_assert(sizeof(bhkRagdollController_vtbl) == 0x18, "bhkRagdollController vtable");

struct BSFadeNode;  // classhdr: method type
struct bhkRagdollController : public hkaRaycastInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkRagdollController();             // slot 000
    virtual void castRay_2() override;                  // slot 002  retail: sub_141071ad0

    // flat union member was: const bhkRagdollController_vtbl* vtbl;        // classhdr: vtable access

    uint8_t unk08;                            // 08  std::uint8_t
    unsigned char _pad_9[0x3];
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0xC];
    void* unk20;                              // 20  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    uint16_t unk38;                           // 38  std::uint16_t
    unsigned char _pad_3A[0x6];
    void* unk40;                              // 40  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_48[0x2];
    uint8_t unk4A;                            // 4A  std::uint8_t
    unsigned char _pad_4B[0x5];
    Struct_14106df60* ragdollInstance;        // 50  (retail code: Struct_14106df60)  // src: GUESS (confidence: high) (Init stores the result of createRagdollInstanceFromSkeleton here)
    uint64_t rigidBodyController;             // 58  std::uint64_t  // src: GUESS (confidence: high) (holds the new hkaRagdollRigidBodyController; gains written through it)
    uint64_t unk60;                           // 60  std::uint64_t
    uint64_t rootNode;                        // 68  std::uint64_t  // src: GUESS (confidence: medium) (parent of the collision node found in Init; its world position is tracked)
    uint32_t unk70;                           // 70  std::uint32_t
    unsigned char _pad_74[0x4];
    uint64_t animationPose;                   // 78  std::uint64_t  // src: GUESS (confidence: medium) (pose built on the share data skeleton, mapped onto the ragdoll skeleton)
    void* unk80;                              // 80
    uint64_t boneTransforms;                  // 88  std::uint64_t  // src: GUESS (confidence: medium) (array of 0x30-byte transforms sized to the animation skeleton bone count)
    uint32_t boneTransformCount;              // 90  std::uint32_t  // src: GUESS (confidence: medium) (size of that array, set to the skeleton bone count)
    uint32_t boneTransformCapacity;           // 94  std::uint32_t  // src: GUESS (confidence: medium) (capacity and flags word of the transform array, masked before growing)
    uint64_t unk98;                           // 98  std::uint64_t
    uint8_t boneNodes[16];                    // A0  std::uint8_t [0x10]  // src: GUESS (confidence: high) (array filled from the queue that CollectBoneNodes produces)
    uint8_t boneNodeCount[72];                // B0  std::uint8_t [0x48]  // src: GUESS (confidence: medium) (read as node count: bone indices are bounds-checked against it in the foot leg records)
    uint32_t unkF8;                           // F8  std::uint32_t
    unsigned char _pad_FC[0x4];
    uint8_t unk100[16];                       // 100  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk110[16];                       // 110  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk120[16];                       // 120  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unk130;                          // 130  std::uint64_t
    uint32_t unk138;                          // 138  std::uint32_t
    uint16_t unk13C;                          // 13C  std::uint16_t
    unsigned char _pad_13E[0xA];
    uint32_t unk148;                          // 148  std::uint32_t
    unsigned char _pad_14C[0x4];
    uint8_t unk150[16];                       // 150  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk160;                           // 160  std::uint8_t  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    unsigned char _pad_161[0xF];
    uint8_t unk170[16];                       // 170  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unk180;                          // 180  std::uint64_t
    uint32_t unk188;                          // 188  std::uint32_t
    uint16_t unk18C;                          // 18C  std::uint16_t
    unsigned char _pad_18E[0x2];
    uint32_t unk190;                          // 190  std::uint32_t
    uint32_t unk194;                          // 194  std::uint32_t
    unsigned char _pad_198[0x8];
    uint8_t unk1A0[16];                       // 1A0  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk1B0[16];                       // 1B0  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk1C0[16];                       // 1C0  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk1D0[16];                       // 1D0  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk1E0[16];                       // 1E0  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk1F0[16];                       // 1F0  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk200[16];                       // 200  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk210[16];                       // 210  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk220[16];                       // 220  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unk230;                          // 230  std::uint64_t
    unsigned char _pad_238[0x4];
    uint32_t unk23C;                          // 23C  std::uint32_t
    uint64_t unk240;                          // 240  std::uint64_t
    uint64_t unk248;                          // 248  std::uint64_t
    unsigned char _pad_250[0x20];
    uint8_t unk270;                           // 270  std::uint8_t
    uint8_t unk271;                           // 271  std::uint8_t
    unsigned char _pad_272[0xE];
    uint64_t unk280;                          // 280  std::uint64_t
    uint64_t unk288;                          // 288  std::uint64_t
    unsigned char _pad_290[0x20];
    uint8_t unk2B0;                           // 2B0  std::uint8_t
    uint8_t unk2B1;                           // 2B1  std::uint8_t
    unsigned char _pad_2B2[0xE];
    uint16_t leftUpperArmBoneIndex;           // 2C0  std::uint16_t  // src: GUESS (confidence: high) (skeleton bone index found by the name Bip01 L UpperArm)
    uint16_t leftForearmBoneIndex;            // 2C2  std::uint16_t  // src: GUESS (confidence: high) (skeleton bone index found by the name Bip01 L ForeArm)
    uint16_t leftHandBoneIndex;               // 2C4  std::uint16_t  // src: GUESS (confidence: high) (skeleton bone index found by the name Bip01 L Hand)
    uint16_t rightUpperArmBoneIndex;          // 2C6  std::uint16_t  // src: GUESS (confidence: high) (skeleton bone index found by the name Bip01 R UpperArm)
    uint16_t rightForearmBoneIndex;           // 2C8  std::uint16_t  // src: GUESS (confidence: high) (skeleton bone index found by the name Bip01 R ForeArm)
    uint16_t rightHandBoneIndex;              // 2CA  std::uint16_t  // src: GUESS (confidence: high) (skeleton bone index found by the name Bip01 R Hand)
    uint32_t unk2CC;                          // 2CC  std::uint32_t
    uint64_t footIkLegs;                      // 2D0  std::uint64_t  // src: GUESS (confidence: medium) (0xD0-byte entries built by InitFootIK, each with bone node indices)
    uint32_t footIkLegCount;                  // 2D8  std::uint32_t  // src: GUESS (confidence: medium) (entry count of the InitFootIK array, loop bound over its records)
    uint32_t unk2DC;                          // 2DC  std::uint32_t
    uint16_t unk2E0;                          // 2E0  std::uint16_t
    uint16_t unk2E2;                          // 2E2  std::uint16_t
    unsigned char _pad_2E4[0x4];
    uint32_t unk2E8;                          // 2E8  std::uint32_t
    unsigned char _pad_2EC[0x4];
    uint64_t unk2F0;                          // 2F0  std::uint64_t
    uint64_t unk2F8;                          // 2F8  std::uint64_t
    uint64_t unk300;                          // 300  std::uint64_t
    uint32_t unk308;                          // 308  std::uint32_t
    unsigned char _pad_30C[0x4];
    uint64_t unk310;                          // 310  std::uint64_t
    uint64_t unk318;                          // 318  std::uint64_t
    uint64_t lastRootPositionX;               // 320  std::uint64_t  // src: GUESS (confidence: medium) (copied from the root node world X, later compared by distance)
    uint32_t lastRootPositionZ;               // 328  std::uint32_t  // src: GUESS (confidence: medium) (copied from the root node world Z, later compared by distance)
    uint32_t unk32C;                          // 32C  std::uint32_t
    uint32_t unk330;                          // 330  std::uint32_t
    uint32_t unk334;                          // 334  std::uint32_t
    uint64_t poseBlendWeight;                 // 338  std::uint64_t  // src: GUESS (confidence: medium) (float, reset to 1.0; weights ragdoll pose against mapped animation pose)
    uint32_t unk340;                          // 340  std::uint32_t
    unsigned char _pad_344[0xC];
    uint64_t shareDataName;                   // 350  std::uint64_t  // src: GUESS (confidence: medium) (string set from Init's name argument or node name; key of the share data map)
    uint64_t shareData;                       // 358  std::uint64_t  // src: GUESS (confidence: medium) (ref-counted object cached by name in a map; holds the skeleton and mappers)
    uint64_t feedbackStartTime;               // 360  std::uint64_t  // src: GUESS (confidence: medium) (set to the timer when feedback starts; elapsed time is measured from it)
    uint64_t feedbackDuration;                // 368  std::uint64_t  // src: GUESS (confidence: high) (timer ticks; ragdoll is disabled once the time since feedbackStartTime exceeds it)
    uint64_t unk370;                          // 370  std::uint64_t
    uint32_t isRagdollEnabled;                // 378  std::uint32_t  // src: GUESS (confidence: medium) (stores the enable flag after constraints are added or removed)
    uint32_t unk37C;                          // 37C  std::uint32_t
    bool unk380;                              // 380
    unsigned char _pad_381[0x3];
    uint8_t unk384;                           // 384  std::uint8_t
    uint8_t unk385;                           // 385  std::uint8_t
    uint8_t hasArms;                          // 386  std::uint8_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (Init stores hasArms, cleared when an arm or hand bone is not found by name)
    unsigned char _pad_387[0x5];
    uint32_t unk38C;                          // 38C  std::uint32_t
    unsigned char _pad_390[0x3];
    uint8_t unk393[1];                        // 393  std::uint8_t [0x1]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint16_t isFullyDynamic;                  // 394  std::uint16_t  // src: GUESS (confidence: medium) (SetFullyDynamic stores its argument; when set, poses are not read from nodes)
    uint8_t unk396;                           // 396  std::uint8_t
    unsigned char _pad_397[0x1];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkRagdollController* Construct_14106c040(NiNode* source /* src: GUESS (low) */, void* actor /* src: GUESS (low) */, void* extra /* src: GUESS (low) */) throw(...); // sub_14106c040
    SKD_METHOD bhkRagdollController* DeletingDtor(unsigned flags /* src: GUESS (medium) */);       // sub_14107b110
    SKD_METHOD void ActivateBodies();                   // sub_141072ae0
    SKD_METHOD void SetDynamicWithoutCollisions();                  // sub_141073500
    SKD_METHOD bhkRagdollController* Construct_141073930(void* src /* src: GUESS (medium) */, unsigned short value /* src: GUESS (low) */); // sub_141073930
    SKD_METHOD void SetFullyDynamic(unsigned char mode /* src: GUESS (medium) */); // sub_141074bc0
    SKD_METHOD void UpdateConstraintsWorld(char enable /* src: GUESS (medium) */); // sub_141076180
    SKD_METHOD unsigned int Init(NiNode* ownerNode /* src: GUESS (medium) */, const char* shareKey /* src: GUESS (medium) */); // sub_141076280
    SKD_METHOD void ResetConstraintMotors();            // sub_1410778d0
    SKD_METHOD unsigned char InitGrabIK();              // sub_1410792c0
    SKD_METHOD void DoRagdollAnimPostPhysics();         // sub_14106ce30
    static SKD_METHOD unsigned int FindBones(BSFadeNode* self /* src: GUESS (medium) */, unsigned long long descWord2 /* src: GUESS (low) */, unsigned long long descWord1 /* src: GUESS (low) */); // sub_14106d6f0
    SKD_METHOD long long ApplyTetheredOffset(void* target__p); // sub_14106df00
    SKD_METHOD void InitFootIK(void* boneNames__p);     // sub_14106fcc0
    SKD_METHOD bool ExtractBipedSetupData(void* setup__p, const char* const* const* thighName); // sub_141071270
    SKD_METHOD void InitPoseMatching(const char* name /* src: GUESS (low) */, short boneNonAccum /* src: GUESS (medium) */, short boneHead /* src: GUESS (medium) */, short boneUpperArm /* src: GUESS (medium) */); // sub_1410723d0
    SKD_METHOD bool IsPoweredRagdoll();                 // sub_141072b50
    SKD_METHOD bool CheckMappersForWarnings();          // sub_1410747e0
    SKD_METHOD void* EnableRagdollConstraints(char flag /* src: GUESS (medium) */); // sub_141074b40
    SKD_METHOD void Destruct_14106c670();               // sub_14106c670
    SKD_METHOD bool* castRay_141071ad0(bool* result /* src: GUESS (high) */, const clib::hkVector4f* from /* src: HAVOK_SDK */, const clib::hkVector4f* to /* src: HAVOK_SDK */, float* hitFraction /* src: HAVOK_SDK */, clib::hkVector4f* normal /* src: HAVOK_SDK */); // sub_141071ad0
    SKD_METHOD void DoGrabIK(const clib::hkQsTransformf* root); // sub_141072160
    SKD_METHOD void UpdateConstraintsWorld_14106d290(bool enable /* src: GUESS (low) */); // sub_14106d290
    SKD_METHOD void Update(const char* poseOverride /* src: GUESS (medium) */, float deltaTime /* src: GUESS (medium) */);   // sub_141075be0
};

static_assert(sizeof(bhkRagdollController) == 0x398, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk08) == 0x08, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk0C) == 0x0C, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk10) == 0x10, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk20) == 0x20, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk30) == 0x30, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk38) == 0x38, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk40) == 0x40, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk4A) == 0x4A, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, ragdollInstance) == 0x50, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, rigidBodyController) == 0x58, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk60) == 0x60, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, rootNode) == 0x68, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk70) == 0x70, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, animationPose) == 0x78, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk80) == 0x80, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, boneTransforms) == 0x88, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, boneTransformCount) == 0x90, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, boneTransformCapacity) == 0x94, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk98) == 0x98, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, boneNodes) == 0xA0, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, boneNodeCount) == 0xB0, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unkF8) == 0xF8, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk100) == 0x100, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk110) == 0x110, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk120) == 0x120, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk130) == 0x130, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk138) == 0x138, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk13C) == 0x13C, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk148) == 0x148, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk150) == 0x150, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk160) == 0x160, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk170) == 0x170, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk180) == 0x180, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk188) == 0x188, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk18C) == 0x18C, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk190) == 0x190, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk194) == 0x194, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk1A0) == 0x1A0, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk1B0) == 0x1B0, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk1C0) == 0x1C0, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk1D0) == 0x1D0, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk1E0) == 0x1E0, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk1F0) == 0x1F0, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk200) == 0x200, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk210) == 0x210, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk220) == 0x220, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk230) == 0x230, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk23C) == 0x23C, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk240) == 0x240, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk248) == 0x248, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk270) == 0x270, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk271) == 0x271, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk280) == 0x280, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk288) == 0x288, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk2B0) == 0x2B0, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk2B1) == 0x2B1, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, leftUpperArmBoneIndex) == 0x2C0, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, leftForearmBoneIndex) == 0x2C2, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, leftHandBoneIndex) == 0x2C4, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, rightUpperArmBoneIndex) == 0x2C6, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, rightForearmBoneIndex) == 0x2C8, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, rightHandBoneIndex) == 0x2CA, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk2CC) == 0x2CC, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, footIkLegs) == 0x2D0, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, footIkLegCount) == 0x2D8, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk2DC) == 0x2DC, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk2E0) == 0x2E0, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk2E2) == 0x2E2, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk2E8) == 0x2E8, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk2F0) == 0x2F0, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk2F8) == 0x2F8, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk300) == 0x300, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk308) == 0x308, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk310) == 0x310, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk318) == 0x318, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, lastRootPositionX) == 0x320, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, lastRootPositionZ) == 0x328, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk32C) == 0x32C, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk330) == 0x330, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk334) == 0x334, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, poseBlendWeight) == 0x338, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk340) == 0x340, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, shareDataName) == 0x350, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, shareData) == 0x358, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, feedbackStartTime) == 0x360, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, feedbackDuration) == 0x368, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk370) == 0x370, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, isRagdollEnabled) == 0x378, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk37C) == 0x37C, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk384) == 0x384, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk385) == 0x385, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, hasArms) == 0x386, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk38C) == 0x38C, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk393) == 0x393, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, isFullyDynamic) == 0x394, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk396) == 0x396, "bhkRagdollController layout");
