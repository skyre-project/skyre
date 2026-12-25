// name: FixedString_UpdateOffscreenBuffersDirAccum_Init  // src: EXE (constructs the BSFixedString at 14333b020 from "UpdateOffscreenBuffersDirAccum")
// sub_1400efc70 -- e21b static-init thunk (family A). desc=rdata desc_1417f0e40.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5560(void);
extern "C" char DAT_14333b020[];
extern "C" char desc_1417f0e40[];

extern "C" void sub_1400efc70(void) {
  BSFixedString_ctor_b0f90(DAT_14333b020, desc_1417f0e40);
  atexit((void (*)(void))dtor_1417b5560);
}
