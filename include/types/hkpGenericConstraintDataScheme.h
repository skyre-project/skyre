// hkpGenericConstraintDataScheme -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264110), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintInfo.h"

struct hkpConstraintModifier;
struct hkpConstraintMotor;

struct hkpGenericConstraintDataScheme {
    hkpConstraintInfo info;                   // 00
    clib::hkArrayOf<clib::hkVector4f> data;   // 10
    clib::hkArrayOf<int32_t> commands;        // 20
    clib::hkArrayOf<hkpConstraintModifier*> modifiers; // 30  // src: HAVOK_SDK (type)
    clib::hkArrayOf<hkpConstraintMotor*> motors; // 40
};

static_assert(sizeof(hkpGenericConstraintDataScheme) == 0x50, "hkpGenericConstraintDataScheme layout");
static_assert(offsetof(hkpGenericConstraintDataScheme, info) == 0x00, "hkpGenericConstraintDataScheme layout");
static_assert(offsetof(hkpGenericConstraintDataScheme, data) == 0x10, "hkpGenericConstraintDataScheme layout");
static_assert(offsetof(hkpGenericConstraintDataScheme, commands) == 0x20, "hkpGenericConstraintDataScheme layout");
static_assert(offsetof(hkpGenericConstraintDataScheme, modifiers) == 0x30, "hkpGenericConstraintDataScheme layout");
static_assert(offsetof(hkpGenericConstraintDataScheme, motors) == 0x40, "hkpGenericConstraintDataScheme layout");
