// name: Setting_bPreloadLinkedInteriors_General_Init  // src: EXE (the SettingT<INISettingCollection> at 14207bab0 is the setting "bPreloadLinkedInteriors:General")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001aa00, 106 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_bPreloadLinkedInteriors_General_AtExit();  // 141748c10
extern "C" const char DAT_14207bab0[];

extern "C" void sub_14001aa00() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207bab0);
  }
  crt_atexit(Setting_bPreloadLinkedInteriors_General_AtExit);
}
