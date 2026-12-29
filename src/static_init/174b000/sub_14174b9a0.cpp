// name: TESIdleForm::RegisterFormFactory  // src: GUESS (confidence: medium) (swaps the global factory vtable to the TESIdleForm one, calls sub_1401e2e40 with type 0x4e, restores)
// sub_14174b9a0: swap DAT_14209c668 to ConcreteFormFactory<TESIdleForm,78> vtable, call sub_1401e2e40(0x4e), restore to IFormFactory vtable and return it.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_14209c668;
extern "C" char DAT_14185c1a0[];
extern "C" char DAT_1417df350[];
extern "C" void** sub_14174b9a0() {
  try {
    g_ConcreteFormFactory_TESIdleForm_78 = (void*)ConcreteFormFactory_TESIdleForm_78_vftable;
    IFormFactory_UnregisterFormFactory(0x4e);
    g_ConcreteFormFactory_TESIdleForm_78 = (void*)IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
