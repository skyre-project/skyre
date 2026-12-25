// name: StartMotionDriven_InitStatics  // src: GUESS (confidence: low) (two globals each passed to sub_140eb1100 in a static-init thunk; caller is StartMotionDriven::GetIns)
// Static-init thunk: calls sub_140eb1100 on DAT_143204638, then tail-calls it on DAT_143204628.
#include "global_names.h"  // global names
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" char DAT_143204638[];
extern "C" char DAT_143204628[];

extern "C" long long sub_141790160(void) {
    ((void (*)(void*))BSFixedString_Release)((void*)InitMotionDrivenStatics_static_data_2);
    return ((long long (*)(void*))BSFixedString_Release)((void*)g_strStartAnimationDriven);
}
