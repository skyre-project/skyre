// name: hkpRigidBody::getCinfo  // src: HAVOK_SDK (declared in hkpRigidBody.h; copies the body's state into a construction record)
// sub_140b4cbd0: copies/converts a1 state block into a2 (fields, calls sub_140b4d3d0/sub_140b4f4b0, vtable slot 0x28)
#include <xmmintrin.h>
#include "types/hkpRigidBodyCinfo.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b4cbd0_unk150: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b4cbd0_unk150 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b4cbd0_unk150) == 0x30, "Struct_140b4cbd0_unk150 layout");
}

namespace {
// Struct_140b4cbd0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b4cbd0_a1 {
    unsigned char _pad_0[0x20];
    void* shape;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x19];
    unsigned char forceCollideOntoPpu;  // 41  src: GUESS (medium)
    unsigned char _pad_42[0x8];
    unsigned char qualityType;  // 4A  src: GUESS (medium)
    unsigned char _pad_4B[0x1];
    int collisionFilterInfo;  // 4C  src: GUESS (medium)
    unsigned char _pad_50[0x38];
    int allowedPenetrationDepth;  // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x44];
    unsigned char collisionResponse;  // D0  src: GUESS (medium)
    unsigned char _pad_D1[0x1];
    short rollingFriction;                        // D2  src: GUESS (medium)
    int friction;                          // D4  src: GUESS (medium)
    int restitution;                          // D8  src: GUESS (medium)
    unsigned char _pad_DC[0x22];
    unsigned short contactPointCallbackDelay;  // FE  src: GUESS (medium)
    unsigned char _pad_100[0x38];
    unsigned char autoRemoveLevel;               // 138  src: GUESS (medium)
    unsigned char numShapeKeys;               // 139  src: GUESS (medium)
    unsigned char _pad_13A[0x16];
    Struct_140b4cbd0_unk150* motion;  // 150  src: GUESS (medium)
    unsigned char _pad_158[0x8];
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x3F];
    unsigned char position[0x40];         // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotation[0x10];         // 1E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char centerOfMass[0x24];         // 1F0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    short linearDamping;                // 214  src: GUESS (medium)
    short angularDamping;               // 216  src: GUESS (medium)
    unsigned char _pad_218[0x2];
    unsigned char maxLinearVelocity;           // 21A  src: GUESS (medium)
    unsigned char maxAngularVelocity;          // 21B  src: GUESS (medium)
    unsigned char solverDeactivation;               // 21C  src: GUESS (low)
    unsigned char _pad_21D[0x13];
    unsigned char linearVelocity[0x10];         // 230  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angularVelocity[0x42];         // 240  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    short gravityFactor;                // 282  src: GUESS (medium)
    unsigned char _pad_284[0x2C];
    void* localFrame;  // 2B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4cbd0_a1) == 0x2B8, "Struct_140b4cbd0_a1 layout");
}

extern "C" bool sub_140b4d3d0(char* a);
extern "C" float bhkRigidBody_GetInverseMass(void* a);  // 140b4f4b0
extern "C" char DAT_1419ba8c0[];

namespace {
__forceinline float ToFloat(short upperHalf) {  // of an hkHalf
    int bits = upperHalf << 16;
    return *(float*)&bits;
}
}

extern "C" void sub_140b4cbd0(Struct_140b4cbd0_a1* body /* src: GUESS (medium) */, hkpRigidBodyCinfo* snapshot /* src: GUESS (medium) */) {
    *(unsigned char*)&snapshot->forceCollideOntoPpu = body->forceCollideOntoPpu & 1;
    snapshot->autoRemoveLevel = body->autoRemoveLevel;
    snapshot->numShapeKeysInContactPointProperties = body->numShapeKeys;
    snapshot->contactPointCallbackDelay = body->contactPointCallbackDelay;
    snapshot->enableDeactivation = sub_140b4d3d0((char*)body);
    snapshot->localFrame = (hkLocalFrame*)body->localFrame;
    *(int*)&snapshot->friction = body->friction;
    snapshot->rollingFrictionMultiplier = ToFloat(body->rollingFriction);
    snapshot->collisionResponse = body->collisionResponse;
    *(int*)&snapshot->restitution = body->restitution;
    snapshot->linearDamping = ToFloat(body->linearDamping);
    snapshot->angularDamping = ToFloat(body->angularDamping);
    *(__m128*)&snapshot->linearVelocity = *(const __m128*)&body->linearVelocity;
    *(__m128*)&snapshot->angularVelocity = *(const __m128*)&body->angularVelocity;
    snapshot->mass = bhkRigidBody_GetInverseMass(&body->motion);
    (*(void (**)(void*, void*))(body->motion)->unk28)(&body->motion, &snapshot->inertiaTensor);
    snapshot->motionType = body->motionType;
    snapshot->solverDeactivation = body->solverDeactivation;
    *(unsigned*)&snapshot->maxLinearVelocity = ((unsigned*)str_Empty_11)[(size_t)body->maxLinearVelocity];
    *(unsigned*)&snapshot->maxAngularVelocity = ((unsigned*)str_Empty_11)[(size_t)body->maxAngularVelocity];
    *(__m128*)&snapshot->position = *(const __m128*)&body->position;
    *(__m128*)&snapshot->rotation = *(const __m128*)&body->rotation;
    *(__m128*)&snapshot->centerOfMass = *(const __m128*)&body->centerOfMass;
    snapshot->shape = (hkpShape*)body->shape;
    snapshot->collisionFilterInfo = body->collisionFilterInfo;
    *(int*)&snapshot->allowedPenetrationDepth = body->allowedPenetrationDepth;
    snapshot->qualityType = body->qualityType;
    snapshot->gravityFactor = ToFloat(body->gravityFactor);
}
