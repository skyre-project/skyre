// bhkCharProxyController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharProxyController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkCharProxyController.cpp.
#include "types/bhkSerializable.h"
#include "types/NiRefObject.h"
#include "types/hkpRigidBody.h"
#include "types/ahkpCharacterProxy.h"
#include "types/bhkCachingShapePhantom.h"
#include "types/bhkICharOrientationController.h"
#include <windows.h>
#include <intrin.h>
#include <new>
#include "types/CharacterCollisionHandler.h"
#include "types/bhkShape.h"
#include "types/bhkCollisionFilter.h"
#include "types/bhkCharProxyController.h"
#include <xmmintrin.h>
#include "types/hkpMotion.h"
#include "skd_ints.h"
#include "game_memory.h"
#include "havok_simd.h"
#include "types/bhkCharacterController.h"
#include "types/hkpCapsuleShape.h"
#include "types/hkpListShape.h"
#include "types/hkpListShape__ChildInfo.h"
#include "types/hkpRootCdPoint.h"
#include "types/hkpShapePhantom.h"
#include "types/hkpSimplexSolverInput.h"
#include "types/hkpSurfaceConstraintInfo.h"
#include "global_names.h"  // global names

namespace {
// Struct_bhkShape_referencedObject: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_bhkShape_referencedObject {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
}

extern "C" void* vtbl_141a89318[];
extern "C" void* vtbl_141a89540[];
extern "C" void* vtbl_141a89578[];
extern "C" int DAT_1420d2430;
extern "C" void* DAT_1420d2438;
extern "C" unsigned int DAT_1420d24d8;
extern "C" volatile unsigned long DAT_143338748;
extern "C" volatile long DAT_14333874c;
extern "C" void hkpCharacterProxy_removeCharacterProxyListener(void* owner /* src: GUESS (low) */, void* listener /* src: GUESS (low) */);  // 140b9e470
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void bhkWorld_LockForWrite(char* obj /* src: GUESS (low) */);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* obj /* src: GUESS (low) */);  // 14104fd00
extern "C" void** bhkCharacterController_dtor_63c10(void** base /* src: GUESS (low) */);  // 141063c10
extern "C" void* bhkCharProxyController_GetWorldImpl(char* self);  // 1410987c0
extern "C" void** bhkCharacterProxy_dtor_de5d0(void** self);  // 1410de5d0
namespace {

// Spin lock on DAT_14333874c with recursion by owner thread id in DAT_143338748.
__forceinline bool TryLock14333874c() {
    bool r = _InterlockedCompareExchange(&g_bhkCharProxyController_int, 1, 0) == 0;
    _ReadWriteBarrier();
    return r;
}

__forceinline void Lock143338748() {
    DWORD tid = GetCurrentThreadId();
    _mm_lfence();
    if (g_bhkCharProxyController_data_3 == tid) {
        _InterlockedIncrement(&g_bhkCharProxyController_int);
    } else {
        unsigned int spins = 0;
        if (!TryLock14333874c()) {
            _mm_pause();
            if (!TryLock14333874c()) {
                do {
                    ++spins;
                    for (;;) {
                        Sleep(spins >= 0x2710 ? 1 : 0);
                        if (TryLock14333874c())
                            goto locked;
                        if (spins < 0x2710)
                            break;
                    }
                } while (true);
            }
        locked:
            _mm_lfence();
        }
        g_bhkCharProxyController_data_3 = tid;
        _mm_sfence();
    }
}

__forceinline void Unlock143338748() {
    _mm_lfence();
    if (g_bhkCharProxyController_data_3 == GetCurrentThreadId()) {
        if (g_bhkCharProxyController_int == 1) {
            g_bhkCharProxyController_data_3 = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&g_bhkCharProxyController_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_bhkCharProxyController_int);
        }
    }
}

struct Base0 {
    void* vtbl;
    void* pad;
    __forceinline ~Base0() {
        vtbl = vtbl_141a89318;
    }
};

struct Base10 {
    void* vtbl;
    char pad[0x328];
    __forceinline ~Base10() {
        bhkCharacterController_dtor_63c10(&vtbl);
    }
};

struct Member340 {
    void* vtbl;
    void* unk348;
    void* unk350;
    char pad[0x248];
    __forceinline ~Member340() {
        bhkCharacterProxy_dtor_de5d0(&vtbl);
    }
};

