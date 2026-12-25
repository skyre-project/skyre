// name: Havok_RegisterCharacterControllerCinfoTypeInfo  // src: GUESS (confidence: medium) (static initializer filling type-info record with hkpCharacterControllerCinfo name, ctor/dtor, size 0)
// sub_1400dad30 -- static-initializer thunk: fill the 6-slot type-info record at 0x143265bc0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c800, object size)
// for the Havok class "hkpCharacterControllerCinfo".
#include "global_names.h"  // global names
struct Opaque_1400dad30_r;
extern "C" void* GetGlobal_9c800(void);  // 140b9c800
extern "C" void hkpCharacterControllerCinfo_dtor_9b3e0(void);  // 140b9b3e0
extern "C" void sub_140b9b400(void);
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
extern "C" TypeInfoRec DAT_143265bc0;

extern "C" void sub_1400dad30(void) {
  Opaque_1400dad30_r* r = (Opaque_1400dad30_r*)(GetGlobal_9c800());
  hkpCharacterControllerCinfoTypeInfo.name = "hkpCharacterControllerCinfo";
  hkpCharacterControllerCinfoTypeInfo.scopedName = "!hkpCharacterControllerCinfo";
  hkpCharacterControllerCinfoTypeInfo.ctor = hkpCharacterControllerCinfo_dtor_9b3e0;
  hkpCharacterControllerCinfoTypeInfo.dtor = sub_140b9b400;
  hkpCharacterControllerCinfoTypeInfo.result = r;
  hkpCharacterControllerCinfoTypeInfo.size = 0x10;
}
