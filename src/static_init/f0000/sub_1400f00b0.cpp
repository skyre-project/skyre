// name: StaticInit_CopyFloatConstants  // src: GUESS (confidence: low) (CRT$XCU initialiser copying nine float globals from one table to another)
// sub_1400f00b0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_1420d3008[];
extern "C" char DAT_1420d300c[];
extern "C" char DAT_1420d3010[];
extern "C" char DAT_1420d3014[];
extern "C" char DAT_1420d3018[];
extern "C" char DAT_1420d301c[];
extern "C" char DAT_1420d3020[];
extern "C" char DAT_1420d3024[];
extern "C" char DAT_14333bc38[];
extern "C" char DAT_14333bc3c[];
extern "C" char DAT_14333bc40[];
extern "C" char DAT_14333bc44[];
extern "C" char DAT_14333bc48[];
extern "C" char DAT_14333bc4c[];
extern "C" char DAT_14333bc50[];
extern "C" char DAT_14333bc54[];

extern "C" unsigned long long sub_1400f00b0() {
    u64 rax = 0;
    X16 xmm0 = {}, xmm1 = {};
    xmm0 = X16{};
    xmm0.f[0] = *(float*)DAT_1420d3008;
    xmm1 = X16{};
    xmm1.f[0] = *(float*)DAT_1420d300c;
    *(float*)g_BSScaleformManager_IsValidName_data = xmm0.f[0];
    xmm0 = X16{};
    xmm0.f[0] = *(float*)DAT_1420d3010;
    *(float*)DAT_14333bc3c = xmm1.f[0];
    xmm1 = X16{};
    xmm1.f[0] = *(float*)DAT_1420d3014;
    *(float*)DAT_14333bc40 = xmm0.f[0];
    xmm0 = X16{};
    xmm0.f[0] = *(float*)DAT_1420d3018;
    *(float*)DAT_14333bc44 = xmm1.f[0];
    xmm1 = X16{};
    xmm1.f[0] = *(float*)DAT_1420d301c;
    *(float*)DAT_14333bc48 = xmm0.f[0];
    xmm0 = X16{};
    xmm0.f[0] = *(float*)DAT_1420d3020;
    *(float*)DAT_14333bc4c = xmm1.f[0];
    xmm1 = X16{};
    xmm1.f[0] = *(float*)DAT_1420d3024;
    *(float*)DAT_14333bc50 = xmm0.f[0];
    *(float*)DAT_14333bc54 = xmm1.f[0];
    return rax;
}
