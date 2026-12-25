// name: FixedString_Locations_Discovered_Init  // src: EXE (constructs the BSFixedString at 1431a5010 from "Locations Discovered")
// sub_140015520 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745320(void);
extern "C" char DAT_1431a5010[];

extern "C" void sub_140015520(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strLocationsDiscovered, "Locations Discovered");
  atexit((void(*)(void))dtor_141745320);
}
