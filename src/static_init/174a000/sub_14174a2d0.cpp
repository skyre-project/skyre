// name: StaticInit_RegisterBGSTextureSetFactory  // src: GUESS (confidence: medium) (swaps factory vtable, calls registration with idx 7, restores IFormFactory vtable)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141835d60[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207e410;
// Static-init thunk: set factory vtable, register BGSTextureSet form factory (idx 7), reset to IFormFactory vtable.
extern "C" void** sub_14174a2d0() {
  try {
    DAT_14207e410 = ConcreteFormFactory_BGSTextureSet_7_vftable;
    IFormFactory_UnregisterFormFactory(7);
    DAT_14207e410 = IFormFactory_vftable;
  } catch (...) {
    throw;
  }
  return (void**)IFormFactory_vftable;
}
