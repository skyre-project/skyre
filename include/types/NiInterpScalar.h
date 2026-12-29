// NiInterpScalar -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiAnimation/NiInterpScalar.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiInterpScalar {
    static SKD_METHOD float Linear(float t, float a, float b); // sub_140f98a10
    static SKD_METHOD void AdjustBezier(float startValue /* src: GUESS (medium) */, float startTime /* src: GUESS (medium) */, float* startSlope /* src: GUESS (medium) */, float endValue /* src: GUESS (medium) */, float endTime /* src: GUESS (medium) */, float* endSlope /* src: GUESS (medium) */, float t, float /*y: decl_audit -- the 8th argument is a float both callers store with movss at [rsp+0x38]; retail never reads the slot.*/, float* mL, float* mR); // sub_140f98b20
};
