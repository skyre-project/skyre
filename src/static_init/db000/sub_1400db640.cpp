// name: InitTypeInfo_hkpGroupCollisionFilter  // src: GUESS (confidence: medium) (fills a 6-slot type-info record with the Havok class name, ctor/dtor, and size 0xd0; static-initiali)
// sub_1400db640 -- static-initializer thunk: fill the 6-slot type-info record at 0x143265ab0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c8f0, object size)
// for the Havok class "hkpGroupCollisionFilter".
#include "global_names.h"  // global names
struct Opaque_1400db640_r;
extern "C" void* GetGlobal_9c8f0(void);  // 140b9c8f0
extern "C" void hkpGroupCollisionFilter_dtor_9b5d0(void);  // 140b9b5d0
extern "C" void sub_140b9b620(void);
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
extern "C" TypeInfoRec DAT_143265ab0;

extern "C" void sub_1400db640(void) {
  Opaque_1400db640_r* r = (Opaque_1400db640_r*)(GetGlobal_9c8f0());
  hkpGroupCollisionFilterTypeInfo.name = "hkpGroupCollisionFilter";
  hkpGroupCollisionFilterTypeInfo.scopedName = "!hkpGroupCollisionFilter";
  hkpGroupCollisionFilterTypeInfo.ctor = hkpGroupCollisionFilter_dtor_9b5d0;
  hkpGroupCollisionFilterTypeInfo.dtor = sub_140b9b620;
  hkpGroupCollisionFilterTypeInfo.result = r;
  hkpGroupCollisionFilterTypeInfo.size = 0xd0;
}
