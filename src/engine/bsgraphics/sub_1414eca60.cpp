// name: BSGraphics::CacheDeviceCapability  // src: GUESS (confidence: low) (calls a bool query once, stores it in a global, returns it; callee unnamed)
// sub_1414eca60: caches sub_141010890() result into DAT_1433d3d30 and returns it.
#include "global_names.h"  // global names
extern "C" bool ReturnFalse_10890();  // 141010890
extern "C" char DAT_1433d3d30;

extern "C" char sub_1414eca60() {
    char cached = ReturnFalse_10890();  // src: GUESS (medium)
    g_BSGraphics_CacheDeviceCapability_flag = cached;
    return cached;  // src: GUESS (low)
}
