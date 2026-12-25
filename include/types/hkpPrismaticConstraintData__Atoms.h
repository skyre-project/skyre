// hkpPrismaticConstraintData::Atoms -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263650), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpSetLocalTransformsConstraintAtom.h"
#include "types/hkpLinMotorConstraintAtom.h"
#include "types/hkpLinFrictionConstraintAtom.h"
#include "types/hkpAngConstraintAtom.h"
#include "types/hkpLinConstraintAtom.h"
#include "types/hkpLinLimitConstraintAtom.h"


struct hkpPrismaticConstraintData__Atoms {
    hkpSetLocalTransformsConstraintAtom transforms; // 00
    hkpLinMotorConstraintAtom motor;          // 90
    hkpLinFrictionConstraintAtom friction;    // A8
    hkpAngConstraintAtom ang;                 // B0
    hkpLinConstraintAtom lin0;                // B4
    hkpLinConstraintAtom lin1;                // B8
    hkpLinLimitConstraintAtom linLimit;       // BC
    unsigned char _pad_C8[0x8];
};

static_assert(sizeof(hkpPrismaticConstraintData__Atoms) == 0xD0, "hkpPrismaticConstraintData__Atoms layout");
static_assert(offsetof(hkpPrismaticConstraintData__Atoms, transforms) == 0x00, "hkpPrismaticConstraintData__Atoms layout");
static_assert(offsetof(hkpPrismaticConstraintData__Atoms, motor) == 0x90, "hkpPrismaticConstraintData__Atoms layout");
static_assert(offsetof(hkpPrismaticConstraintData__Atoms, friction) == 0xA8, "hkpPrismaticConstraintData__Atoms layout");
static_assert(offsetof(hkpPrismaticConstraintData__Atoms, ang) == 0xB0, "hkpPrismaticConstraintData__Atoms layout");
static_assert(offsetof(hkpPrismaticConstraintData__Atoms, lin0) == 0xB4, "hkpPrismaticConstraintData__Atoms layout");
static_assert(offsetof(hkpPrismaticConstraintData__Atoms, lin1) == 0xB8, "hkpPrismaticConstraintData__Atoms layout");
static_assert(offsetof(hkpPrismaticConstraintData__Atoms, linLimit) == 0xBC, "hkpPrismaticConstraintData__Atoms layout");
