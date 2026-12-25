// name: CombatPathingRequestGeneric_Retreat_Standard_None_Init  // src: GUESS (confidence: medium) (static initializer; callee sub_1408ee790 described as AutoRegister ctor for that template; atexit dtor)
// sub_1400b0af0 -- static-initializer thunk, init(&DAT_obj), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void AutoRegisterCombatPathingRequestGeneric_ctor_ee790(void* obj);  // 1408ee790
extern "C" void dtor_1417a2c70(void);
extern "C" char DAT_143255aa0[];

extern "C" void sub_1400b0af0(void) {
  AutoRegisterCombatPathingRequestGeneric_ctor_ee790(DAT_143255aa0);
  atexit((void(*)(void))dtor_1417a2c70);
}
