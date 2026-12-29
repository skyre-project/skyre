// name: ConcreteFormFactory_BGSScene_Init  // src: GUESS (confidence: medium) (installs ConcreteFormFactory_BGSScene_122_ vtable, clears slot 0x7a, restores IFormFactory vtable)
// sub_14174b6b0: Static initialiser that registers the BGSScene form factory in the pointer table at slot 0x7a, then restores the base factory vtable.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141858b38[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14209a658;

extern "C" void** sub_14174b6b0() {
  try {
    g_ConcreteFormFactory_BGSScene_122 = (void*)ConcreteFormFactory_BGSScene_122_vftable;
    IFormFactory_UnregisterFormFactory(0x7a);
    g_ConcreteFormFactory_BGSScene_122 = (void*)IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
