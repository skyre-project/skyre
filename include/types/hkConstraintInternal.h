// hkConstraintInternal -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpConstraintAtom;
struct hkpConstraintInstance;
struct hkpEntity;

struct hkConstraintInternal {
    hkpConstraintInstance* constraint;        // 00
    hkpEntity* entities[2];                   // 08
    hkpConstraintAtom* atoms;                 // 18
    uint16_t atomsSize;                       // 20
    uint8_t callbackRequest;                  // 22
    uint8_t priority;                         // 23
    uint16_t sizeOfSchemas;                   // 24
    uint16_t numSolverResults;                // 26
    uint16_t numSolverElemTemps;              // 28
    uint8_t whoIsMaster;                      // 2A
    bool isNormalType;                        // 2B
    unsigned char _pad_2C[0x4];
    void* runtime;                            // 30  // src: COMMONLIB (type)
    uint16_t runtimeSize;                     // 38
    uint16_t slaveIndex;                      // 3A
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(hkConstraintInternal) == 0x40, "hkConstraintInternal layout");
static_assert(offsetof(hkConstraintInternal, constraint) == 0x00, "hkConstraintInternal layout");
static_assert(offsetof(hkConstraintInternal, entities) == 0x08, "hkConstraintInternal layout");
static_assert(offsetof(hkConstraintInternal, atoms) == 0x18, "hkConstraintInternal layout");
static_assert(offsetof(hkConstraintInternal, atomsSize) == 0x20, "hkConstraintInternal layout");
static_assert(offsetof(hkConstraintInternal, callbackRequest) == 0x22, "hkConstraintInternal layout");
static_assert(offsetof(hkConstraintInternal, priority) == 0x23, "hkConstraintInternal layout");
static_assert(offsetof(hkConstraintInternal, sizeOfSchemas) == 0x24, "hkConstraintInternal layout");
static_assert(offsetof(hkConstraintInternal, numSolverResults) == 0x26, "hkConstraintInternal layout");
static_assert(offsetof(hkConstraintInternal, numSolverElemTemps) == 0x28, "hkConstraintInternal layout");
static_assert(offsetof(hkConstraintInternal, whoIsMaster) == 0x2A, "hkConstraintInternal layout");
static_assert(offsetof(hkConstraintInternal, isNormalType) == 0x2B, "hkConstraintInternal layout");
static_assert(offsetof(hkConstraintInternal, runtime) == 0x30, "hkConstraintInternal layout");
static_assert(offsetof(hkConstraintInternal, runtimeSize) == 0x38, "hkConstraintInternal layout");
static_assert(offsetof(hkConstraintInternal, slaveIndex) == 0x3A, "hkConstraintInternal layout");