struct RefPtr5A0 {
    char* p;
    __forceinline ~RefPtr5A0() {
        char* c = p;
        if (c && _InterlockedExchangeAdd((volatile long*)(c + 8), -1) == 1) {
            ((NiRefObject*)c)->DeleteThis();
        }
    }
};

struct Controller : Base0, Base10 {
    Member340 m340;
    RefPtr5A0 m5a0;

    __forceinline ~Controller() {
        this->Base0::vtbl = vtbl_141a89540;
        this->Base10::vtbl = vtbl_141a89578;

        Lock143338748();

        // Remove this controller from the global registry array.
        int foundIdx = -1;
        unsigned int count = g_bhkCharProxyController_BSTArrayBase;
        unsigned int i = 0;
        if (count != 0) {
            void** basePtr = &g_bhkCharProxyController_data_2;
            void** heapPtr = (void**)g_bhkCharProxyController_data_2;
            int cap = g_bhkCharProxyController_data;
            size_t offset = 0;
            do {
                if (foundIdx != -1)
                    break;
                void** arr = (cap < 0) ? basePtr : heapPtr;  // src: GUESS (medium) inline/heap storage pick
                foundIdx = i;
                if (*(Controller**)((char*)arr + offset) != this)
                    foundIdx = -1;
                ++i;
                offset += 8;
            } while (i < count);

            if (foundIdx != -1) {
                unsigned int rem = count - foundIdx - 1;
                unsigned int moveCount = 1;
                if (rem < 1)
                    moveCount = rem;
                char* arr = (cap < 0) ? (char*)&g_bhkCharProxyController_data_2 : (char*)heapPtr;  // src: GUESS (medium) inline/heap storage pick
                BSTArrayBase_MoveItems(&g_bhkCharProxyController_BSTArrayBase, arr, foundIdx, count - moveCount, moveCount, 8);
                --g_bhkCharProxyController_BSTArrayBase;
            }
        }

        Unlock143338748();

        void* b10 = &this->Base10::vtbl;
        if (((void* (*)(void*))(*(const bhkCharacterController_vtbl**)b10)->GetWorldImpl)(b10)) {  // class: GUESS (confidence: low) (read, not recorded)
            void* owner = this->m340.unk350;  // src: GUESS (low) passed as first arg to sub_140b9e470
            if (owner) {
                char* prevRoot = nullptr;  // src: GUESS (low) remembered for cleanup after sub_140b9e470
                void* m340p = &this->m340.vtbl;
                char* root = (char*)((bhkSerializable*)m340p)->GetWorld1();  // src: GUESS (low)
                if (root) {
                    char* rootChild = *(char**)(root + 0x430);  // src: GUESS (low)
                    if (rootChild) {
                        char* rootChildNext = (char*)((bhkSerializable*)rootChild)->GetWorld2();  // src: GUESS (low)
                        prevRoot = rootChildNext;
                        if (rootChildNext) {
                            char* nodeObj = *(char**)(rootChildNext + 0x430);  // src: GUESS (low)
                            if (nodeObj)
                                bhkWorld_LockForWrite(nodeObj);
                        }
                    }
                }
                hkpCharacterProxy_removeCharacterProxyListener(owner, this);
                if (prevRoot) {
                    char* prevObj = *(char**)(prevRoot + 0x430);  // src: GUESS (low)
                    if (prevObj)
                        bhkWorld_UnlockForWrite(prevObj);
                }
            }
        }
    }
};

}
// sub_141097430  name: bhkCharProxyController::~bhkCharProxyController  // src: FO4_PDB (??1bhkCharProxyController@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 3.4 above the next one)
// sub_141097430: bhkCharProxyController::~bhkCharProxyController
void bhkCharProxyController::Destruct() {
    SKD_FN(141097430);
    Controller* self = (Controller*)this;
    self->Controller::~Controller();
}

