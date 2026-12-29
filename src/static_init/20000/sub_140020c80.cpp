#include "global_names.h"
// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 1431e04b8 from "Keys")
// sub_140020c80 -- static-initializer thunk: run the global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family, identical body; only the addresses/literal differ.
// (see src/e7b/tricks.md)
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174c420(void);
extern "C" char DAT_1431e04b8[];
extern "C" char DAT_1418172c4[];

extern "C" void sub_140020c80(void) {
  BSFixedString_ctor_b0f90(DAT_1431e04b8, str_Keys);
  atexit(dtor_14174c420);
}
