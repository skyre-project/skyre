// name: RegisterStaticGlobals  // src: GUESS (confidence: low) (static-init folder; calls the same helper twice on two .data globals, second as tail call)
// sub_1417901d0: calls sub_140eb1100 on two .data addresses, the second as a tail call
#include "global_names.h"  // global names
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" char DAT_143204618[];
extern "C" char DAT_143204608[];

extern "C" void sub_1417901d0() {
  ((void (*)(void*))BSFixedString_Release)((void*)InitMotionDrivenStatics_static_data);
  ((void (*)(void*))BSFixedString_Release)((void*)g_strStartMotionDriven);
}
