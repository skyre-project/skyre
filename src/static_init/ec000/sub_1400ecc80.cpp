// name: Setting_bHavokDebug_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d2200 is the setting "bHavokDebug:HAVOK")
// sub_1400ecc80: TLS-tag scope guard around a virtual call, then atexit(dtor_1417b4ed0) tail call.
#include "types/INISettingCollection.h"
#include <stdint.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
  unsigned* p;
  unsigned old;
  TagScope() : p(&core1_tlsAllocTag), old(*p) { *p = 0x66; }
  ~TagScope() { *p = old; }
};
}

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d2200[];
extern "C" void Setting_bHavokDebug_HAVOK_AtExit(void);  // 1417b4ed0

extern "C" int sub_1400ecc80() {
  {
    TagScope g;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->InsertSetting(DAT_1420d2200);
  }
  return crt_atexit(Setting_bHavokDebug_HAVOK_AtExit);
}
