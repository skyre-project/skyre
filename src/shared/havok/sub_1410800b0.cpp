// name: WeaponObject::Constrain  // src: LE_MAP (?Constrain@WeaponObject@@SAX_NVCFilter@@PAVNiAVObject@@20@Z, matched within its source file (tools: small pool), confidence: medium: score 14.2, gap 14.2)
// Hangs the body of one node on the body of another by a hinge that hardly moves, in the other's world and collision group.
#include "bhk_ragdoll_nodes.h"
#include "game_memory.h"
#include "global_names.h"  // global names

using ragdoll::SceneNode;

namespace {
constexpr unsigned kConstraintTag = 0x45;
enum MotionType { kDynamicMotion = 1, kKeyframedMotion = 4, kNoBodyMotion = 5 };  // hkpMotion::MotionType  src: HAVOK_SDK

struct HavokWorldObject {  // hkpWorldObject  src: SHAPE
    unsigned char _pad_0[0x10];
    void* world;                      // 010
    unsigned long long unk18;
    unsigned char collidable[0x2C];   // 020
    unsigned collisionFilterInfo;     // 04C
    unsigned char _pad_50[0x110];
    unsigned char motionType;         // 160
    unsigned char _pad_161[0xF];
    clib::hkTransformf transform;     // 170
};
static_assert(sizeof(HavokWorldObject) == 0x1B0, "hkpRigidBody prefix layout");

struct Collidable {
    unsigned char _pad_0[0x2C];
    unsigned filterInfo;  // 2C
};
struct World {  // bhkWorld  src: SHAPE
    unsigned char _pad_0[0x430];
    void* unk430;
};
#define SLOTS8(n) virtual void vf##n##0(); virtual void vf##n##1(); virtual void vf##n##2(); virtual void vf##n##3(); \
                  virtual void vf##n##4(); virtual void vf##n##5(); virtual void vf##n##6(); virtual void vf##n##7();
struct RigidBody {  // bhkRigidBody  src: SHAPE
    SLOTS8(0) SLOTS8(1) SLOTS8(2) SLOTS8(3)
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual World* GetWorld();            // 138  src: GUESS (medium)
    virtual void slot40();
    virtual void AddToWorld(void* world);  // 148  src: GUESS (medium)
    unsigned long long unk08;
    HavokWorldObject* body;               // 10
};
#undef SLOTS8
struct CollisionObject {  // src: SHAPE
    unsigned char _pad_0[0x10];
    const unsigned char* sceneObject;  // 10
};
struct Phantom {  // src: SHAPE
    unsigned char _pad_0[0x38];
    void* world;  // 38
};
struct HingeData {  // hkpLimitedHingeConstraintData  src: SHAPE
    unsigned char _pad_0[0xE0];
    float maxFrictionTorque;  // E0  src: GUESS (medium)
    unsigned _pad_E4;
    float minAngle;           // E8  src: GUESS (medium)
    float maxAngle;           // EC  src: GUESS (medium)
};
struct ConstraintInfo {  // hkLimitedHingeConstraintCinfo  src: SHAPE
    const void* vtable;                // 00
    HingeData* data;                   // 08
    int priority;                      // 10  src: GUESS (low)
    HavokWorldObject* bodies[2];       // 18
};
static_assert(sizeof(ConstraintInfo) == 0x28, "constraint info layout");
struct HingeConstraint {  // bhkLimitedHingeConstraint  src: SHAPE
    const void* vtable;                // 00
    unsigned char _pad_8[0x10];
    void* unk18;                       // 18
};
static_assert(sizeof(HingeConstraint) == 0x20, "bhkLimitedHingeConstraint size");
}

extern "C" CollisionObject* NiNode_FindCollisionObject(SceneNode* node);  // 141052030
extern "C" RigidBody* bhkCollisionObject_func(CollisionObject* object);  // 1402fa190
extern "C" void WeaponObject_UpdateRigidBodyTransforms(SceneNode* node, SceneNode* above);  // 1410805a0: puts the first body to where it belongs
extern "C" void sub_14105a3e0(RigidBody* self);                       // removes its constraints
extern "C" __int64 hkLimitedHingeConstraintCinfo_CreateData(ConstraintInfo* info);  // 14108f760: makes the hinge's data
extern "C" bool IsDynamicMotionType(const int* motionType);  // 14105a590: whether it is a dynamic one
extern "C" char bhkRigidBody_SetMotionType(RigidBody* self, int motionType);  // 1410586b0: bhkRigidBody::SetMotionState
extern "C" void hkRotation_renormalize(void* rotation);  // 140aa4160: hkRotation::renormalize
extern "C" void hkpLimitedHingeConstraintData_setInWorldSpace(HingeData* data, const clib::hkTransformf* a, const clib::hkTransformf* b, const void* pivot, const __m128* axis);  // 140b64770: setInWorldSpace
extern "C" void* MemoryManager_Allocate_0b9f0(size_t size);  // 14010b9f0: operator new
extern "C" void bhkRefObject_ctor(void* self);  // 141082510: bhkRefObject::bhkRefObject
extern "C" void bhkConstraint_Init(HingeConstraint* self, void* data);  // 141092200: makes the Havok constraint of the info
extern "C" void bhkRigidBody_AddLinkedObject(RigidBody* self, void* constraint);  // 141059220: bhkRigidBody::AddLinkedObject
extern "C" Collidable* bhkWorldObject_GetCollidable(RigidBody* self);  // 141047b20: bhkWorldObject::GetCollidable
extern "C" void bhkWorldObject_UpdateCFilter(RigidBody* self);  // 141047ba0: bhkWorldObject::RemoveFromWorld
extern "C" void* NiDynamicCast(const void* type, void* object);  // 1402163f0: NiDynamicCast
extern "C" void bhkRigidBody_AddActConToWorld(RigidBody* self, void* world);  // 141059330
extern "C" void hkConstraintCinfo_SetData(ConstraintInfo* info, void* data);  // 141091250: sets the data and lets the old one go