extern "C" void bhkCharacterController_Reset(void* controller);  // 141065ed0: ResetSupportState
extern "C" void sub_141066110(void* controller, hkpRigidBody* body);  // SetSupportBody
extern "C" bool bhkCharacterController_IsHurtfulBody(hkpRigidBody* body);  // 141066970: IsHurtfulBody
extern "C" void bhkCharacterController_ProcessHurtfulBody(void* controller, hkpRigidBody* body, const hkpRootCdPoint* contact);  // 141066c60: ProcessHurtfulBody
extern "C" bhkCharacterController* sub_1410669d0(void* worldObject);  // the controller a proxy or body belongs to
extern "C" long long bhkCharacterController_HandleBumpedCharacter(void* controller, bhkCharacterController* other, const hkpRootCdPoint* contact);  // 141066f50: push the other character
extern "C" bool bhkCharacterController_IsStep(void* controller, const hkpRootCdPoint* contact);  // 141067e90: ValidateContactPoint: steep, but can be stepped on
extern "C" void bhkCharacterController_SetSupportMaterial(void* controller, const hkpRootCdPoint* contact);  // 141067d50: remember the ground's collision filter
extern "C" unsigned int hkpCharacterContext_getState(const void* characterContext);  // 140b97880: hkpCharacterContext: the current state
extern "C" bool IsDynamicMotionType(const unsigned int* motionType);  // 14105a590: can a body with this motion type be moved?
extern "C" float bhkRigidBody_GetInverseMass(const hkpMotion* motion);  // 140b4f4b0: its mass
extern "C" void hkVector4_setTransformedPos_a71c0(__m128* to, const hkMotionState* transform, const __m128* point);  // 140aa71c0
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" CharacterCollisionHandler* DAT_14324f0a0;
extern "C" const __m128 DAT_143337700;  // the zero vector
extern "C" const float DAT_1420d1978;  // lighter loose bodies do not stop a character; 95

