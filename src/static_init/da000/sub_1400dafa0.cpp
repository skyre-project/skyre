// name: InitTypeInfo_hkpConstrainedSystemFilter  // src: GUESS (confidence: medium) (fills six-slot record with class name, "!" scoped name, ctor/dtor, size 0x58; static init)
// sub_1400dafa0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143265ae0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c830, object size)
// for the Havok class "hkpConstrainedSystemFilter".
#include "global_names.h"  // global names
struct Opaque_1400dafa0_r;
extern "C" void* GetGlobal_9c830(void);  // 140b9c830
extern "C" void hkpConstrainedSystemFilter_finishLoadedObject(void);  // 140b9b4f0
extern "C" void sub_140b9b540(void);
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
extern "C" TypeInfoRec DAT_143265ae0;

extern "C" void sub_1400dafa0(void) {
  Opaque_1400dafa0_r* r = (Opaque_1400dafa0_r*)(GetGlobal_9c830());
  hkpConstrainedSystemFilterTypeInfo.name = "hkpConstrainedSystemFilter";
  hkpConstrainedSystemFilterTypeInfo.scopedName = "!hkpConstrainedSystemFilter";
  hkpConstrainedSystemFilterTypeInfo.ctor = hkpConstrainedSystemFilter_finishLoadedObject;
  hkpConstrainedSystemFilterTypeInfo.dtor = sub_140b9b540;
  hkpConstrainedSystemFilterTypeInfo.result = r;
  hkpConstrainedSystemFilterTypeInfo.size = 0x58;
}
