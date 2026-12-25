// name: RegisterHkpThinBoxMotionTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot type-info record with "hkpThinBoxMotion" name, ctor/dtor thunks, and size 0x140; stat)
// sub_1400da260 -- static-initializer thunk: fill the 6-slot type-info record at 0x143264900
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b53050, object size)
// for the Havok class "hkpThinBoxMotion".
#include "global_names.h"  // global names
struct Opaque_1400da260_r;
extern "C" void* GetGlobal_53050(void);  // 140b53050
extern "C" void hkpThinBoxMotion_finishLoadedObject(void);  // 140b51140
extern "C" void sub_140b51180(void);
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
extern "C" TypeInfoRec DAT_143264900;

extern "C" void sub_1400da260(void) {
  Opaque_1400da260_r* r = (Opaque_1400da260_r*)(GetGlobal_53050());
  hkpThinBoxMotionTypeInfo.name = "hkpThinBoxMotion";
  hkpThinBoxMotionTypeInfo.scopedName = "!hkpThinBoxMotion";
  hkpThinBoxMotionTypeInfo.ctor = hkpThinBoxMotion_finishLoadedObject;
  hkpThinBoxMotionTypeInfo.dtor = sub_140b51180;
  hkpThinBoxMotionTypeInfo.result = r;
  hkpThinBoxMotionTypeInfo.size = 0x140;
}
