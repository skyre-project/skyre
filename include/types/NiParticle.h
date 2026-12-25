// NiParticle -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiParticle/NiParticle.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiPSysEmitterDeclinationVarCtlr;  // classhdr: method type
struct NiPSysEmitterPlanarAngleVarCtlr;  // classhdr: method type
struct NiPSysPositionModifier;  // classhdr: method type
struct NiPSysResetOnLoopCtlr;  // classhdr: method type
struct NiParticle {
    static SKD_METHOD NiPSysEmitterDeclinationVarCtlr* Create(); // sub_140fae2e0
    static SKD_METHOD NiPSysEmitterPlanarAngleVarCtlr* Create_140faf2e0(); // sub_140faf2e0
    static SKD_METHOD NiPSysPositionModifier* Create_140fb75b0(); // sub_140fb75b0
    static SKD_METHOD NiPSysResetOnLoopCtlr* Create_140fb8510(); // sub_140fb8510
};
