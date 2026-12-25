// name: InitStaticSingletons  // src: GUESS (confidence: low) (static-init thunk passing two DAT globals to separate init-style calls, one tail-called)
// sub_1417a1640: calls sub_140eb1100 on DAT_143254a28, then tail-jumps to sub_140810230 on DAT_143254a20.
#include "global_names.h"  // global names
extern "C" void CombatBlackboardKeyBase_dtor(void** a);  // 140810230
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" char DAT_143254a28[];
extern "C" char DAT_143254a20[];

extern "C" void** sub_1417a1640() {
    ((void (*)(void*))BSFixedString_Release)((void*)&DAT_143254a28);
    return ((void** (*)(void**))CombatBlackboardKeyBase_dtor)((void**)&MagicSummonRestrictionTimerKey);
}
