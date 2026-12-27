// TESRegionNoiseFunction -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESRegionNoiseFunction.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESRegionNoiseFunction;

struct TESRegionNoiseFunction_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(TESRegionNoiseFunction_vtbl) == 0x8, "TESRegionNoiseFunction vtable");

struct TESRegionNoiseFunction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESRegionNoiseFunction();           // slot 000

    // flat union member was: const TESRegionNoiseFunction_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESRegionNoiseFunction* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140257170
    static SKD_METHOD float CosineInterpolate(float from /* src: GUESS (medium) */, float to /* src: GUESS (medium) */, float blend /* src: GUESS (medium) */); // sub_140255f80
    static SKD_METHOD float SmoothedNoise(unsigned int x /* src: GUESS (medium) */, unsigned int y /* src: GUESS (medium) */, float (*sampleFn)(unsigned int, unsigned int) /* src: GUESS (medium) */); // sub_140256010
    static SKD_METHOD float InterpolatedNoise(float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, void* grid__p); // sub_140256160
    static SKD_METHOD float GetBasicNoise1(int x, int y); // sub_140256310
    static SKD_METHOD float GetBasicNoise2(int x, int y); // sub_140256360
    static SKD_METHOD float GetBasicNoise3(int x, int y); // sub_1402563b0
    static SKD_METHOD float GetBasicNoise4(int x, int y); // sub_140256400
    SKD_METHOD __int64 GetValue(const float* pos /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */, char mode /* src: GUESS (low) */); // sub_140256450
};

static_assert(sizeof(TESRegionNoiseFunction) == 0x8, "TESRegionNoiseFunction layout");
