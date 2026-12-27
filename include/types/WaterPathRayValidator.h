// WaterPathRayValidator -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. Name: // src: EXE (RTTI .?AUWaterPathRayValidator@@)
// CLASS MODE: virtual slots and the methods of src/game/misc/WaterPathRayValidator.cpp;
// keep it in step with the class file.
// REAL BASES: ISmoothingRayValidator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ISmoothingRayValidator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ISmoothingRayValidator.h"


struct WaterPathRayValidator : public ISmoothingRayValidator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~WaterPathRayValidator();            // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD WaterPathRayValidator* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_141243c60
};

static_assert(sizeof(WaterPathRayValidator) == 0x8, "WaterPathRayValidator layout");
