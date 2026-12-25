// name: InitTypeInfo_hkpDisplayBindingData  // src: GUESS (confidence: medium) (fills 6-slot type-info record with class name, "!"-scoped name, ctor/dtor, size 0x30)
// sub_1400db3b0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143265550
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c880, object size)
// for the Havok class "hkpDisplayBindingData".
#include "global_names.h"  // global names
struct Opaque_1400db3b0_r;
extern "C" void* GetGlobal_9c880(void);  // 140b9c880
extern "C" void hkpDisplayBindingData_dtor_9b8a0(void);  // 140b9b8a0
extern "C" void sub_140b9b8c0(void);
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
extern "C" TypeInfoRec DAT_143265550;

extern "C" void sub_1400db3b0(void) {
  Opaque_1400db3b0_r* r = (Opaque_1400db3b0_r*)(GetGlobal_9c880());
  hkpDisplayBindingDataTypeInfo.name = "hkpDisplayBindingData";
  hkpDisplayBindingDataTypeInfo.scopedName = "!hkpDisplayBindingData";
  hkpDisplayBindingDataTypeInfo.ctor = hkpDisplayBindingData_dtor_9b8a0;
  hkpDisplayBindingDataTypeInfo.dtor = sub_140b9b8c0;
  hkpDisplayBindingDataTypeInfo.result = r;
  hkpDisplayBindingDataTypeInfo.size = 0x30;
}
