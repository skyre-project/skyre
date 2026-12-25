// name: FixedString_bhkCompressedMeshShape_Init  // src: EXE (constructs the BSFixedString at 143338848 from "bhkCompressedMeshShape")
// sub_1400ed3c0 -- e21b static-init thunk (family A). desc=rdata desc_141a7cf90.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b50d0(void);
extern "C" char DAT_143338848[];
extern "C" char desc_141a7cf90[];

extern "C" void sub_1400ed3c0(void) {
  BSFixedString_ctor_b0f90(DAT_143338848, desc_141a7cf90);
  atexit((void (*)(void))dtor_1417b50d0);
}
