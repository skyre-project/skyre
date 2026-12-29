// name: BGSNote::InitFormFactory  // src: GUESS (confidence: medium) (sets global factory vtable around a call with form type 0x30 Note, returns the IFormFactory vtable)
// sub_14174b1c0: BGSNote form-factory init; sets global factory vtable around sub_1401e2e40(0x30), returns IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_14209a2c8;
extern "C" char DAT_1418565c0[];
extern "C" char DAT_1417df350[];

extern "C" void **sub_14174b1c0() {
  try {
    g_ConcreteFormFactory_BGSNote_48 = ConcreteFormFactory_BGSNote_48_vftable;
    IFormFactory_UnregisterFormFactory(0x30);
    g_ConcreteFormFactory_BGSNote_48 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
