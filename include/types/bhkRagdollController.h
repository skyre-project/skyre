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
#include "types/_hk.h"
#include "types/hkaRaycastInterface.h"

struct NiAVObject;
struct bhkPoseArray;
struct hkaFootPlacementIkSolver;
struct hkaPoseMatchingUtility;
struct hkaRagdollInstance;
struct hkaRagdollRigidBodyController;
struct hkaSkeleton;
struct hkaSkeletonMapper;
struct hkpCachingShapePhantom;
struct hkpRigidBody;
struct bhkRagdollController;
namespace havok { struct Pose; }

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

    enum Side { kLeft = 0, kRight = 1 };  // of an arm
    enum LookJointIndex { kBody = 0, kHead = 1 };
    enum DriveMode {  // src: GUESS (confidence: medium) (what Update does with the pose)
        kPowerMotors = 0,
        kSetPose = 1,
        kDriveBodies = 2,
        kPowerMotorsToMatchedPose = 3,  // src: GUESS (confidence: low) (set when a pose was found that is like the one of the bodies)
    };

    struct LookJoint {  // a bone that turns towards a target  // src: GUESS (confidence: medium) (what the code does)
        havok::Pose* pose;              // 00
        float limitAngle;               // 08
        unsigned _pad_C;
        clib::hkVector4f forward;       // 10  in the space of the bone
        clib::hkVector4f limitAxis;     // 20  the middle of the cone, in the space of the bone below
        clib::hkQuaternionf lastRotation;  // 30
        float limits[2];                // 40  how far it goes to both sides, in radians
        short bone;                     // 48  -1: none
        short limitBone;                // 4A  -1: none
        bool hasRotation;               // 4C
        bool isOutOfReach;              // 4D
        unsigned short _pad_4E;
    };
    struct Limb {  // an arm that holds on to a body  // src: GUESS (confidence: medium) (what DoGrabIK does)
        const NiAVObject* body;         // 00  src: SHAPE (its world translation is read)
        float rate;                     // 08  src: GUESS (medium)
        float weight;                   // 0C  src: GUESS (high)
        float position[4];              // 10
        float direction[4];             // 20
        bool isActive;                  // 30  src: GUESS (high)
        bool isEnding;                  // 31  src: GUESS (high)
        unsigned char _pad_32[0xE];
    };
    struct LimbBones {  // 0xFFFF: not found  // src: GUESS (confidence: high) (the names that they are looked up by)
        unsigned short upperArm;        // 00
        unsigned short forearm;         // 02
        unsigned short hand;            // 04
    };
    struct CachedRay {  // src: GUESS (confidence: medium) (castRay keeps its answers here)
        clib::hkVector4f from;          // 00
        clib::hkVector4f to;            // 10
        clib::hkVector4f normal;        // 20
        float fraction;                 // 30  -1: nothing was hit
        unsigned char _pad_34[0xC];
    };
    struct Leg {  // src: GUESS (confidence: medium) (what the foot placement does)
        hkaFootPlacementIkSolver* solver;  // 00
        float verticalError;            // 08
        unsigned char _pad_C[4];
        CachedRay rays[2];              // 10
        clib::hkQsTransformf lastFoot;  // 90
        short ragdollBone;              // C0
        unsigned char _pad_C2[0xE];
    };
    struct FeedbackBones {  // src: SHAPE
        unsigned char _pad_0[0x40];
        clib::BSTArray<unsigned short> bones;  // 40  src: GUESS (confidence: medium) (searched for the index of a bone)
    };
    struct ShareData {  // what all controllers with the same shareDataName use  // src: GUESS (confidence: medium) (what Init puts there)
        void* vtable;                   // 00
        uint32_t referenceCount;        // 08
        unsigned _pad_C;
        hkaSkeleton* ragdollSkeleton;   // 10
        hkaSkeleton* skeleton;          // 18  of the animations
        hkaSkeletonMapper* toRagdollMapper;     // 20
        hkaSkeletonMapper* toAnimationMapper;   // 28
        FeedbackBones* feedbackBones;   // 30  src: GUESS (confidence: medium) (only their bodies become dynamic while the ragdoll is enabled)
        unsigned long long unk38;       // 38
    };

    bool isMotorResetPending;                 // 08  // src: GUESS (confidence: medium) (when set, update resets the constraint motors and clears it)
    float poseMatchError;                     // 0C  // src: GUESS (confidence: medium) (the search for the best pose writes it, compared with a limit)
    int driveMode;                            // 10  // src: GUESS (confidence: medium) (selects setting the pose, driving bodies or powering motors)
    clib::hkQsTransformf worldFromModel;      // 20  // src: GUESS (confidence: medium) (converted node transform used to place the model space pose)
    hkaRagdollInstance* ragdollInstance;      // 50  // src: GUESS (confidence: high) (Init stores the result of createRagdollInstanceFromSkeleton here)
    hkaRagdollRigidBodyController* rigidBodyController;  // 58  // src: GUESS (confidence: high) (holds the new hkaRagdollRigidBodyController; gains written through it)
    havok::Pose* bodyPose;                    // 60  // src: GUESS (confidence: medium) (the pose that looking at a target turns the body in)
    NiAVObject* rootNode;                     // 68  // src: GUESS (confidence: medium) (parent of the collision node found in Init; its world position is tracked)
    unsigned collisionGroup;                  // 70  // src: GUESS (confidence: medium) (castRay puts it into the filter of the ray)
    havok::Pose* animationPose;               // 78  // src: GUESS (confidence: medium) (pose built on the share data skeleton, mapped onto the ragdoll skeleton)
    hkpCachingShapePhantom* phantom;          // 80  // src: GUESS (confidence: high) (castRay casts its ray in it)
    clib::hkArrayOf<clib::hkQsTransformf> boneTransforms;  // 88  // src: GUESS (confidence: medium) (one for each bone of the animation skeleton)
    clib::hkArrayOf<clib::hkQsTransformf>* cachedLocalPose;  // 98  // src: GUESS (confidence: medium) (stored local pose, blended with the new pose later)
    clib::BSTArray<NiAVObject*> boneNodes;    // A0  // src: GUESS (confidence: high) (array filled from the queue that CollectBoneNodes produces)
    clib::hkQuaternionf extraHeadRotation;    // C0  // src: GUESS (confidence: medium) (for the head, once)
    clib::hkVector4f lookTarget;              // D0  // src: GUESS (confidence: medium) (in the world)
    clib::hkVector4f unkE0;                   // E0
    LookJoint lookJoints[2];                  // F0  // src: GUESS (confidence: medium) (body and head)
    int activeLookJoint;                      // 190  // src: GUESS (confidence: medium) (index into them)
    int unk194;                               // 194
    clib::hkQsTransformf unk1A0[2];           // 1A0
    clib::hkQsTransformf headOffset;          // 200  // src: GUESS (confidence: medium) (added to the head's own pose)
    float bodyAngles[2];                      // 230  // src: GUESS (confidence: medium) (of the body to both sides)
    float lookDegreesPerSecond;               // 238  // src: GUESS (confidence: medium) (limits how fast a joint turns)
    int unk23C;                               // 23C
    Limb limbs[2];                            // 240  // src: GUESS (confidence: medium) (by Side)
    LimbBones limbBones[2];                   // 2C0  // src: GUESS (confidence: high) (by Side; found by the names Bip01 L UpperArm and so on)
    int footEndingFrames;                     // 2CC  // src: GUESS (confidence: medium) (counts while the foot placement ends)
    clib::hkArrayOf<Leg> footIkLegs;          // 2D0  // src: GUESS (confidence: medium) (entries built by InitFootIK)
    unsigned short currentRay;                // 2E0  // src: GUESS (confidence: medium) (the ray of the leg that castRay is asked for)
    unsigned short currentLeg;                // 2E2  // src: GUESS (confidence: medium)
    float bodyHeight;                         // 2E4  // src: GUESS (confidence: medium) (how far the body is moved up)
    float raycastDistanceDown;                // 2E8  // src: GUESS (confidence: medium) (given to the solver of each leg)
    hkaPoseMatchingUtility* poseMatching;     // 2F0  // src: GUESS (confidence: medium) (made by InitPoseMatching)
    clib::BSFixedString poseArrayName;        // 2F8  // src: GUESS (confidence: medium) (key that the poses are looked up by)
    bhkPoseArray* poseArray;                  // 300  // src: GUESS (confidence: medium) (the poses to compare with; reference counted)
    unsigned currentPoseIndex;                // 308  // src: GUESS (confidence: medium) (last matched pose, compared with the new best one)
    long long lastPoseMatchTime;              // 310  // src: GUESS (confidence: medium) (timer ticks, set after each comparison)
    long long poseMatchInterval;              // 318  // src: GUESS (confidence: medium) (timer ticks until the next one)
    clib::NiPoint3 lastRootPosition;          // 320  // src: GUESS (confidence: medium) (copied from the root node's world translation, later compared by distance)
    float maxRootDistance;                    // 32C  // src: GUESS (confidence: medium) (a longer way of the root node starts a comparison early)
    float poseMatchIntervalMs;                // 330  // src: GUESS (confidence: medium) (multiplied with the timer's ticks per millisecond)
    int pendingPoseIndex;                     // 334  // src: GUESS (confidence: medium) (requested pose, minus one when there is none)
    float poseBlendWeight;                    // 338  // src: GUESS (confidence: medium) (reset to 1.0; weights ragdoll pose against mapped animation pose)
    float feedbackGain;                       // 33C  // src: GUESS (confidence: medium) (weight while the feedback blends in)
    int unk340;                               // 340
    unsigned char _pad_344[0xC];
    clib::BSFixedString shareDataName;        // 350  // src: GUESS (confidence: medium) (string set from Init's name argument or node name; key of the share data map)
    ShareData* shareData;                     // 358  // src: GUESS (confidence: medium) (ref-counted object cached by name in a map; holds the skeleton and mappers)
    long long feedbackStartTime;              // 360  // src: GUESS (confidence: medium) (set to the timer when feedback starts; elapsed time is measured from it)
    long long feedbackDuration;               // 368  // src: GUESS (confidence: high) (timer ticks; ragdoll is disabled once the time since feedbackStartTime exceeds it)
    bool unk370;                              // 370
    bool isInitialized;                       // 371  // src: GUESS (confidence: medium) (set by Init; the other parts do nothing without it)
    bool unk372;                              // 372
    bool isPoseSetForced;                     // 373  // src: GUESS (confidence: medium) (forces setting the pose for one update, then cleared)
    bool unk374;                              // 374
    bool isControllerResetPending;            // 375  // src: GUESS (confidence: medium) (set after a direct pose set; controller reset next update)
    bool unk376;                              // 376
    bool unk377;                              // 377
    bool isRagdollEnabled;                    // 378  // src: GUESS (confidence: medium) (stores the enable flag after constraints are added or removed)
    bool isPoseMatchingAvailable;             // 379  // src: GUESS (confidence: medium) (the poses fit the skeleton's bones)
    bool unk37A;                              // 37A
    bool isPoseMatchingActive;                // 37B  // src: GUESS (confidence: medium) (UpdateTargetTracking is only called when set)
    bool isFootBlended;                       // 37C  // src: GUESS (confidence: medium) (with the foot of the frame before; the normal of the ground is kept)
    bool hasFootEnds;                         // 37D  // src: GUESS (confidence: medium) (an own placement for the end of the foot)
    bool isFirstFootFrame;                    // 37E  // src: GUESS (confidence: medium) (there is no frame before)
    bool isOnLowerFoot;                       // 37F  // src: GUESS (confidence: medium) (the body goes down until the lower foot stands)
    bool hasFootIk;                           // 380  // src: GUESS (confidence: medium) (InitFootIK found all bones)
    bool unk381;                              // 381
    bool isFootIkEnding;                      // 382  // src: GUESS (confidence: medium) (counts footEndingFrames, then isFootIkOn is cleared)
    bool isFootIkOn;                          // 383  // src: GUESS (confidence: medium)
    bool isFootIkReset;                       // 384  // src: GUESS (confidence: medium) (the feet are placed at once, cleared after the update)
    bool usePhantom;                          // 385  // src: GUESS (confidence: medium) (castRay asks the phantom and not the world)
    bool hasArms;                             // 386  // src: GUESS (confidence: high) (Init stores hasArms, cleared when an arm or hand bone is not found by name)
    bool unk387;                              // 387
    bool isGrabbing;                          // 388  // src: GUESS (confidence: medium) (DoGrabIK is called while set and clears it when no limb is active)
    bool isTargetBehind;                      // 389  // src: GUESS (confidence: medium)
    bool unk38A;                              // 38A
    bool isHeadReturning;                     // 38B  // src: GUESS (confidence: medium) (the head comes back from a turn that it shared with the body)
    bool unk38C;                              // 38C
    bool hasHeadArrived;                      // 38D  // src: GUESS (confidence: medium)
    bool unk38E;                              // 38E
    bool unk38F;                              // 38F
    bool isLookEnding;                        // 390  // src: GUESS (confidence: medium) (looks ahead again and then stops)
    bool isLooking;                           // 391  // src: GUESS (confidence: medium)
    bool unk392;                              // 392
    bool hasBodyJoint;                        // 393  // src: GUESS (confidence: medium) (the body helps the head)
    bool isFullyDynamic;                      // 394  // src: GUESS (confidence: medium) (SetFullyDynamic stores its argument; when set, poses are not read from nodes)
    bool unk395;                              // 395
    bool unk396;                              // 396

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkRagdollController* Construct_14106c040(NiNode* source /* src: GUESS (low) */, void* actor /* src: GUESS (low) */, void* extra /* src: GUESS (low) */) throw(...); // sub_14106c040
    __declspec(noinline) bhkRagdollController* DeletingDtor(unsigned flags /* src: GUESS (medium) */);       // sub_14107b110
    SKD_METHOD void ActivateBodies();                   // sub_141072ae0
    SKD_METHOD void SetFullyDynamic(bool mode /* src: GUESS (medium) */); // sub_141074bc0
    SKD_METHOD void UpdateConstraintsWorld(bool enable /* src: GUESS (medium) */); // sub_141076180
    SKD_METHOD unsigned int Init(NiNode* ownerNode /* src: GUESS (medium) */, const char* shareKey /* src: GUESS (medium) */); // sub_141076280
    SKD_METHOD unsigned char InitGrabIK();              // sub_1410792c0
    SKD_METHOD void DoRagdollAnimPostPhysics();         // sub_14106ce30
    static SKD_METHOD unsigned int FindBones(BSFadeNode* self /* src: GUESS (medium) */, unsigned long long descWord2 /* src: GUESS (low) */, unsigned long long descWord1 /* src: GUESS (low) */); // sub_14106d6f0
    SKD_METHOD long long ApplyTetheredOffset(void* target__p); // sub_14106df00
    SKD_METHOD void InitFootIK(void* boneNames__p);     // sub_14106fcc0
    SKD_METHOD bool ExtractBipedSetupData(void* setup__p, const char* const* const* thighName); // sub_141071270
    SKD_METHOD void InitPoseMatching(const char* name /* src: GUESS (low) */, short boneNonAccum /* src: GUESS (medium) */, short boneHead /* src: GUESS (medium) */, short boneUpperArm /* src: GUESS (medium) */); // sub_1410723d0
    SKD_METHOD bool IsPoweredRagdoll();                 // sub_141072b50
    SKD_METHOD bool CheckMappersForWarnings();          // sub_1410747e0
    SKD_METHOD void EnableRagdollConstraints(bool flag /* src: GUESS (medium) */); // sub_141074b40
    SKD_METHOD void Destruct_14106c670();               // sub_14106c670
    SKD_METHOD bool* castRay_141071ad0(bool* result /* src: GUESS (high) */, const clib::hkVector4f* from /* src: HAVOK_SDK */, const clib::hkVector4f* to /* src: HAVOK_SDK */, float* hitFraction /* src: HAVOK_SDK */, clib::hkVector4f* normal /* src: HAVOK_SDK */) throw(...); // sub_141071ad0
    SKD_METHOD void DoGrabIK(const clib::hkQsTransformf* root); // sub_141072160
    SKD_METHOD void UpdateConstraintsWorld_14106d290(bool enable /* src: GUESS (low) */); // sub_14106d290
    SKD_METHOD void Update(const char* poseOverride /* src: GUESS (medium) */, float deltaTime /* src: GUESS (medium) */);   // sub_141075be0
};

