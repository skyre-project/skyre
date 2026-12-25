// hkpSimpleContactConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432711f0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"
#include "types/hkpSimpleContactConstraintDataInfo.h"


struct hkpSimpleContactConstraintAtom : public hkpConstraintAtom {
    uint16_t sizeOfAllAtoms;                  // 02
    uint16_t numContactPoints;                // 04
    uint16_t numReservedContactPoints;        // 06
    uint8_t numUserDatasForBodyA;             // 08
    uint8_t numUserDatasForBodyB;             // 09
    uint8_t contactPointPropertiesStriding;   // 0A
    unsigned char _pad_B[0x1];
    uint16_t maxNumContactPoints;             // 0C
    unsigned char _pad_E[0x2];
    hkpSimpleContactConstraintDataInfo info;  // 10
};

static_assert(sizeof(hkpSimpleContactConstraintAtom) == 0x30, "hkpSimpleContactConstraintAtom layout");
static_assert(offsetof(hkpSimpleContactConstraintAtom, sizeOfAllAtoms) == 0x02, "hkpSimpleContactConstraintAtom layout");
static_assert(offsetof(hkpSimpleContactConstraintAtom, numContactPoints) == 0x04, "hkpSimpleContactConstraintAtom layout");
static_assert(offsetof(hkpSimpleContactConstraintAtom, numReservedContactPoints) == 0x06, "hkpSimpleContactConstraintAtom layout");
static_assert(offsetof(hkpSimpleContactConstraintAtom, numUserDatasForBodyA) == 0x08, "hkpSimpleContactConstraintAtom layout");
static_assert(offsetof(hkpSimpleContactConstraintAtom, numUserDatasForBodyB) == 0x09, "hkpSimpleContactConstraintAtom layout");
static_assert(offsetof(hkpSimpleContactConstraintAtom, contactPointPropertiesStriding) == 0x0A, "hkpSimpleContactConstraintAtom layout");
static_assert(offsetof(hkpSimpleContactConstraintAtom, maxNumContactPoints) == 0x0C, "hkpSimpleContactConstraintAtom layout");
static_assert(offsetof(hkpSimpleContactConstraintAtom, info) == 0x10, "hkpSimpleContactConstraintAtom layout");
