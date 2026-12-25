// name: CombatMagicCasterCloak_AutoRegister_Init  // src: GUESS (confidence: medium) (static initializer; callee sub_14084acc0 described as building CombatMagicCasterCloak AutoRegister slots)
// sub_1400ae380 -- static-initializer thunk, init(&DAT_obj), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void CombatMagicCasterCloak_InitAutoRegisterSlots(void* obj);  // 14084acc0
extern "C" void dtor_1417a16e0(void);
extern "C" char DAT_143254860[];

extern "C" void sub_1400ae380(void) {
  CombatMagicCasterCloak_InitAutoRegisterSlots(DAT_143254860);
  atexit((void(*)(void))dtor_1417a16e0);
}
