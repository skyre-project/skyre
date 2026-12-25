// name: StaticInit_hkpPoweredChainMapper_TypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot type-info record with the "hkpPoweredChainMapper" name strings, ctor/dtor thunks, and)
// sub_1400dbbe0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143265610
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c9c0, object size)
// for the Havok class "hkpPoweredChainMapper".
#include "global_names.h"  // global names
struct Opaque_1400dbbe0_r;
extern "C" void* GetGlobal_9c9c0(void);  // 140b9c9c0
extern "C" void hkpPoweredChainMapper_dtor_9b4b0(void);  // 140b9b4b0
extern "C" void sub_140b9b4d0(void);
namespace {
struct TypeInfoRec {
  const char* name;
  const char* scopedName;
  void (*ctor)(void);
  void (*dtor)(void);
  void* result;
  unsigned long long size;
};
}
extern "C" TypeInfoRec DAT_143265610;

extern "C" void sub_1400dbbe0(void) {
  Opaque_1400dbbe0_r* r = (Opaque_1400dbbe0_r*)(GetGlobal_9c9c0());
  hkpPoweredChainMapperTypeInfo.name = "hkpPoweredChainMapper";
  hkpPoweredChainMapperTypeInfo.scopedName = "!hkpPoweredChainMapper";
  hkpPoweredChainMapperTypeInfo.ctor = hkpPoweredChainMapper_dtor_9b4b0;
  hkpPoweredChainMapperTypeInfo.dtor = sub_140b9b4d0;
  hkpPoweredChainMapperTypeInfo.result = r;
  hkpPoweredChainMapperTypeInfo.size = 0x40;
}
