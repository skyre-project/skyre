#include "global_names.h"
// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 1431e04a0 from "Food")
// sub_140020c20 -- static-initializer thunk: run the global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family, identical body; only the addresses/literal differ.
// (see src/e7b/tricks.md)
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174c400(void);
extern "C" char DAT_1431e04a0[];
extern "C" char DAT_1418172a8[];

extern "C" void sub_140020c20(void) {
  BSFixedString_ctor_b0f90(DAT_1431e04a0, str_Food);
  atexit(dtor_14174c400);
}