namespace {

enum CollisionLayer {  // src: COMMONLIB (COL_LAYER)
    kLayerAnimStatic = 2,
    kLayerClutter = 4,
    kLayerProjectile = 6,
    kLayerProps = 10,
    kLayerTrap = 14,
    kLayerCharController = 30,
};

enum ControllerFlag : unsigned int {  // names src: GUESS (confidence: low) (from what this function does with them)
    kOnStep = 0x4,
    kSlidesOnSlopes = 0x8,
    kTouchesFoot = 0x20,
    kSupported = 0x200,
    kStateUnchanged = 0x400,
    kClimbsSlopes = 0x800,
    kKeepsStepFriction = 0x1800,
    kTracksSupportBody = 0x10000,
    kChecksFeet = 0x80000,
    kTakesDamageFromBodies = 0x200000,
    kNoObstacle = 0x8000000,  // others walk through this character
    kTouchesAnimStatic = 0x20000000,
};

constexpr unsigned int kCharacterAllocationTag = 0x32;
constexpr unsigned char kWorldObjectIsEntity = 1;  // hkpWorldObject::BroadPhaseType
constexpr unsigned int kMotionKeyframed = 4;  // hkpMotion::MotionType
constexpr unsigned int kMotionFixed = 5;
constexpr unsigned int kShapeCapsule = 5;  // hkpShapeType
constexpr unsigned int kShapeList = 9;
constexpr float kAnimStaticDownFriction = 0.577f;  // tan(30 degrees)
constexpr float kGroundDownFriction = 10.0f * kAnimStaticDownFriction;
constexpr float kMinSupportSlope = 0.2f;
constexpr int kMaxAddedWalls = 4;

struct ShapeContainer {  // the second base of hkpListShape
    virtual ~ShapeContainer();
    virtual int GetNumChildShapes() const;
};

struct CharacterContext {  // hkpCharacterContext
    unsigned char unk00[0x20];
    unsigned int currentState;          // 20
    unsigned int previousState;         // 24
};

struct Contact {
    const hkpRootCdPoint* point;
    hkpSurfaceConstraintInfo* constraint;
    hkpRigidBody* body;  // null if the other object is no rigid body
    unsigned int layer;
    __m128 normal;
    float slope;  // upward part of the contact's normal
    bool addsWall;  // if it is no support: a vertical plane keeps the character from being pushed up
};

struct FeetCheck {
    bool enabled;
    float reachSquared;
    __m128 feet[2];
};

__forceinline __m128 NormalizedUnlessZero(__m128 v) {
    float lengthSquared = hksimd::Dot3(v, v);
    return 0.0f - lengthSquared < 0.0f ? hksimd::Scale(v, hksimd::FastReciprocalSqrt(lengthSquared)) : v;
}

__forceinline void RemoveUpwardPart(hkpSurfaceConstraintInfo* constraint) {
    constraint->plane.z = 0.0f;
    hksimd::Vec(constraint->plane) = NormalizedUnlessZero(hksimd::Vec(constraint->plane));
}

__forceinline hkpRigidBody* RigidBodyOf(hkpCollidable* collidable) {
    if (collidable->broadPhaseHandle.type != kWorldObjectIsEntity)
        return nullptr;
    return (hkpRigidBody*)((char*)collidable + collidable->ownerOffset);
}

__forceinline bool CanBeMoved(const hkpRigidBody* body) {
    unsigned int motionType = body->motion.type;
    return IsDynamicMotionType(&motionType);
}

// The character's shape is a list whose second and third child are capsules, the feet. Their lower ends in the world:
__forceinline void FindFeet(const bhkCharProxyController* self, FeetCheck& check) {
    const hkpShapePhantom* phantom = (const hkpShapePhantom*)self->cachingShapePhantom->referencedObject;
    if (!phantom || !self->shapes[0])
        return;
    const hkpListShape* list = (const hkpListShape*)self->shapes[0]->referencedObject;
    if (!list || list->type != kShapeList || ((const ShapeContainer*)&((Struct_bhkShape_referencedObject*)list)->unk20[0])->GetNumChildShapes() != 3)
        return;
    const hkpCapsuleShape* capsule = nullptr;
    for (int i = 0; i < 2; ++i) {
        capsule = (const hkpCapsuleShape*)((const hkpListShape__ChildInfo*)list->childInfo.data)[1 + i].shape;
        if (!capsule || capsule->type != kShapeCapsule)
            return;
        clib::hkVector4f end = capsule->vertexA;
        end.z += capsule->radius;
        hkVector4_setTransformedPos_a71c0(&check.feet[i], &phantom->motionState, &hksimd::Vec(end));
    }
    check.enabled = true;
    check.reachSquared = capsule->radius * capsule->radius * (0.333f * 0.333f);  // a third of the radius
}

__forceinline bool TouchesFoot(const FeetCheck& check, const hkpRootCdPoint* contact) {
    __m128 position = hksimd::Vec(contact->contact.position);
    for (int i = 0; i < 2; ++i) {
        __m128 distance = _mm_sub_ps(position, check.feet[i]);
        if (hksimd::Dot3(distance, distance) < check.reachSquared)
            return true;
    }
    return false;
}

// Contact with something that is no rigid body. Never a support.
__forceinline void HandleOtherObject(const bhkCharProxyController* self, const Contact& contact) {
    hkpSurfaceConstraintInfo* constraint = contact.constraint;
    bool isSensor = bhkCollisionFilter_pInstance->sensorField >> (contact.layer & 63) & 1;
    bool hasNoVelocity = isSensor || (contact.layer == kLayerTrap && self->flags & kTracksSupportBody);
    if (!hasNoVelocity && contact.layer == kLayerCharController) {
        hkpCollidable* collidable = contact.point->rootCollidableB;
        bhkCharacterController* other = sub_1410669d0((char*)collidable + collidable->ownerOffset);
        if (other && other->flags & kNoObstacle) {
            hksimd::Vec(constraint->plane) = _mm_setzero_ps();
            hasNoVelocity = true;
        } else {
            RemoveUpwardPart(constraint);
        }
    }
    if (hasNoVelocity)
        hksimd::Vec(constraint->velocity) = _mm_setzero_ps();
}

// Loose things are walked on as if they were flat, and light clutter does not hold the character up.
__forceinline void HandleLooseBody(const bhkCharProxyController* self, Contact& contact) {
    hkpSurfaceConstraintInfo* constraint = contact.constraint;
    bool isProp = contact.layer == kLayerProps;
    if (!isProp && bhkRigidBody_GetInverseMass(&contact.body->motion) < g_TES_ctor_float_4) {
        hksimd::Vec(constraint->plane) = _mm_setzero_ps();
        hksimd::Vec(constraint->velocity) = _mm_setzero_ps();
    }
    if (!(self->flags & kTracksSupportBody)) {
        contact.normal = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);
        contact.slope = 1.0f;
        if (isProp) {
            constraint->dynamicFriction = 0.0f;
            hksimd::Vec(constraint->velocity) = _mm_setzero_ps();
        }
    }
    contact.addsWall = false;
}

