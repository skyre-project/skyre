// name: IFormFactory_InitStatic  // src: GUESS (confidence: medium) (swaps a factory vtable global around a call with form-type 0x2e, then returns the IFormFactory vtabl)
// Factory init: set form-factory vtable global around sub_1401e2e40(0x2e); returns IFormFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_142076000;
extern "C" char DAT_1417df2c8[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_14173c090() {
  try {
    DAT_142076000 = (void*)DAT_1417df2c8;
    IFormFactory_UnregisterFormFactory(0x2e);
    DAT_142076000 = (void*)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
  return (void**)IFormFactory_vftable;
}