static_assert(sizeof(bhkRagdollController) == 0x3A0, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, ragdollInstance) == 0x50, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, boneTransforms) == 0x88, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, boneNodes) == 0xA0, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, lookJoints) == 0xF0, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, activeLookJoint) == 0x190, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, headOffset) == 0x200, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, limbs) == 0x240, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, limbBones) == 0x2C0, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, footIkLegs) == 0x2D0, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, poseMatching) == 0x2F0, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, lastPoseMatchTime) == 0x310, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, lastRootPosition) == 0x320, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, shareDataName) == 0x350, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, isInitialized) == 0x371, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, isRagdollEnabled) == 0x378, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, hasFootIk) == 0x380, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, isGrabbing) == 0x388, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, isLooking) == 0x391, "bhkRagdollController layout");
static_assert(offsetof(bhkRagdollController, unk396) == 0x396, "bhkRagdollController layout");
static_assert(sizeof(bhkRagdollController::LookJoint) == 0x50, "LookJoint layout");
static_assert(sizeof(bhkRagdollController::Limb) == 0x40, "Limb layout");
static_assert(sizeof(bhkRagdollController::LimbBones) == 0x6, "LimbBones layout");
static_assert(sizeof(bhkRagdollController::CachedRay) == 0x40, "CachedRay layout");
static_assert(sizeof(bhkRagdollController::Leg) == 0xD0, "Leg layout");
static_assert(sizeof(bhkRagdollController::ShareData) == 0x40, "ShareData layout");
