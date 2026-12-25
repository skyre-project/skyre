// name: InitTypeInfo_hkpDisableEntityCollisionFilter  // src: GUESS (confidence: medium) (fills the 6-slot record at DAT_143265b40 with the class name, ctor/dtor, and size 0x60)
// sub_1400db140 -- static-initializer thunk: fill the 6-slot type-info record at 0x143265b40
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c870, object size)
// for the Havok class "hkpDisableEntityCollisionFilter".
#include "global_names.h"  // global names
struct Opaque_1400db140_r;
extern "C" void* GetGlobal_9c870(void);  // 140b9c870
extern "C" void hkpDisableEntityCollisionFilter_finishLoadedObject(void);  // 140b9b560
extern "C" void sub_140b9b5b0(void);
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
extern "C" TypeInfoRec DAT_143265b40;

extern "C" void sub_1400db140(void) {
  Opaque_1400db140_r* r = (Opaque_1400db140_r*)(GetGlobal_9c870());
  hkpDisableEntityCollisionFilterTypeInfo.name = "hkpDisableEntityCollisionFilter";
  hkpDisableEntityCollisionFilterTypeInfo.scopedName = "!hkpDisableEntityCollisionFilter";
  hkpDisableEntityCollisionFilterTypeInfo.ctor = hkpDisableEntityCollisionFilter_finishLoadedObject;
  hkpDisableEntityCollisionFilterTypeInfo.dtor = sub_140b9b5b0;
  hkpDisableEntityCollisionFilterTypeInfo.result = r;
  hkpDisableEntityCollisionFilterTypeInfo.size = 0x60;
}
