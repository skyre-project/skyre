// name: bhkRagdollController::ResetState  // src: GUESS (confidence: low) (zeroes state fields, unlinks constraint entities)
// sub_14106cfb0: puts the states of a ragdoll back to how they start: nothing is driven, no limb holds on to anything. On request the
// constraints of the ragdoll go back into the world.
#include "types/Struct_14106cfb0.h"
#include "types/ahkpWorld.h"
#include "types/bhkWorld.h"
#include "types/hkaRagdollInstance.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpRigidBody.h"
#include <stddef.h>
#include <xmmintrin.h>

extern "C" void bhkRagdollController_SetRagdollEnabled(void* self, bool flag);  // 14106d290
extern "C" const __m128 DAT_1419ba510;                                          // no rotation: 0, 0, 0, 1

namespace {
struct BoneFollower {  // src: SHAPE  a pose, one of its bones, and a rotation for it
    void* pose;               // 00  src: GUESS (medium) (the first one is used as an hkaPose)
    unsigned char unk08[0x28];
    float rotation[4];        // 30  src: GUESS (medium) (starts as no rotation)
    unsigned char unk40[8];
    short boneIndex;          // 48  src: GUESS (medium)
    short unk4A;              // 4A
    bool unk4C;               // 4C
    bool unk4D;               // 4D
};
static_assert(sizeof(BoneFollower) == 0x50, "BoneFollower layout");
struct Limb {  // src: SHAPE  an arm that holds on to a body
    const void* body;         // 00
    float rate;               // 08  src: GUESS (medium)
    float weight;             // 0C  src: GUESS (high)
    unsigned char unk10[0x20];
    bool isActive;            // 30  src: GUESS (high)
    bool isEnding;            // 31  src: GUESS (high)
    unsigned char _pad_32[0xE];
};
static_assert(sizeof(Limb) == 0x40, "Limb layout");
struct Controller {  // bhkRagdollController; field names: those of the class at the same offsets
    unsigned char unk000[0x50];
    hkaRagdollInstance* ragdollInstance;  // 050
    unsigned char unk058[0x98];
    BoneFollower followers[2];            // 0F0  src: GUESS (low)
    unsigned char unk190[0xB0];
    Limb limbs[2];                        // 240
    unsigned char unk2C0[0xC];
    int unk2CC;                           // 2CC
    unsigned char unk2D0[0x68];
    float poseBlendWeight;                // 338
    float unk33C;                         // 33C
    int unk340;                           // 340
    unsigned char unk344[0x2C];
    bool unk370;                          // 370
    bool unk371;                          // 371
    bool unk372;                          // 372
    unsigned char unk373[4];
    bool unk377;                          // 377
    unsigned char unk378[0xA];
    bool unk382;                          // 382
    bool unk383;                          // 383
    bool unk384;                          // 384
    unsigned char unk385[3];
    bool hasLimbs;                        // 388  src: GUESS (medium)
    unsigned char unk389[7];
    bool unk390;                          // 390
    bool unk391;                          // 391
    unsigned char unk392[4];
    bool unk396;                          // 396
};
static_assert(offsetof(Controller, followers) == 0xF0 && offsetof(Controller, limbs) == 0x240 && offsetof(Controller, unk396) == 0x396, "Controller layout");
}  // namespace

extern "C" void sub_14106cfb0(Struct_14106cfb0* self /* src: GUESS (high) */, bool addConstraints /* src: GUESS (medium) */) {
    Controller* controller = (Controller*)self;  // src: GUESS (high)
    if (!controller->unk371)
        return;
    const bool was383 = controller->unk383;  // src: GUESS (low)
    controller->unk370 = false;
    controller->unk372 = false;
    controller->unk383 = false;
    if (was383)
        controller->unk384 = true;
    controller->hasLimbs = false;
    controller->unk391 = false;
    _mm_storeu_ps(controller->followers[0].rotation, DAT_1419ba510);
    _mm_storeu_ps(controller->followers[1].rotation, DAT_1419ba510);
    controller->followers[1].unk4C = true;
    controller->followers[0].unk4C = true;
    if (controller->unk377)
        bhkRagdollController_SetRagdollEnabled(controller, false);  // bhkRagdollController::UpdateConstraintsWorld(false)
    controller->unk390 = false;
    controller->limbs[1].weight = 0.0f;
    controller->limbs[0].weight = 0.0f;
    controller->limbs[1].isActive = false;
    controller->limbs[0].isActive = false;
    controller->unk382 = false;
    controller->unk2CC = 0;
    controller->unk396 = false;
    controller->poseBlendWeight = 1.0f;
    controller->unk340 = 0;
    if (!addConstraints)
        return;

    hkaRagdollInstance* ragdoll = controller->ragdollInstance;  // src: GUESS (medium)
    if (!ragdoll)
        return;
    const hkpConstraintInstance* first = nullptr;  // src: GUESS (medium)
    if (ragdoll->constraints.size)
        first = ragdoll->constraints.items[0];
    const void* owner = first ? first->owner : nullptr;  // src: GUESS (medium)
    if (!ragdoll->rigidBodies.items[0])
        return;
    const ahkpWorld* havokWorld = (ahkpWorld*)ragdoll->rigidBodies.items[0]->world;  // src: GUESS (medium)
    if (!havokWorld || owner)
        return;
    bhkWorld* world = havokWorld->userData;  // src: GUESS (medium)
    if (!world)
        return;
    for (int i = 0; i < ragdoll->constraints.size; ++i) {
        hkpConstraintInstance* constraint = ragdoll->constraints.items[i];  // src: GUESS (medium)
        if (!constraint->owner)
            world->Add(constraint);  // bhkWorld::Add
    }
}
