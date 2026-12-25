// name: InitStaticGlobals_ff000  // src: GUESS (confidence: low) (CRT XCU initialiser copying float/byte constants into globals, then registering sub_1417c10e0 via at)
// sub_1400ffa60 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" unsigned long long crt_atexit(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 1415a7930
extern "C" unsigned long long sub_1417c10e0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern "C" char DAT_1420ceee0[];
extern "C" char DAT_1420d68e4[];
extern "C" char DAT_1420d68f6[];
extern "C" char DAT_1420d6958[];
extern "C" char DAT_1420d695c[];
extern "C" char DAT_1420d6960[];
extern "C" char DAT_1420d6964[];
extern "C" char DAT_1420d69bc[];
extern "C" char DAT_1420d69c0[];
extern "C" char DAT_1420d69c4[];
extern "C" char DAT_1420d69c8[];
extern "C" char DAT_1420d69dc[];
extern "C" char DAT_1420d69e0[];
extern "C" char DAT_1420d69e4[];
extern "C" char DAT_1420d6af0[];
extern "C" char DAT_1420d6b08[];
extern "C" char DAT_1420d6b20[];
extern "C" char DAT_1420d6b38[];
extern "C" char DAT_1420d6b50[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" char DAT_14331c658[];
extern "C" char DAT_14331c65c[];

extern "C" unsigned long long sub_1400ffa60() {
    unsigned long long r8 = 0, r9 = 0, rax = 0, rcx = 0, rdx = 0;
    X16 xmm0 = {}, xmm1 = {};
    xmm1 = X16{};
    xmm1.f[0] = *(float*)NiPoint2_ZERO;
    rcx = (unsigned long long)sub_1417c10e0;
    xmm0 = *(X16*)g_BSShaderAccumulator_SelectActiveLights_vector;
    rax = (unsigned int)(*(unsigned char*)DAT_1420d6af0);
    *(float*)g_TES_float = xmm1.f[0];
    *(X16*)g_BSShaderManager_SetLoadedRange_float = xmm0;
    *(unsigned char*)g_CharacterLight_Execute_flag = (unsigned char)rax;
    xmm0 = X16{};
    xmm0.f[0] = *(float*)g_PlayerControls_Ctor_float;
    *(float*)g_TES_float_2 = xmm0.f[0];
    *(float*)g_TES_float_4 = xmm0.f[0];
    xmm0 = X16{};
    xmm0.f[0] = *(float*)DAT_1420d6b08;
    *(float*)g_CharacterLight_Execute_float = xmm0.f[0];
    xmm0 = X16{};
    xmm0.f[0] = *(float*)DAT_1420d6b38;
    *(float*)g_TES_float_3 = xmm1.f[0];
    xmm1 = X16{};
    xmm1.f[0] = *(float*)DAT_1420d6b20;
    *(float*)g_CharacterLight_Execute_float_3 = xmm0.f[0];
    xmm0 = X16{};
    xmm0.f[0] = *(float*)NiPoint3_ZERO;
    *(float*)g_CharacterLight_Execute_float_2 = xmm1.f[0];
    xmm1 = X16{};
    xmm1.f[0] = *(float*)DAT_1420d6b50;
    *(float*)g_Main_DrawWorld_Init_float = xmm0.f[0];
    xmm0 = X16{};
    xmm0.f[0] = *(float*)g_HighProcessData_ctor_float_2;
    *(float*)g_CharacterLight_Execute_float_4 = xmm1.f[0];
    xmm1 = X16{};
    xmm1.f[0] = *(float*)g_HighProcessData_ctor_float;
    *(float*)g_Main_DrawWorld_Init_float_3 = xmm0.f[0];
    *(float*)g_Main_DrawWorld_Init_float_2 = xmm1.f[0];
    return crt_atexit(rcx, rdx, r8, r9);
}
