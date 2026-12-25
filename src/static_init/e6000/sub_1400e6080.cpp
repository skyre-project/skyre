// name: InitDispatchTable  // src: GUESS (confidence: low) (guarded .CRT$XCU initialiser that stores 11 function pointers into globals, then sets init flags)
// sub_1400e6080 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long ReturnZero_6fcb0(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6fcb0
extern "C" unsigned long long EmptyFunction_6fd00(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6fd00
extern "C" unsigned long long NiPosKey_Equal_6fd50(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f6fd50
extern "C" unsigned long long ReturnZero_70420(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f70420
extern "C" unsigned long long EmptyFunction_70430(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f70430
extern "C" unsigned long long ReturnZero_70440(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f70440
extern "C" unsigned long long EmptyFunction_70450(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f70450
extern "C" unsigned long long EmptyFunction_70460(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f70460
extern "C" unsigned long long NiPosKey_InterpolateNone(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f70470
extern "C" unsigned long long NiPosKey_GetDerivativeNoInterp(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f704a0
extern "C" unsigned long long NiPosKey_GetSecondDerivativeNoInterp(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 140f704d0
extern "C" char DAT_14331de30[];
extern "C" char DAT_14331df50[];
extern "C" char DAT_14331e070[];
extern "C" char DAT_14331e190[];
extern "C" char DAT_14331e2b0[];
extern "C" char DAT_14331e3d0[];
extern "C" char DAT_14331e4f0[];
extern "C" char DAT_14331e610[];
extern "C" char DAT_14331e730[];
extern "C" char DAT_14331e850[];
extern "C" char DAT_14331e970[];
extern "C" char DAT_14331ea90[];
extern "C" char DAT_14331eb86[];
extern "C" char DAT_14331ed18[];
extern "C" char DAT_14331ed34[];

extern "C" unsigned long long sub_1400e6080() {
    unsigned long long rax = 0;
    if ((unsigned char)*(unsigned char*)DAT_14331ed34 == (unsigned char)0x0u) goto L_1400e6094;
    *(unsigned int*)NiPosKeyautoloaderresult = 0x0u;
    return rax;
L_1400e6094:
    rax = (unsigned long long)ReturnZero_6fcb0;
    *(unsigned char*)DAT_14331ed34 = 0x1u;
    *(unsigned long long*)g_NiTransformData_LoadBinary_data = rax;
    rax = (unsigned long long)EmptyFunction_6fd00;
    *(unsigned long long*)g_NiPosData_SaveBinary_data = rax;
    rax = (unsigned long long)EmptyFunction_70430;
    *(unsigned long long*)DAT_14331e4f0 = rax;
    rax = (unsigned long long)ReturnZero_70440;
    *(unsigned long long*)DAT_14331e610 = rax;
    rax = (unsigned long long)EmptyFunction_70450;
    *(unsigned long long*)g_NiPosData_dtor_data = rax;
    rax = (unsigned long long)ReturnZero_70420;
    *(unsigned long long*)g_NiPathController_data = rax;
    rax = (unsigned long long)NiPosKey_InterpolateNone;
    *(unsigned long long*)g_NiPathInterpolator_Update_data = rax;
    rax = (unsigned long long)NiPosKey_GetDerivativeNoInterp;
    *(unsigned long long*)g_NiPathInterpolator_GetPercentLoc_pSampleFn = rax;
    rax = (unsigned long long)NiPosKey_GetSecondDerivativeNoInterp;
    *(unsigned long long*)g_NiPosKey_CoordinateFrame_pSampleFn = rax;
    rax = (unsigned long long)NiPosKey_Equal_6fd50;
    *(unsigned long long*)g_NiPosData_IsEqual_data = rax;
    rax = (unsigned long long)EmptyFunction_70460;
    *(unsigned long long*)g_NiTransformData_LoadBinary_data_3 = rax;
    *(unsigned char*)g_NiTransformData_SetPosAnim_data = 0x10u;
    *(unsigned long long*)DAT_14331e850 = 0x0ULL;
    *(unsigned int*)NiPosKeyautoloaderresult = 0x1u;
    return rax;
}
