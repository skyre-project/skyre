// name: Setting_bAllowFileWrite_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf710 is the setting "bAllowFileWrite:MESSAGES")
// sub_1400e8220: TLS-tagged scope around a vtable call, then atexit(dtor_1417b23b0).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420cf710[];
extern "C" void dtor_1417b23b0(void);

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;
struct TagScope {
  unsigned old;
  __forceinline TagScope() { old = g_tlsTag; g_tlsTag = 0x66; }
  __forceinline ~TagScope() { g_tlsTag = old; }
};
}

extern "C" int sub_1400e8220() {
  {
    TagScope t;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->InsertSetting(DAT_1420cf710);
  }
  return crt_atexit(dtor_1417b23b0);
}
