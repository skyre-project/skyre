// name: ITempEffectFactory::InitStatics  // src: GUESS (confidence: medium) (one-time guarded memset of 0x60 bytes, clears a static slot, publishes a vtable pointer and returns )
// sub_14178cfb0: one-time init of ITempEffectFactory table; clears DAT_1431ecaf8, publishes vftable.
#include "global_names.h"  // global names
struct Opaque_14178cfb0_vt;
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" char DAT_1431eca74;
extern "C" char DAT_1431ecac0[];
extern "C" void* DAT_1431ecaf8;
extern "C" void* DAT_1420b2ea8;
extern "C" char DAT_1418d6780[];

extern "C" void** sub_14178cfb0(void) {
  if (!bTempEffectFactoriesInitialized) {
    crt_memset(pTempEffectFactoriesA, 0, 0x60u);
    bTempEffectFactoriesInitialized = 1;
  }
  g_StaticInit_VtableHolder_Slot38_ptr = 0;
  Opaque_14178cfb0_vt* vt = (Opaque_14178cfb0_vt*)((void*)ITempEffectFactory_vftable);
  g_ConcreteTempEffectFactory_BSTempEffect_7 = vt;
  return (void**)vt;
}
