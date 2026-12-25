// name: RegisterStaticObjectAndDtor  // src: GUESS (confidence: low) (static-init stub; calls one routine on a global object, then tail-calls another on a global pointer,)
// sub_1417a15e0: calls sub_140eb1100(&DAT_143254a48), then tail-jumps to sub_140810230(&DAT_143254a40)
#include "global_names.h"  // global names
extern "C" void CombatBlackboardKeyBase_dtor(void** a);  // 140810230
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" char DAT_143254a48[];
extern "C" void* DAT_143254a40;

extern "C" void sub_1417a15e0(void) {
    ((void (*)(void*))BSFixedString_Release)((void*)DAT_143254a48);
    CombatBlackboardKeyBase_dtor((void**)&MagicReanimateRestrictionTimerKey);
}
