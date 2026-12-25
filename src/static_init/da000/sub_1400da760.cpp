// name: RegisterHkpWorldTypeInfo  // src: GUESS (confidence: medium) (fills the 6-slot type-info record at 0x143265110 with "hkpWorld" names, ctor/dtor, and size 0x430)
// sub_1400da760 -- static-initializer thunk: fill the 6-slot type-info record at 0x143265110
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b53080, object size)
// for the Havok class "hkpWorld".
#include "global_names.h"  // global names
struct Opaque_1400da760_r;
extern "C" void* hkpWorld_getVtable(void);  // 140b53080
extern "C" void hkpWorld_hkpWorld_IfNotNull(void);  // 140b51510
extern "C" void sub_140b51520(void);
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
extern "C" TypeInfoRec DAT_143265110;

extern "C" void sub_1400da760(void) {
  Opaque_1400da760_r* r = (Opaque_1400da760_r*)(hkpWorld_getVtable());
  hkpWorldTypeInfo.name = "hkpWorld";
  hkpWorldTypeInfo.scopedName = "!hkpWorld";
  hkpWorldTypeInfo.ctor = hkpWorld_hkpWorld_IfNotNull;
  hkpWorldTypeInfo.dtor = sub_140b51520;
  hkpWorldTypeInfo.result = r;
  hkpWorldTypeInfo.size = 0x430;
}
