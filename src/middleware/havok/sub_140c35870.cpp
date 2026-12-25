// name: hkpPoweredChainData::buildJacobian  // src: LE_MAP (matching code,  vtable slot 0xf of hkpPoweredChainData)
// sub_140c35870: Writes the solver input of a powered chain: for every link (two neighbouring bodies of the chain) a
// ball-and-socket element that holds the two pivots together, and three angular motor elements, one per axis of the
// link's target frame. The motors are driven by the angle between the bodies' frames (aTc / bTc of the link) and by how
// far that moved since the last step (the last frame is kept in the constraint's runtime). What the motors ask for goes
// into one record per link; with the bodies' accumulator offsets and the chain's tau, damping and mixing factors they
// are handed to the chain solver setup (140c54590).
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "havok_object.h"
#include "havok_simd.h"
#include "types/hkConstraintInternal.h"
#include "types/hkpConstraintChainInstance.h"
#include "types/hkpConstraintQueryIn.h"
#include "types/hkpEntity.h"
#include "types/hkpPoweredChainData.h"
#include "types/hkpPoweredChainData__ConstraintInfo.h"
#include "types/hkpSolverResults.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c35870_runtime_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c35870_runtime_el {
    unsigned char unk00[0x6];  // 00
};
}

using namespace hksimd;

extern "C" __m128 DAT_141864da0;  // the sign bit in every lane
extern "C" __m128 DAT_1418ea790;  // the sign bit in x, y and z

namespace {
typedef hkpPoweredChainData__ConstraintInfo LinkInfo;

struct MotorInput {  // hkpConstraintMotorInput  // src: HAVOK_SDK (the class name)
    float virtualMass;                    // 00
    unsigned int pad04;                   // 04
    const hkpConstraintQueryIn* queryIn;  // 08
    hkpSolverResults lastResults;         // 10
    float deltaTarget;                    // 18
    float positionError;                  // 1C
};
static_assert(sizeof(MotorInput) == 0x20, "hkpConstraintMotorInput layout");

struct MotorOutput {  // hkpConstraintMotorOutput  // src: HAVOK_SDK (the class name)
    float positionErrorTerm;            // 00
    float velocity;                     // 04
    float maxForce;                     // 08
    float minForce;                     // 0C
    float tau;                          // 10
    float damping;                      // 14
};
static_assert(sizeof(MotorOutput) == 0x18, "hkpConstraintMotorOutput layout");

// What the chain solver gets per link and axis. src: GUESS (confidence: medium)
struct MotorAxis {
    float maxImpulse;                   // 00
    float minImpulse;                   // 04
    float velocity;                     // 08
    float tau;                          // 0C
    float damping;                      // 10
};
struct LinkMotors {
    uint8_t status;  // 00 the link's motor flags from the runtime
    char pad01[3];
    MotorAxis axes[3];  // 04
};
static_assert(sizeof(LinkMotors) == 0x40, "LinkMotors layout");

// The chain as the solver setup (140c54590) takes it. src: GUESS (confidence: medium) except the factors (HAVOK_SDK)
struct ChainSetup {
    int numLinks;                       // 00
    float tau;                          // 04
    float damping;                      // 08
    float cfmLinAdd;                    // 0C
    float cfmLinMul;                    // 10
    float cfmAngAdd;                    // 14
    float cfmAngMul;                    // 18
    int pad1C;                          // 1C
    int* accumulatorOffsets;            // 20 per body of the chain, from the first accumulator
    char* accumulators;                 // 28 where the offsets start (the first body's accumulator minus its offset)
    LinkMotors* motors;                 // 30
    int unk38;                          // 38
    int pad3C;                          // 3C
    const uint8_t* status;              // 40
    char* jacobiansEnd;                 // 48
};
static_assert(offsetof(ChainSetup, jacobiansEnd) == 0x48, "ChainSetup layout");

template <class T, int kInplace>
struct InplaceArray {  // hkInplaceArray
    clib::hkArrayOf<T> array;
    T storage[kInplace];
    __forceinline InplaceArray() {
        array.items = storage;
        array.size = 0;
        array.capacityAndFlags = kInplace | havok::kArrayDontFree;
    }
};

constexpr int kElementBallSocket = 0x90;  // the bytes of a link's ball-and-socket element
constexpr int kElementMotor = 0x20;  // and of one angular motor element

// x, y, z and w summed as (z + x) + (w + y): only the sign of it is used, and whether it is 0.
__forceinline float Dot4(__m128 a, __m128 b) {
    const __m128 product = _mm_mul_ps(a, b);
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(product, product, _MM_SHUFFLE(1, 0, 3, 2)), product);
    return _mm_cvtss_f32(_mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)), pairs));
}
__forceinline bool Negative(float x) { return (_mm_movemask_ps(Splat<0>(_mm_set_ss(x))) & 1) != 0; }

// The angle (twice the vector part of the difference) from `frame` to `target`, the short way round.
__forceinline __m128 AngleTo(__m128 frame, __m128 target) {
    __m128 angle = _mm_sub_ps(_mm_add_ps(Cross(frame, target), _mm_mul_ps(Splat<3>(target), frame)), _mm_mul_ps(Splat<3>(frame), target));
    angle = _mm_add_ps(angle, angle);
    if (Negative(Dot4(target, frame))) angle = _mm_xor_ps(angle, kMask_AllS);
    return angle;
}

