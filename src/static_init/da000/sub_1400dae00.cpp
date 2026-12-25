// name: StaticInit_hkpCharacterProxyCinfo  // src: GUESS (confidence: medium) (fills a 6-slot type-info record for hkpCharacterProxyCinfo at startup; name, scoped name, ctor/dtor,)
// sub_1400dae00 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432658e0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c810, object size)
// for the Havok class "hkpCharacterProxyCinfo".
#include "global_names.h"  // global names
struct Opaque_1400dae00_r;
extern "C" void* GetGlobal_9c810(void);  // 140b9c810
extern "C" void hkpCharacterProxyCinfo_dtor_9b370(void);  // 140b9b370
extern "C" void sub_140b9b390(void);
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
extern "C" TypeInfoRec DAT_1432658e0;

extern "C" void sub_1400dae00(void) {
  Opaque_1400dae00_r* r = (Opaque_1400dae00_r*)(GetGlobal_9c810());
  hkpCharacterProxyCinfoTypeInfo.name = "hkpCharacterProxyCinfo";
  hkpCharacterProxyCinfoTypeInfo.scopedName = "!hkpCharacterProxyCinfo";
  hkpCharacterProxyCinfoTypeInfo.ctor = hkpCharacterProxyCinfo_dtor_9b370;
  hkpCharacterProxyCinfoTypeInfo.dtor = sub_140b9b390;
  hkpCharacterProxyCinfoTypeInfo.result = r;
  hkpCharacterProxyCinfoTypeInfo.size = 0x90;
}
