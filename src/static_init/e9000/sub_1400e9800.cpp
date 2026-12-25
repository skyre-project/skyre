// name: InitGlobalFloatTriplets  // src: GUESS (confidence: low) (copies three float constants into six globals, then tail-calls sub_1410149f0 with a global address)
// sub_1400e9800 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" unsigned long long BSGraphics_State_ResetCachedState(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 1410149f0
extern "C" char DAT_1420cfc00[];
extern "C" char DAT_1420cff5c[];
extern "C" char DAT_1420cff60[];
extern "C" char DAT_1420cff64[];
extern "C" char DAT_1420cff68[];
extern "C" char DAT_1420cff6c[];
extern "C" char DAT_1420cff70[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];

extern "C" unsigned long long sub_1400e9800() {
    unsigned long long r8 = 0, r9 = 0, rcx = 0, rdx = 0;
    X16 xmm0 = {}, xmm1 = {}, xmm2 = {};
    xmm2 = X16{};
    xmm2.f[0] = *(float*)NiPoint3_ZERO;
    rcx = (unsigned long long)g_BSGraphics_RenderLocalMap_pStateCache;
    xmm1 = X16{};
    xmm1.f[0] = *(float*)g_HighProcessData_ctor_float;
    xmm0 = X16{};
    xmm0.f[0] = *(float*)g_HighProcessData_ctor_float_2;
    *(float*)g_BSGraphics_UpdateCameraState_float = xmm2.f[0];
    *(float*)g_BSGraphics_UpdateCameraState_float_2 = xmm1.f[0];
    *(float*)g_BSGraphics_UpdateCameraState_float_3 = xmm0.f[0];
    *(float*)g_BSGraphics_State_UpdateCameraState_float = xmm2.f[0];
    *(float*)g_BSGraphics_State_UpdateCameraState_float_2 = xmm1.f[0];
    *(float*)g_BSGraphics_State_UpdateCameraState_float_3 = xmm0.f[0];
    return BSGraphics_State_ResetCachedState(rcx, rdx, r8, r9);
}
