// name: ITempEffectFactory::InitializeStaticInstance  // src: GUESS (confidence: medium) (one-time memset of a 0x60-byte static block, clears a slot, installs a vtable into a global, returns)
// ITempEffectFactory one-time static init: memset block once, clear slot, install vftable, return it.
#include "global_names.h"  // global names
extern "C" char DAT_1431eca74;
extern "C" char DAT_1431ecac0[];
extern "C" void* DAT_1431ecad0;
extern "C" void* DAT_1420b2eb8;
extern "C" char DAT_1418d6780[];
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" void** sub_14178cf60() {
  if (!bTempEffectFactoriesInitialized) {
    crt_memset(pTempEffectFactoriesA, 0, 0x60u);
    bTempEffectFactoriesInitialized = 1;
  }
  g_StaticInit_TempEffectFactory_Type2_ptr = 0;
  g_ConcreteTempEffectFactory_BSTempEffect_2 = ITempEffectFactory_vftable;
  return (void**)ITempEffectFactory_vftable;
}
