// MovementUtils -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/ai/MovementUtils.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct MovementUtils {
    static SKD_METHOD float ComputeRotationFromDelta(float fromAngle /* src: GUESS (medium) */, float toAngle /* src: GUESS (medium) */, float divisor /* src: GUESS (medium) */); // sub_14120e1e0
    static SKD_METHOD long long ComputeDirectionFromEulerAngles(long long self /* src: GUESS (low) */, float* out /* src: GUESS (medium) */, float scale /* src: GUESS (low) */); // sub_14120e310
    static SKD_METHOD void ComputeRotationFromEulerAngles(float firstAngle /* src: GUESS (high) */, float secondAngle /* src: GUESS (high) */, float thirdAngle /* src: GUESS (high) */, void* param_4__p); // sub_14120e350
    static SKD_METHOD float ComputePitchFromVector(const float* v /* src: GUESS (high) */); // sub_14120e4c0
    static SKD_METHOD float ComputeHeadingOffsetBetweenVectors(float* baseVec /* src: GUESS (high) */, float* targetVec /* src: GUESS (high) */); // sub_14120e4f0
    static SKD_METHOD float ComputePitchOffsetBetweenVectors(float* vecA /* src: GUESS (medium) */, float* vecB /* src: GUESS (medium) */); // sub_14120e560
    static SKD_METHOD float ComputeAngleBetweenVectors(float* lhs /* src: GUESS (medium) */, float* rhs /* src: GUESS (medium) */); // sub_14120e620
    static SKD_METHOD float DenormalizeRotationSpeed(const float* dir /* src: GUESS (medium) */, const char* table /* src: GUESS (medium) */); // sub_14120e670
    static SKD_METHOD float ComputeCurrentSpeedForDirection(const float* vec /* src: GUESS (medium) */, const char* extents /* src: GUESS (medium) */); // sub_14120e980
    static SKD_METHOD bool CanReachGoalAtCurrentSpeed(float* origin /* src: GUESS (medium) */, float* target /* src: GUESS (medium) */, float heading /* src: GUESS (medium) */, float turnInput /* src: GUESS (medium) */, float* limits /* src: GUESS (medium) */); // sub_14120eb90
    static SKD_METHOD void ComputeDirectionVector(float* rotA /* src: GUESS (high) */, float* rotB /* src: GUESS (high) */, float* dirOut /* src: GUESS (high) */, char flag /* src: GUESS (medium) */); // sub_14120ed50
    static SKD_METHOD void EstimateTransitionDistance(float start /* src: GUESS (medium) */, float target /* src: GUESS (medium) */, float accel /* src: GUESS (medium) */, float decelAccel /* src: GUESS (medium) */, float* outPos /* src: GUESS (medium) */, float* outTime /* src: GUESS (medium) */); // sub_14120f0d0
    static SKD_METHOD bool ComputeSpeedForSlowDownDistance(float accel /* src: GUESS (low) */, float term /* src: GUESS (low) */, float vel /* src: GUESS (low) */, float* outT /* src: GUESS (medium) */, float* outPos /* src: GUESS (medium) */); // sub_14120f140
    static SKD_METHOD bool ComputeSpeedForDistanceAndTargetSpeed(float acceleration /* src: GUESS (low) */, float deceleration /* src: GUESS (low) */, float targetSpeed /* src: GUESS (low) */, float speed /* src: GUESS (medium) */, float distance /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */, float* finalSpeed /* src: GUESS (medium) */); // sub_14120f1b0
    static SKD_METHOD unsigned ComputeRotationBetweenDirectionVectors(float* axis1 /* src: GUESS (medium) */, float* axis2 /* src: GUESS (medium) */, float* outMatrix /* src: GUESS (medium) */); // sub_14120f240
    static SKD_METHOD void DampenMovementVector(void* from__p, void* to__p, float rateOut, float rateIn, float scale, void* out__p); // sub_14120f7e0
    static SKD_METHOD void DampenMovementVector_14120fa60(float* cur /* src: GUESS (medium) */, float* tgt /* src: GUESS (medium) */, float accel /* src: GUESS (medium) */, float decel /* src: GUESS (medium) */, float turnRate /* src: GUESS (medium) */, float dt /* src: GUESS (medium) */, float* outVec /* src: GUESS (medium) */); // sub_14120fa60
    static SKD_METHOD void ComputeTimeAndDistanceToStop(float offset /* src: GUESS (low) */, float accel /* src: GUESS (medium) */, float* outTime /* src: GUESS (medium) */, float* outDist /* src: GUESS (low) */); // sub_14120ff20
    static SKD_METHOD float ComputeSpeedToReachMaxSpeedOnCurveAtDistance(float maxDist /* src: GUESS (low) */, float baseVal /* src: GUESS (low) */, float scale /* src: GUESS (low) */, float radius /* src: GUESS (low) */, float coeff /* src: GUESS (low) */, float k /* src: GUESS (low) */, float* p /* src: GUESS (medium) */, float* q /* src: GUESS (medium) */); // sub_1412100d0
    static SKD_METHOD float QuadraticSmoothing(float position, float speed, float targetPosition, float targetSpeed, float timeStep, float acceleration, float maxSpeed, float positionTolerance, float speedTolerance); // sub_141210280
};
