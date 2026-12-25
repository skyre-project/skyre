// name: Setting_bPreventHavokAddClutter_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 14207bc60 is the setting "bPreventHavokAddClutter:HAVOK")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001b900, 106 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_bPreventHavokAddClutter_HAVOK_AtExit();  // 1417493a0
extern "C" const char DAT_14207bc60[];

extern "C" void sub_14001b900() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207bc60);
  }
  crt_atexit(Setting_bPreventHavokAddClutter_HAVOK_AtExit);
}
