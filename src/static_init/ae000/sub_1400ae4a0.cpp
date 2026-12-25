// name: StaticInit_CombatMagicCaster_143254800  // src: GUESS (confidence: high) (constructs a global CombatMagicCaster with sub_14084bec0; no other use in our code)
// sub_1400ae4a0 -- static-initializer thunk, init(&DAT_obj), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void CombatMagicCaster_ctor_4bec0(void* obj);  // 14084bec0
extern "C" void dtor_1417a1920(void);
extern "C" char DAT_143254800[];

extern "C" void sub_1400ae4a0(void) {
  CombatMagicCaster_ctor_4bec0(DAT_143254800);
  atexit((void(*)(void))dtor_1417a1920);
}
