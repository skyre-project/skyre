// name: BSGraphics::UpdateFrameDelta  // src: GUESS (confidence: low) (guarded by a flag byte, adds float arg to a global base, passes result to two calls, called from Mai)
// sub_141537a20: if (!byte_143436310) { sub_141516f90(qword_1434362E8, g+x, 0, 0, 1); sub_1414ecc80(g+x); }
#include "global_names.h"  // global names
extern "C" char DAT_143436310[];
extern "C" long long* DAT_1434362e8;
extern "C" float DAT_143436028;
extern "C" void BSShaderUtil_SetCameraFOV(long long* self, float f, char flag, void* obj, char b);  // 141516f90
extern "C" void BSShaderManager_SetFOV(float f);  // 1414ecc80

// Retail takes ONE argument, the float in xmm0 (movaps xmm6, xmm0); an invented pointer 1st parameter had moved it to
// xmm1 (the caller in sub_140658870 passes it in xmm0).
extern "C" void sub_141537a20(float x /* src: GUESS (low) */) {
    if (!g_BSGraphics_UpdateFrameDelta_flag[0]) {
        BSShaderUtil_SetCameraFOV(g_pSceneGraph_2, g_fCameraFOV + x, 0, 0, 1);
        BSShaderManager_SetFOV(g_fCameraFOV + x);
    }
}
