// name: InitTypeInfo_hkpMoppCode  // src: GUESS (confidence: medium) (fills the six-slot hkpMoppCode type-info record with name, scoped name, ctor/dtor, size 0x40)
// sub_1400daaa0 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432654c0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b8db30, object size)
// for the Havok class "hkpMoppCode".
#include "global_names.h"  // global names
struct Opaque_1400daaa0_r;
extern "C" void* GetGlobal_8db30(void);  // 140b8db30
extern "C" void hkpMoppCode_finishLoadedObject(void);  // 140b8d9a0
extern "C" void sub_140b8d9c0(void);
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
extern "C" TypeInfoRec DAT_1432654c0;

extern "C" void sub_1400daaa0(void) {
  Opaque_1400daaa0_r* r = (Opaque_1400daaa0_r*)(GetGlobal_8db30());
  hkpMoppCodeTypeInfo.name = "hkpMoppCode";
  hkpMoppCodeTypeInfo.scopedName = "!hkpMoppCode";
  hkpMoppCodeTypeInfo.ctor = hkpMoppCode_finishLoadedObject;
  hkpMoppCodeTypeInfo.dtor = sub_140b8d9c0;
  hkpMoppCodeTypeInfo.result = r;
  hkpMoppCodeTypeInfo.size = 0x40;
}
