// name: StaticInit_17a15c0  // src: GUESS (confidence: low) (Static-init thunk: runs one init call on DAT_143254a58, then registers DAT_143254a50 via sub_1408102)
// sub_1417a15c0: static-init thunk; initialises DAT_143254a58 then tail-calls sub_140810230(&DAT_143254a50).
#include "global_names.h"  // global names
extern "C" void CombatBlackboardKeyBase_dtor(void** a);  // 140810230
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" char DAT_143254a58[];
extern "C" void* DAT_143254a50;

extern "C" void sub_1417a15c0(void) {
    ((void (*)(void*))BSFixedString_Release)(DAT_143254a58);
    CombatBlackboardKeyBase_dtor(&MagicParalyzeRestrictionTimerKey);
}
