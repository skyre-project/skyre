// name: InitHkpStiffSpringChainDataTypeInfo  // src: GUESS (confidence: medium) (fills the 6-slot Havok type-info record with the class name, "!"-scoped name, ctor/dtor, size 0x50)
// sub_1400da070 -- static-initializer thunk: fill the 6-slot type-info record at 0x143263ec0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b53020, object size)
// for the Havok class "hkpStiffSpringChainData".
#include "global_names.h"  // global names
struct Opaque_1400da070_r;
extern "C" void* hkpStiffSpringChainData_getVtable(void);  // 140b53020
extern "C" void hkpStiffSpringChainData_hkpStiffSpringChainData_IfNotNull(void);  // 140b50d30
extern "C" void sub_140b50d40(void);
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
extern "C" TypeInfoRec DAT_143263ec0;

extern "C" void sub_1400da070(void) {
  Opaque_1400da070_r* r = (Opaque_1400da070_r*)(hkpStiffSpringChainData_getVtable());
  hkpStiffSpringChainDataTypeInfo.name = "hkpStiffSpringChainData";
  hkpStiffSpringChainDataTypeInfo.scopedName = "!hkpStiffSpringChainData";
  hkpStiffSpringChainDataTypeInfo.ctor = hkpStiffSpringChainData_hkpStiffSpringChainData_IfNotNull;
  hkpStiffSpringChainDataTypeInfo.dtor = sub_140b50d40;
  hkpStiffSpringChainDataTypeInfo.result = r;
  hkpStiffSpringChainDataTypeInfo.size = 0x50;
}
