// name: StaticInit_CameraStateBlock_1434362c0  // src: GUESS (confidence: medium) (clears the 0x58-byte global block that BSGraphics::UpdateCameraState and the shadow camera update fill)
// sub_140102b90 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "global_names.h"  // global names
extern "C" unsigned long long crt_memset(unsigned long long, unsigned long long, unsigned long long, unsigned long long);  // 1415a97f8
extern "C" char DAT_1434362c0[];

extern "C" unsigned long long sub_140102b90() {
    unsigned long long r8 = 0, r9 = 0, rcx = 0, rdx = 0;
    rdx = (unsigned int)(0);
    rcx = (unsigned long long)g_BSShaderManager_RenderShadowAndFirstPersonPass_float;
    r8 = (unsigned int)((rdx + 0x58ULL));
    return crt_memset(rcx, rdx, r8, r9);
}
