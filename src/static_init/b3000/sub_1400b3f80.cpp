// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143255b48 from "Keys")
// sub_1400b3f80 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a4930(void);
extern "C" char DAT_143255b48[];
extern "C" char DAT_1418172c4[];

extern "C" void sub_1400b3f80(void) {
  BSFixedString_ctor_b0f90(DAT_143255b48, str_Keys);
  atexit((void(*)(void))dtor_1417a4930);
}