__forceinline void HandleCharacter(bhkCharProxyController* self, const Contact& contact) {
    bhkCharacterController* other = sub_1410669d0(contact.body);
    if (!other)
        return;
    void* controller = &self->__vftable_bhkCharacterController_;
    RemoveUpwardPart(contact.constraint);
    bhkCharacterController_HandleBumpedCharacter(controller, other, contact.point);
    if (CharacterCollisionHandler* handler = bhkCharacterCollisionHandler_pInstance) {
        typedef void (*OnCollision)(CharacterCollisionHandler*, void*, bhkCharacterController*);
        ((void (*)(CharacterCollisionHandler*, void*, bhkCharacterController*))(*(const CharacterCollisionHandler_vtbl**)handler)->HandleCharacterCollision)(handler, controller, other);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}

__forceinline void NoteUnchangedState(bhkCharProxyController* self) {
    const CharacterContext* context = (const CharacterContext*)&self->context;
    unsigned int previous = context->previousState;
    if (hkpCharacterContext_getState(context) == previous)
        self->flags |= kStateUnchanged;
}

// A copy of the constraint without its upward part, behind the others.
__forceinline void AddWall(hkpSimplexSolverInput* input, const hkpSurfaceConstraintInfo& from) {
    hkpSurfaceConstraintInfo& wall = input->constraints[input->numConstraints];
    __m128 plane = hksimd::Vec(from.plane);
    hksimd::Vec(wall.plane) = plane;
    hksimd::Vec(wall.velocity) = _mm_setzero_ps();
    wall.staticFriction = from.staticFriction;
    wall.extraUpStaticFriction = from.extraUpStaticFriction;
    wall.extraDownStaticFriction = from.extraDownStaticFriction;
    wall.dynamicFriction = from.dynamicFriction;
    wall.priority = from.priority;
    wall.plane.z = 0.0f;
    plane = hksimd::Vec(wall.plane);
    hksimd::Vec(wall.plane) = hksimd::Scale(plane, hksimd::FastReciprocalSqrt(hksimd::Dot3(plane, plane)));
    ++input->numConstraints;
}

}  // namespace

