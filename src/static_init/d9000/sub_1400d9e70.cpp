// name: InitHkpSphereMotionTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot Havok type-info record with "hkpSphereMotion" name, ctor/dtor, size 0x140; static-ini)
// sub_1400d9e70 -- static-initializer thunk: fill the 6-slot type-info record at 0x143264c00
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b53000, object size)
// for the Havok class "hkpSphereMotion".
#include "global_names.h"  // global names
struct Opaque_1400d9e70_r;
extern "C" void* GetGlobal_53000(void);  // 140b53000
extern "C" void hkpSphereMotion_finishLoadedObject(void);  // 140b51350
extern "C" void sub_140b51390(void);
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
extern "C" TypeInfoRec DAT_143264c00;

extern "C" void sub_1400d9e70(void) {
  Opaque_1400d9e70_r* r = (Opaque_1400d9e70_r*)(GetGlobal_53000());
  hkpSphereMotionTypeInfo.name = "hkpSphereMotion";
  hkpSphereMotionTypeInfo.scopedName = "!hkpSphereMotion";
  hkpSphereMotionTypeInfo.ctor = hkpSphereMotion_finishLoadedObject;
  hkpSphereMotionTypeInfo.dtor = sub_140b51390;
  hkpSphereMotionTypeInfo.result = r;
  hkpSphereMotionTypeInfo.size = 0x140;
}
