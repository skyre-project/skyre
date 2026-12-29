// name: RegisterScrollItemFormFactory  // src: GUESS (confidence: medium) (installs ConcreteFormFactory<ScrollItem,23> vtable, calls sub_1401e2e400x17, restores default factor)
// sub_14173dba0: set DAT_142076d90 to ConcreteFormFactory<ScrollItem,23> vtable, call sub_1401e2e40(0x17), reset to IFormFactory vtable, return it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1417e50f0[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_142076d90;

extern "C" void** sub_14173dba0() {
  try {
    g_ConcreteFormFactory_ScrollItem_23 = ConcreteFormFactory_ScrollItem_23_vftable;
    IFormFactory_UnregisterFormFactory(0x17);
    g_ConcreteFormFactory_ScrollItem_23 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