// sub_1410976a0  name: bhkCharProxyController::processConstraintsCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkpCharacterProxyListener; Havok's name for it; CommonLib: ProcessConstraintsCallback)
// Havok has made one surface constraint for each contact of the character and is about to solve them. This adjusts them
// (loose things, traps, other characters, steps), adds vertical walls for slopes that are too steep, and works out
// whether and in which direction the ground supports the character.
void bhkCharProxyController::processConstraintsCallback(void* /*proxy*/, void* manifold, char* solverInput) {
    SKD_FN(1410976a0);
    using namespace hksimd;
    const clib::hkArrayOf<hkpRootCdPoint>& contacts = *(const clib::hkArrayOf<hkpRootCdPoint>*)manifold;
    hkpSimplexSolverInput* input = (hkpSimplexSolverInput*)solverInput;
    void* controller = &this->__vftable_bhkCharacterController_;
    __m128& supportNormal = (__m128&)this->supportNorm;
    game::AllocationTag tag(kCharacterAllocationTag);

    bhkCharacterController_Reset(controller);
    supportNormal = _mm_setzero_ps();
    this->flags &= ~kOnStep;
    if (this->flags & kTracksSupportBody)
        sub_141066110(controller, nullptr);
    this->supportCount = 0;  // number of supports
    supportNormal = bhkCharacterController_UpVecSC;

    FeetCheck feet = {};
    if ((this->flags & (kChecksFeet | kTouchesFoot)) == kChecksFeet)
        FindFeet(this, feet);

    int addedWalls = 0;
    unsigned int supportsWithWall = 0;
    bool hasSupport = false;
    bool touchesAnimStatic = false;
    int count = input->numConstraints < contacts.size ? input->numConstraints : contacts.size;
    for (int i = 0; i < count; ++i) {
        Contact contact;
        contact.constraint = &input->constraints[i];
        contact.point = (const hkpRootCdPoint*)contacts.data + i;
        hkpCollidable* collidable = contact.point->rootCollidableB;
        contact.body = RigidBodyOf(collidable);
        unsigned int filterInfo = collidable->broadPhaseHandle.collisionFilterInfo;
        constexpr unsigned int kHurtful = kTakesDamageFromBodies | kTracksSupportBody;
        if ((this->flags & kHurtful) == kHurtful && bhkCharacterController_IsHurtfulBody(contact.body))
            bhkCharacterController_ProcessHurtfulBody(controller, contact.body, contact.point);
        contact.layer = filterInfo & 0x7F;
        touchesAnimStatic |= contact.layer == kLayerAnimStatic;
        contact.addsWall = !(this->flags & kClimbsSlopes);
        contact.slope = Z(Vec(contact.point->contact.separatingNormal));
        contact.normal = Vec(contact.constraint->plane);

        if (!contact.body) {
            HandleOtherObject(this, contact);
            continue;
        }
        if (contact.layer == kLayerCharController) {
            HandleCharacter(this, contact);
            continue;
        }
        bool mayBeLoose = (contact.layer >= kLayerClutter && contact.layer <= kLayerProjectile) || contact.layer == kLayerProps;
        if (contact.layer == kLayerAnimStatic) {
            unsigned int motionType = contact.body->motion.type;
            if (motionType == kMotionKeyframed || motionType == kMotionFixed)
                contact.constraint->extraDownStaticFriction = kAnimStaticDownFriction;
        } else if (mayBeLoose && CanBeMoved(contact.body)) {
            HandleLooseBody(this, contact);
        } else if ((!mayBeLoose || contact.layer == kLayerProps) && feet.enabled && !(this->flags & kTouchesFoot) && TouchesFoot(feet, contact.point)) {
            this->flags |= kTouchesFoot;
        }

        if (!(contact.slope >= 0.0f))
            continue;
        if (contact.slope >= (float&)this->maxSlope) {  // flat enough to stand on (both are cosines)
            if (!(this->flags & kTracksSupportBody)) {
                typedef void (*OnGround)(bhkICharOrientationController*, const hkpRootCdPoint*);
                ((void (*)(bhkICharOrientationController*, const hkpRootCdPoint*))(*(const bhkICharOrientationController_vtbl**)this->orientationCtrl)->AddToClosestSupportImpl)(this->orientationCtrl, contact.point);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            NoteUnchangedState(this);
            if (!(this->flags & kSlidesOnSlopes))
                contact.constraint->extraDownStaticFriction = kGroundDownFriction;
        } else if (bhkCharacterController_IsStep(controller, contact.point)) {
            if (!this->noStairFixup) {
                if (!(this->flags & kKeepsStepFriction))
                    contact.constraint->dynamicFriction = 0.0f;
                this->flags |= kOnStep;
                NoteUnchangedState(this);
                contact.normal.m128_f32[2] = 1.0f;
                contact.normal = Scale(contact.normal, FastReciprocalSqrt(Dot3(contact.normal, contact.normal)));
                Vec(contact.constraint->plane) = contact.normal;
            }
        } else {
            bool isSupport = (!contact.addsWall && !(this->flags & kClimbsSlopes)) || contact.slope >= kMinSupportSlope;
            if (addedWalls < kMaxAddedWalls && contact.addsWall) {
                AddWall(input, *contact.constraint);
                ++addedWalls;
                if (isSupport)
                    ++supportsWithWall;
            }
            if (!isSupport)
                continue;
        }

        this->flags |= kSupported;
        ++this->supportCount;
        bhkCharacterController_SetSupportMaterial(controller, contact.point);
        supportNormal = hasSupport ? _mm_add_ps(contact.normal, supportNormal) : contact.normal;
        hasSupport = true;
        if (this->flags & kTracksSupportBody)
            sub_141066110(controller, contact.body);
    }

    if (touchesAnimStatic)
        this->flags |= kTouchesAnimStatic;
    else
        this->flags &= ~kTouchesAnimStatic;
    this->hasOnlySteepSupport = this->supportCount == supportsWithWall;  // supported by nothing but steep slopes
    supportNormal = NormalizedUnlessZero(supportNormal);
}
