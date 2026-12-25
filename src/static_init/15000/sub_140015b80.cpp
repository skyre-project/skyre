// name: FixedString_Stores_Invested_In_Init  // src: EXE (constructs the BSFixedString at 1431a5090 from "Stores Invested In")
// sub_140015b80 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745540(void);
extern "C" char DAT_1431a5090[];

extern "C" void sub_140015b80(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strStoresInvestedIn, "Stores Invested In");
  atexit((void(*)(void))dtor_141745540);
}