// The quaternion stored as four floats in the runtime.
__forceinline __m128 LoadQuaternion(const float* q) {
    return _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_set_ss(q[0]), _mm_set_ss(q[2])), _mm_unpacklo_ps(_mm_set_ss(q[1]), _mm_set_ss(q[3])));
}

__forceinline const clib::hkTransformf* BodyTransform(const hkpEntity* entity) {  // motion.motionState.transform
    return (const clib::hkTransformf*)((const char*)entity + 0x170);
}
}  // namespace

extern "C" char* hkBeginConstraints(const hkpConstraintQueryIn* in, void** out, void* runtime, int sizeOfAtoms);  // 140c228b0: the constraint's header element
extern "C" char* sub_140c25a80(void* jacobians);  // where the elements start
extern "C" char* sub_140c25a90(void* jacobians, int count);  // where the motor elements start, after `count` ball-and-socket ones
extern "C" void EmptyFunction_23420();  // 140c23420: empty
extern "C" void hkpBallSocketChain_BuildJacobians_WithErrorLimit(const __m128* pivotA, const __m128* pivotB, float maxErrorDistance, const hkpConstraintQueryIn* in,
                                                                 char* element);  // a ball-and-socket chain element
extern "C" void hkQuaternion_set(__m128* quaternion, const void* rotation);  // 140aa4730: hkQuaternion::set(const hkRotation&)
extern "C" void hkRotation_set(__m128* rotation, const __m128* quaternion);  // 140aa3f40: hkRotation::set(const hkQuaternion&)
extern "C" void sub_140c22be0(const __m128* axis, const hkpConstraintQueryIn* in, char* element, MotorInput* motorInput);  // starts a motor element
extern "C" void hkpConstraintMotor_calcMotorData(const hkpConstraintMotor* motor, const MotorInput* input, MotorOutput* output);  // 140c25bc0: hkpConstraintMotor_calcMotorData
extern "C" void sub_140c54590(const ChainSetup* setup, const hkpConstraintQueryIn* in, void** out);  // the chain solver setup

