#include "global_names.h"
// name: IFormFactory_InitStaticVtable  // src: GUESS (confidence: medium) (swaps a global vtable pointer around a registration call 0x4f, returns the IFormFactory vftable)
// sub_14178ce70: factory vtable-slot init thunk (PackageCreator -> IFormFactory), returns IFormFactory vftable
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_1420b2bc8;
extern "C" char vtbl_1418d44c0[];
extern "C" char vtbl_1417df350[];

extern "C" void** sub_14178ce70() {
  try {
    g_PackageCreator = vtbl_1418d44c0;
    IFormFactory_UnregisterFormFactory(0x4f);
    g_PackageCreator = vtbl_1417df350;
  } catch (...) {
    throw;
  }
  return (void**)vtbl_1417df350;
}
