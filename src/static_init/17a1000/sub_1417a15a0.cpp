// name: GetStaticInstance  // src: GUESS (confidence: low) (calls one registration routine on a static, then returns the result of a getter on a global's addres)
// sub_1417a15a0: calls sub_140eb1100 on DAT_143254a38, then tail-jumps to sub_140810230(&DAT_143254a30) returning void**.
#include "global_names.h"  // global names
extern "C" void CombatBlackboardKeyBase_dtor(void** a);  // 140810230
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" char DAT_143254a38[];
extern "C" void* DAT_143254a30;

extern "C" void** sub_1417a15a0(void) {
  ((void (*)(void*))BSFixedString_Release)((void*)DAT_143254a38);
  return ((void** (*)(void**))CombatBlackboardKeyBase_dtor)(&MagicDisarmRestrictionTimerKey);
}