extern "C" void sub_140c35870(hkpPoweredChainData* self /* src: HAVOK_SDK */, const hkpConstraintQueryIn* in /* src: HAVOK_SDK */,
                              void** out /* src: HAVOK_SDK */) {
    hkBeginConstraints(in, out, in->constraintRuntime, 8);
    hkpConstraintChainInstance* instance = (hkpConstraintChainInstance*)in->constraintInstance;
    InplaceArray<int, 32> accumulatorOffsets;
    hkpConstraintQueryIn link = *in;  // the query for one link: its two bodies
    link.constraintInstance = nullptr;
    link.constraintRuntime = nullptr;

    const int numLinks = instance->chainedEntities.size - 1;
    char* const accumulators = (char*)in->bodyA + -(int)instance->entities[0]->solverData;
    InplaceArray<LinkMotors, 32> motors;
    if ((motors.array.capacityAndFlags & havok::kArrayCapacityMask) < numLinks) {
        const int doubled = 2 * (motors.array.capacityAndFlags & havok::kArrayCapacityMask);
        hkArrayUtil_reserve(havok::ContainerHeap(), &motors.array, numLinks < doubled ? doubled : numLinks, sizeof(LinkMotors));
    }
    motors.array.size = numLinks;

    const hkpEntity* first = instance->chainedEntities.items[0];
    link.bodyB = (hkpVelocityAccumulator*)(accumulators + first->solverData);
    int* slot = &accumulatorOffsets.array.items[accumulatorOffsets.array.size];
    if (slot) *slot = (char*)link.bodyB - accumulators;
    ++accumulatorOffsets.array.size;
    link.transformB = (clib::hkTransformf*)BodyTransform(first);
    link.rhsFactor = link.substepInvDeltaTime;
    link.virtMassFactor = 1.0f;

    char* ballSocket = sub_140c25a80(*out);
    char* motorElement = sub_140c25a90(*out, numLinks);
    for (long long i = 0; i < numLinks; ++i) {
        link.bodyA = link.bodyB;
        link.transformA = link.transformB;
        const hkpEntity* entity = instance->chainedEntities.items[i + 1];
        link.bodyB = (hkpVelocityAccumulator*)(accumulators + entity->solverData);
        const int offset = (int)((char*)link.bodyB - accumulators);
        havok::ReserveOneMore<4>(accumulatorOffsets.array);
        slot = &accumulatorOffsets.array.items[accumulatorOffsets.array.size];
        if (slot) *slot = offset;
        link.transformB = (clib::hkTransformf*)BodyTransform(entity);
        ++accumulatorOffsets.array.size;

        const LinkInfo* info = &self->infos.items[i];
        const __m128 pivotA = TransformPoint(*link.transformA, Vec(info->pivotInA));
        const __m128 pivotB = TransformPoint(*link.transformB, Vec(info->pivotInB));
        EmptyFunction_23420();
        hkpBallSocketChain_BuildJacobians_WithErrorLimit(&pivotA, &pivotB, self->maxErrorDistance, &link, ballSocket);
        ballSocket += kElementBallSocket;

        __m128 orientationA;
        __m128 orientationB;
        hkQuaternion_set(&orientationA, link.transformA);
        hkQuaternion_set(&orientationB, link.transformB);
        __m128 frame;  // the body whose frame the target is given in
        __m128 other;
        if (self->infos.items[i].switchBodies) {
            frame = orientationB;
            other = orientationA;
            orientationA = frame;
            orientationB = other;
        } else {
            frame = orientationA;
            other = orientationB;
        }
        info = &self->infos.items[i];
        __m128 constraintFrame = MultiplyQuaternions(other, Vec(info->bTc));
        orientationB = constraintFrame;

        // the target of the last step, kept in the runtime; replaced by this step's
        const int numInfos = self->infos.size;
        float* runtimeTarget = (float*)((char*)in->constraintRuntime + ((numInfos + 3LL) & ~3LL) + 8 * (6 * numInfos + 2 * i));
        __m128 lastTarget = LoadQuaternion(runtimeTarget);
        if (!(Dot4(lastTarget, lastTarget) > 0.0f)) lastTarget = Vec(info->aTc);
        const __m128 target = Vec(info->aTc);
        runtimeTarget[0] = ((const float*)&info->aTc)[0];
        runtimeTarget[1] = ((const float*)&info->aTc)[1];
        runtimeTarget[2] = ((const float*)&info->aTc)[2];
        runtimeTarget[3] = ((const float*)&info->aTc)[3];
        const __m128 wanted = MultiplyQuaternions(frame, target);
        const __m128 wantedBefore = MultiplyQuaternions(frame, lastTarget);
        __m128 positionError = AngleTo(constraintFrame, wantedBefore);
        __m128 deltaTarget = _mm_sub_ps(AngleTo(constraintFrame, wanted), positionError);
        if (self->infos.items[i].switchBodies) {
            deltaTarget = _mm_xor_ps(deltaTarget, kMask_SSS0);
            positionError = _mm_xor_ps(positionError, kMask_SSS0);
        }

        __m128 axes[3];
        hkRotation_set(axes, &orientationB);
        for (int k = 0; k < 3; ++k) {
            const __m128 axis = axes[k];
            typedef hkpSolverResults* (*GetSolverResults)(hkpPoweredChainData* self, void* runtime);  // hkpConstraintData::getSolverResults, slot 13
            hkpSolverResults* results = ((GetSolverResults)(*(void***)self)[13])(self, instance->internal->runtime);
            MotorInput input;
            *(unsigned long long*)&input.lastResults = 0;
            sub_140c22be0(&axis, &link, motorElement, &input);
            input.deltaTarget = ((const float*)&deltaTarget)[k];
            input.queryIn = &link;
            input.lastResults = results[6 * i + 3 + k];
            input.positionError = ((const float*)&positionError)[k];
            MotorOutput output;
            hkpConstraintMotor_calcMotorData(self->infos.items[i].motors[k], &input, &output);
            MotorAxis* motor = &motors.array.items[i].axes[k];
            motor->maxImpulse = link.microStepDeltaTime * output.maxForce;
            motor->minImpulse = link.microStepDeltaTime * output.minForce;
            motor->velocity = output.velocity;
            motor->tau = output.tau;
            motor->damping = output.damping;
            ((float*)motorElement)[7] = link.substepInvDeltaTime * output.positionErrorTerm;
            motorElement += kElementMotor;
        }
    }

    const uint8_t* status = (unsigned char*)&((Struct_140c35870_runtime_el*)instance->internal->runtime)[sizeof(hkpSolverResults) * self->infos.size];
    for (long long i = 0; i < numLinks; ++i) motors.array.items[i].status = status[i];

    ChainSetup setup;
    setup.numLinks = numLinks;
    setup.tau = self->tau;
    setup.damping = self->damping;
    setup.cfmLinAdd = self->cfmLinAdd;
    setup.cfmLinMul = self->cfmLinMul;
    setup.cfmAngAdd = self->cfmAngAdd;
    setup.cfmAngMul = self->cfmAngMul;
    setup.accumulatorOffsets = accumulatorOffsets.array.items;
    setup.accumulators = accumulators;
    setup.motors = motors.array.items;
    setup.unk38 = 0;
    setup.status = status;
    setup.jacobiansEnd = motorElement;
    sub_140c54590(&setup, in, out);

    motors.array.size = 0;
    if (motors.array.capacityAndFlags >= 0)
        havok::ContainerHeap()->bufFree(motors.array.data, (motors.array.capacityAndFlags & havok::kArrayCapacityMask) * (int)sizeof(LinkMotors));
    accumulatorOffsets.array.size = 0;
    if (accumulatorOffsets.array.capacityAndFlags >= 0)
        havok::ContainerHeap()->bufFree(accumulatorOffsets.array.data, (accumulatorOffsets.array.capacityAndFlags & havok::kArrayCapacityMask) * 4);
}
