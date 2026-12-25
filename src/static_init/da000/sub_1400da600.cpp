// name: StaticInit_hkpWorldCinfo_TypeInfo  // src: GUESS (confidence: medium) (fills six-slot type-info record with "hkpWorldCinfo" name, "!" scoped name, ctor/dtor, size 0x100)
// sub_1400da600 -- static-initializer thunk: fill the 6-slot type-info record at 0x143265190
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b530a0, object size)
// for the Havok class "hkpWorldCinfo".
#include "global_names.h"  // global names
struct Opaque_1400da600_r;
extern "C" void* hkpWorldCinfo_getVtable(void);  // 140b530a0
extern "C" void hkpWorldCinfo_hkpWorldCinfo_IfNotNull(void);  // 140b51530
extern "C" void sub_140b51540(void);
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
extern "C" TypeInfoRec DAT_143265190;

extern "C" void sub_1400da600(void) {
  Opaque_1400da600_r* r = (Opaque_1400da600_r*)(hkpWorldCinfo_getVtable());
  hkpWorldCinfoTypeInfo.name = "hkpWorldCinfo";
  hkpWorldCinfoTypeInfo.scopedName = "!hkpWorldCinfo";
  hkpWorldCinfoTypeInfo.ctor = hkpWorldCinfo_hkpWorldCinfo_IfNotNull;
  hkpWorldCinfoTypeInfo.dtor = sub_140b51540;
  hkpWorldCinfoTypeInfo.result = r;
  hkpWorldCinfoTypeInfo.size = 0x100;
}
