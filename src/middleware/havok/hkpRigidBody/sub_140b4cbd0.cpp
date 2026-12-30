// name: hkpRigidBody::getCinfo  // src: HAVOK_SDK (declared in hkpRigidBody.h; copies the body's state into a construction record)
// sub_140b4cbd0: copies/converts a1 state block into a2 (fields, calls sub_140b4d3d0/sub_140b4f4b0, vtable slot 0x28)
#include <string.h>
#include <stdint.h>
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
    short unk214;                       // 214
    short unk216;                       // 216
    unsigned char _pad_218[0x2];
    unsigned char linearDamping;               // 21A  src: GUESS (low)
    unsigned char angularDamping;               // 21B  src: GUESS (low)
    unsigned char solverDeactivation;               // 21C  src: GUESS (low)
    unsigned char _pad_21D[0x13];
    unsigned char linearVelocity[0x10];         // 230  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angularVelocity[0x42];         // 240  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    short unk282;                       // 282
    unsigned char _pad_284[0x2C];
    void* localFrame;  // 2B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4cbd0_a1) == 0x2B8, "Struct_140b4cbd0_a1 layout");
}

namespace {
// Struct_140b4cbd0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b4cbd0_a2 {
    int collisionFilterInfo;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* shape;                        // 08  src: GUESS (medium)
    void* localFrame;                        // 10  src: GUESS (medium)
    unsigned char collisionResponse;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0x1];
    unsigned short contactPointCallbackDelay;  // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned char position[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotation[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char linearVelocity[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angularVelocity[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inertiaTensor[0x30];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char centerOfMass[0x10];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float inverseMass;                        // A0  src: GUESS (medium)
    float unkA4;                        // A4
    float unkA8;                        // A8
    unsigned char _pad_AC[0x4];
    int unkB0;                          // B0
    int friction;                          // B4  src: GUESS (medium)
    float rollingFriction;                        // B8  src: GUESS (medium)
    int restitution;                          // BC  src: GUESS (medium)
    unsigned int linearDamping;                 // C0  src: GUESS (low)
    unsigned int angularDamping;                 // C4  src: GUESS (low)
    int allowedPenetrationDepth;                          // C8  src: GUESS (medium)
    unsigned char motionType;                // CC  src: GUESS (medium)
    unsigned char enableDeactivation;                // CD  src: GUESS (medium)
    unsigned char solverDeactivation;                // CE  src: GUESS (low)
    unsigned char qualityType;                // CF  src: GUESS (medium)
    unsigned char autoRemoveLevel;                // D0  src: GUESS (medium)
    unsigned char _pad_D1[0x1];
    unsigned char numShapeKeys;                // D2  src: GUESS (medium)
    unsigned char forceCollideOntoPpu;                // D3  src: GUESS (medium)
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_140b4cbd0_a2) == 0xD8, "Struct_140b4cbd0_a2 layout");
}

extern "C" bool sub_140b4d3d0(char* a);
extern "C" float bhkRigidBody_GetInverseMass(void* a);  // 140b4f4b0
extern "C" char DAT_1419ba8c0[];

extern "C" int sub_140b4cbd0(Struct_140b4cbd0_a1* body /* src: GUESS (medium) */, Struct_140b4cbd0_a2* snapshot /* src: GUESS (medium) */) {
    snapshot->forceCollideOntoPpu = body->forceCollideOntoPpu & 1;
    snapshot->autoRemoveLevel = body->autoRemoveLevel;
    snapshot->numShapeKeys = body->numShapeKeys;
    snapshot->contactPointCallbackDelay = body->contactPointCallbackDelay;
    snapshot->enableDeactivation = sub_140b4d3d0((char*)body);
    snapshot->localFrame = body->localFrame;
    snapshot->friction = body->friction;
    {
        unsigned v = (int)body->rollingFriction << 16;
        snapshot->rollingFriction = *(float*)&v;
    }
    snapshot->collisionResponse = body->collisionResponse;
    snapshot->restitution = body->restitution;
    {
        unsigned v = (int)body->unk214 << 16;
        snapshot->unkA4 = *(float*)&v;
    }
    {
        unsigned v = (int)body->unk216 << 16;
        snapshot->unkA8 = *(float*)&v;
    }
    memcpy(&snapshot->linearVelocity, &body->linearVelocity, 16);
    memcpy(&snapshot->angularVelocity, &body->angularVelocity, 16);
    snapshot->inverseMass = bhkRigidBody_GetInverseMass(&body->motion);
    (*(void (**)(void*, void*))(body->motion)->unk28)(&body->motion, &snapshot->inertiaTensor);
    snapshot->motionType = body->motionType;
    snapshot->solverDeactivation = body->solverDeactivation;
    snapshot->linearDamping = ((unsigned*)str_Empty_11)[(size_t)body->linearDamping];
    snapshot->angularDamping = ((unsigned*)str_Empty_11)[(size_t)body->angularDamping];
    memcpy(&snapshot->position, &body->position, 16);
    memcpy(&snapshot->rotation, &body->rotation, 16);
    memcpy(&snapshot->centerOfMass, &body->centerOfMass, 16);
    snapshot->shape = body->shape;
    snapshot->collisionFilterInfo = body->collisionFilterInfo;
    snapshot->allowedPenetrationDepth = body->allowedPenetrationDepth;
    snapshot->qualityType = body->qualityType;
    int result = (int)(unsigned)((int)body->unk282 << 16);
    snapshot->unkB0 = result;
    return result;
}
