// name: IFormFactory_InitStaticFactory  // src: GUESS (confidence: low) (swaps a factory vtable global around a registration call for type 0x2d, then returns the vtable)
#include "global_names.h"  // global names
extern "C" void* DAT_14207aca8;
extern "C" char DAT_1418121d8[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

// Sets factory vtable global around sub_1401e2e40(0x2d); returns IFormFactory vtable.
extern "C" void** sub_1417460d0() {
  DAT_14207aca8 = ConcreteFormFactory_TESKey_45_vftable;
  try { IFormFactory_UnregisterFormFactory(0x2d); } catch (...) { throw; }
  DAT_14207aca8 = IFormFactory_vftable;
  return (void**)IFormFactory_vftable;
}
