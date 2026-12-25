// name: `anonymous namespace'::ShaderTimer  // src: FO4_PDB (`anonymous namespace'::ShaderTimer, Diaphora partial match (Local affinity, ratio 0.720), agrees with candidate rank 1)
// sub_14065f530: switch-based float getter (selector in ecx, flag in dl), returns float in xmm0
#include "global_names.h"  // global names
extern "C" float Calendar_GetHour(void*);  // 140645fe0
extern "C" void* DAT_1421a05d0;
extern "C" int DAT_1432307d4;
extern "C" float DAT_14327560c;
extern "C" int DAT_143275610;
extern "C" float DAT_143275608;

extern "C" float sub_14065f530(int iDelta /* name src: FO4_PDB */, char abMenuMode /* name src: FO4_PDB */) {
    switch (iDelta) {
    case 4: {
        int counter = ShaderTimer_uiframeCount;  // src: GUESS (medium) post-incremented global counter
        float value = (float)(unsigned int)counter;  // src: GUESS (low)
        ShaderTimer_uiframeCount = counter + 1;
        return value;  // src: GUESS (low)
    }
    case 3:
        return g_TweenMenuCameraState_Update_float;
    case 2:
        if (!abMenuMode)
            return (float)(unsigned int)appTimer * 0.001f;  // ms to seconds
        break;
    case 1:
        if (!abMenuMode)
            return appTimer_2;
        break;
    case 0:
        return Calendar_GetHour(Calendar_pInstance) * 60.0f * 60.0f;  // seconds to hours
    }
    return 0.0f;
}
