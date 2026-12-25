// name: Setting_bPreventHavokAddAll_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 14207bc78 is the setting "bPreventHavokAddAll:HAVOK")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001b890, 106 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_bPreventHavokAddAll_HAVOK_AtExit();  // 141749350
extern "C" const char DAT_14207bc78[];

extern "C" void sub_14001b890() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207bc78);
  }
  crt_atexit(Setting_bPreventHavokAddAll_HAVOK_AtExit);
}
