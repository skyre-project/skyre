// name: InitStaticObjects_1790000  // src: GUESS (confidence: low) (static_init folder; calls one helper twice on two adjacent globals, no class context)
// sub_141790140: calls sub_140eb1100 on DAT_143204658, then tail-calls it on DAT_143204648.
#include "global_names.h"  // global names
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" char DAT_143204658[];
extern "C" char DAT_143204648[];
extern "C" void sub_141790140() {
  ((void (*)(void*))BSFixedString_Release)((void*)InitMotionDrivenStatics_static_data_3);
  ((void (*)(void*))BSFixedString_Release)((void*)g_strStartAllowRotation);
}
