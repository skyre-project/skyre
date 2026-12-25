// name: AutoRegisterCombatObject_Init  // src: GUESS (confidence: medium) (sole callee is AutoRegisterCombatObject::InitSlots on the global, then atexit dtor)
// sub_1400ae480 -- static-initializer thunk, init(&DAT_obj), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void AutoRegisterCombatObject_InitSlots(void* obj);  // 14084bcc0
extern "C" void dtor_1417a18e0(void);
extern "C" char DAT_1432549e0[];

extern "C" void sub_1400ae480(void) {
  AutoRegisterCombatObject_InitSlots(DAT_1432549e0);
  atexit((void(*)(void))dtor_1417a18e0);
}