extern "C" const char vtbl_141a82c08[];  // hkLimitedHingeConstraintCinfo
extern "C" const char vtbl_141864f48[];  // hkConstraintCinfo
extern "C" const char vtbl_141864f78[];  // bhkConstraint
extern "C" const char vtbl_141a82c38[];  // bhkLimitedHingeConstraint
extern "C" const char DAT_1433379f0[];   // a type of collision object
extern "C" int DAT_143337a68;            // how many bhkConstraints there are
extern "C" int DAT_143337a20;            // how many bhkLimitedHingeConstraints there are

namespace {
__forceinline int MotionOf(const RigidBody* body) { return body->body ? body->body->motionType : kNoBodyMotion; }
__forceinline unsigned FilterOf(const RigidBody* body) { return body->body ? body->body->collisionFilterInfo : 0; }

__forceinline HingeConstraint* MakeConstraint(ConstraintInfo* info) {
    HingeConstraint* constraint = (HingeConstraint*)MemoryManager_Allocate_0b9f0(sizeof(HingeConstraint));
    if (!constraint)
        return nullptr;
    bhkRefObject_ctor(constraint);
    constraint->unk18 = nullptr;
    constraint->vtable = vtbl_141864f78;
    ++bhkConstraint_iCount;
    constraint->vtable = vtbl_141a82c38;
    bhkConstraint_Init(constraint, &info->data);
    ++g_WeaponObject_Constrain_count;
    return constraint;
}
}

extern "C" void sub_1410800b0(bool isAttached, int collisionGroup, SceneNode* node, SceneNode* above, bool isKeyframed) {
    const game::AllocationTag tag(kConstraintTag);
    if (!node || !above)
        return;
    WeaponObject_UpdateRigidBodyTransforms(node, above);
    const CollisionObject* collision = NiNode_FindCollisionObject(node);
    CollisionObject* aboveCollision = NiNode_FindCollisionObject(above);
    if (!collision || !aboveCollision)
        return;
    RigidBody* body = bhkCollisionObject_func((CollisionObject*)collision);
    RigidBody* aboveBody = bhkCollisionObject_func(aboveCollision);
    sub_14105a3e0(body);
    if (!isAttached)
        return;

    ConstraintInfo info = { vtbl_141a82c08, nullptr, 1, {} };
    hkLimitedHingeConstraintCinfo_CreateData(&info);
    if (isKeyframed) {
        bhkRigidBody_SetMotionType(body, kKeyframedMotion);
    } else {
        // Both move by themselves, or neither.
        const int motion = MotionOf(body);
        int aboveMotion = MotionOf(aboveBody);
        const bool isAboveDynamic = IsDynamicMotionType(&aboveMotion);
        if (IsDynamicMotionType(&motion) != isAboveDynamic) {
            aboveMotion = MotionOf(aboveBody);
            bhkRigidBody_SetMotionType(body, IsDynamicMotionType(&aboveMotion) ? kDynamicMotion : kKeyframedMotion);
        }
    }
    info.bodies[0] = body ? body->body : nullptr;
    info.bodies[1] = aboveBody ? aboveBody->body : nullptr;
    clib::hkTransformf transform = body->body->transform;
    clib::hkTransformf aboveTransform = aboveBody->body->transform;
    hkRotation_renormalize(&transform);
    hkRotation_renormalize(&aboveTransform);
    info.data->minAngle = -0.1f;
    info.data->maxAngle = 0.1f;
    info.data->maxFrictionTorque = 1.0f;
    // the first axis of the node, in the world
    const float* rotation = (const float*)(collision->sceneObject + 0x7C);
    __m128 axis = _mm_setr_ps(rotation[0], rotation[3], rotation[6], 0.0f);
    axis = _mm_mul_ps(axis, _mm_set1_ps(hksimd::FastReciprocalSqrt(hksimd::Dot3(axis, axis))));
    if (info.data)
        hkpLimitedHingeConstraintData_setInWorldSpace(info.data, &transform, &aboveTransform, &transform.translation, &axis);
    bhkRigidBody_AddLinkedObject(body, MakeConstraint(&info));

    // the collision layer of the other body, and the group that is asked for
    constexpr unsigned kLayerMask = 0x7F, kGroupMask = 0xFFFF0000;
    const unsigned part = (FilterOf(body) & 0xF4FF) | 0x1400;
    const unsigned filterInfo = (collisionGroup & kGroupMask) | (part & 0xFF80) | (FilterOf(aboveBody) & kLayerMask);
    if (Collidable* collidable = bhkWorldObject_GetCollidable(body))
        collidable->filterInfo = filterInfo;
    bhkWorldObject_UpdateCFilter(body);
    const World* aboveWorld = aboveBody->GetWorld();
    void* world = aboveWorld ? aboveWorld->unk430 : nullptr;
    if (!world) {
        const Phantom* phantom = (const Phantom*)NiDynamicCast(g_bhkClosestHit_SelectCandidate_data_2, aboveCollision);
        world = phantom ? phantom->world : nullptr;
    }
    if (world && aboveBody->body && aboveBody->body->world) {
        if (body->GetWorld())
            bhkRigidBody_AddActConToWorld(body, world);
        else
            body->AddToWorld(world);
    }
    info.vtable = vtbl_141864f48;
    hkConstraintCinfo_SetData(&info, nullptr);
}
