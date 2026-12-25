// hkpSimpleConstraintInfoInitInput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpSimpleConstraintInfoInitInput {
    clib::hkVector4f massRelPos;              // 00
    clib::hkMatrix3f invInertia;              // 10
    clib::hkVector4f invMasses;               // 40
    clib::hkTransformf* transform;            // 50
    unsigned char _pad_58[0x8];
};

static_assert(sizeof(hkpSimpleConstraintInfoInitInput) == 0x60, "hkpSimpleConstraintInfoInitInput layout");
static_assert(offsetof(hkpSimpleConstraintInfoInitInput, massRelPos) == 0x00, "hkpSimpleConstraintInfoInitInput layout");
static_assert(offsetof(hkpSimpleConstraintInfoInitInput, invInertia) == 0x10, "hkpSimpleConstraintInfoInitInput layout");
static_assert(offsetof(hkpSimpleConstraintInfoInitInput, invMasses) == 0x40, "hkpSimpleConstraintInfoInitInput layout");
static_assert(offsetof(hkpSimpleConstraintInfoInitInput, transform) == 0x50, "hkpSimpleConstraintInfoInitInput layout");
