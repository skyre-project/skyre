// name: hkbProxyModifier::integrateProxy  // src: GUESS (confidence: medium) (makes the step information, moves the character proxy and stores the resulting velocity; modify calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b15490: updates and normalizes vector at +0x100 on rigid body controller.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b15490_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b15490_v11 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b15490_v11) == 0x28, "Struct_140b15490_v11 layout");
}

namespace {
// Struct_140b15490_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b15490_a1 {
    unsigned char _pad_0[0xB0];
    float velocityGain;  // B0  src: GUESS (low)
    unsigned char _pad_B4[0x4];
    float maxVelocity;  // B8  src: GUESS (medium)
    unsigned char _pad_BC[0x2C];
    void* characterProxy;  // E8  src: GUESS (medium)
    unsigned char _pad_F0[0x24];
    float timeStep;  // 114  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b15490_a1) == 0x118, "Struct_140b15490_a1 layout");
}

extern "C" void hkpCharacterProxy_setLinearVelocity(void* self, void* a2);  // 140b9dde0
extern "C" char* sub_140b9dd80(char* a);
extern "C" char* hkbContext_getWorld(void* a);  // 140acae70
extern "C" void hkpCharacterProxy_integrate(int self, int stepInfo, int velocityOut);  // 140b9d140
extern "C" __m128* hkbContext_getWorldUpWS(void* a);  // 140acaea0

extern "C" float DAT_141b5be28;
extern "C" __m128 DAT_1419ba4b0;

namespace {
struct StepInfo {
    char pad[8];
    float dt;
    float invDt;
};
}  // namespace

struct Opaque_140b15490_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char* sub_140b15490(__m128* self /* src: GUESS (medium) */, Opaque_140b15490_a2* context /* src: GUESS (medium) */, __m128* velIn /* src: GUESS (medium) */) {
    __m128 vel;
    StepInfo step;

    __m128 gravityStep = _mm_div_ss(_mm_set_ss(((Struct_140b15490_a1*)self)->velocityGain), _mm_set_ss(((Struct_140b15490_a1*)self)->timeStep));
    __m128 gravityVector = _mm_mul_ps(_mm_shuffle_ps(gravityStep, gravityStep, 0x00), self[0x10]);
    void* unkE8 = ((Struct_140b15490_a1*)self)->characterProxy;
    vel = _mm_add_ps(gravityVector, *velIn);
    hkpCharacterProxy_setLinearVelocity(unkE8, &vel);

    __m128 splatTimestep = _mm_set_ss(((Struct_140b15490_a1*)self)->timeStep);
    splatTimestep = _mm_shuffle_ps(splatTimestep, splatTimestep, 0x00);
    __m128* proxyPosition = (__m128*)sub_140b9dd80((char*)((Struct_140b15490_a1*)self)->characterProxy);

    float dt = ((Struct_140b15490_a1*)self)->timeStep;
    __m128 desiredPosition = _mm_add_ps(_mm_mul_ps(splatTimestep, vel), *proxyPosition);
    step.invDt = kFloat_1_copy10 / dt;
    step.dt = dt;

    Struct_140b15490_v11* worldNode = (Struct_140b15490_v11*)hkbContext_getWorld(context);
    ((void (*)(void*, void*, void*))hkpCharacterProxy_integrate)(((Struct_140b15490_a1*)self)->characterProxy, &step, &worldNode->unk20);

    __m128* alignedOwnerBlock = hkbContext_getWorldUpWS(context);
    char* result = sub_140b9dd80((char*)((Struct_140b15490_a1*)self)->characterProxy);

    __m128 upVector = *alignedOwnerBlock;
    __m128 c3 = kVec4_Zero;
    __m128 newHeightProducts = _mm_mul_ps(upVector, *(__m128*)result);
    __m128 v14_sum = _mm_add_ss(_mm_shuffle_ps(newHeightProducts, newHeightProducts, 0xAA), _mm_add_ss(_mm_shuffle_ps(newHeightProducts, newHeightProducts, 0x55), newHeightProducts));
    __m128 newPlanePosition = _mm_sub_ps(c3, _mm_shuffle_ps(v14_sum, v14_sum, 0x00));
    __m128 desiredHeightProducts = _mm_mul_ps(upVector, desiredPosition);
    newPlanePosition = _mm_shuffle_ps(newPlanePosition, newPlanePosition, 0x00);
    newPlanePosition = _mm_mul_ps(newPlanePosition, upVector);
    __m128 v17_sum = _mm_add_ss(_mm_shuffle_ps(desiredHeightProducts, desiredHeightProducts, 0x55), desiredHeightProducts);
    __m128 desiredHeightSum = _mm_shuffle_ps(desiredHeightProducts, desiredHeightProducts, 0xAA);
    newPlanePosition = _mm_add_ps(newPlanePosition, *(__m128*)result);
    desiredHeightSum = _mm_add_ss(desiredHeightSum, v17_sum);
    __m128 desiredHeight = _mm_sub_ps(c3, _mm_shuffle_ps(desiredHeightSum, desiredHeightSum, 0x00));
    desiredHeight = _mm_shuffle_ps(desiredHeight, desiredHeight, 0x00);
    __m128 remainingVelocity = _mm_sub_ps(_mm_add_ps(_mm_mul_ps(desiredHeight, upVector), desiredPosition), newPlanePosition);

    float b8 = ((Struct_140b15490_a1*)self)->maxVelocity;
    float maxSpeedSquared = b8 * b8;
    self[0x10] = remainingVelocity;

    __m128 velocitySquares = _mm_mul_ps(remainingVelocity, remainingVelocity);
    __m128 v22_sum = _mm_add_ss(_mm_shuffle_ps(velocitySquares, velocitySquares, 0xAA), _mm_add_ss(_mm_shuffle_ps(velocitySquares, velocitySquares, 0x55), velocitySquares));
    volatile float v23_slot;
    _mm_store_ss((float*)&v23_slot, v22_sum);
    float savedV23_slot = v23_slot;
    if (savedV23_slot > maxSpeedSquared) {
        __m128 speedRatio = _mm_sqrt_ss(_mm_set_ss(maxSpeedSquared / savedV23_slot));
        self[0x10] = _mm_mul_ps(_mm_shuffle_ps(speedRatio, speedRatio, 0x00), remainingVelocity);
    }
    return result;
}
