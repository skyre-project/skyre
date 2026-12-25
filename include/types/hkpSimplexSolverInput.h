// hkpSimplexSolverInput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpSurfaceConstraintInfo;

struct hkpSimplexSolverInput {
    clib::hkVector4f position;                // 00
    clib::hkVector4f velocity;                // 10
    clib::hkVector4f maxSurfaceVelocity;      // 20
    clib::hkVector4f upVector;                // 30
    float deltaTime;                          // 40
    float minDeltaTime;                       // 44
    hkpSurfaceConstraintInfo* constraints;    // 48
    int32_t numConstraints;                   // 50
    unsigned char _pad_54[0xC];
};

static_assert(sizeof(hkpSimplexSolverInput) == 0x60, "hkpSimplexSolverInput layout");
static_assert(offsetof(hkpSimplexSolverInput, position) == 0x00, "hkpSimplexSolverInput layout");
static_assert(offsetof(hkpSimplexSolverInput, velocity) == 0x10, "hkpSimplexSolverInput layout");
static_assert(offsetof(hkpSimplexSolverInput, maxSurfaceVelocity) == 0x20, "hkpSimplexSolverInput layout");
static_assert(offsetof(hkpSimplexSolverInput, upVector) == 0x30, "hkpSimplexSolverInput layout");
static_assert(offsetof(hkpSimplexSolverInput, deltaTime) == 0x40, "hkpSimplexSolverInput layout");
static_assert(offsetof(hkpSimplexSolverInput, minDeltaTime) == 0x44, "hkpSimplexSolverInput layout");
static_assert(offsetof(hkpSimplexSolverInput, constraints) == 0x48, "hkpSimplexSolverInput layout");
static_assert(offsetof(hkpSimplexSolverInput, numConstraints) == 0x50, "hkpSimplexSolverInput layout");
