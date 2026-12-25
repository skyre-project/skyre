// name: InitBSResourceLocationGlobal  // src: GUESS (confidence: medium) (static initializer stores a vtable pointer into a global, then conditionally calls a registration ro)
// sub_1417b1be0: init BSResource::Location vtable global; if flag byte set, call sub_14020bd10(&global).
#include "global_names.h"  // global names
extern "C" char DAT_1417ff5b8[];
extern "C" void* DAT_1420cecb8;
extern "C" char DAT_1420cecc0;
extern "C" void BSResource_Location_DoUnmount();  // 14020bd10

extern "C" void sub_1417b1be0() {
  try {
    g_BSResource_LocationTree = BSResource_Location_vftable;
    if (DAT_1420cecc0)
      ((void (*)(void*))BSResource_Location_DoUnmount)(&g_BSResource_LocationTree);
  } catch (...) {
    throw;
  }
}
