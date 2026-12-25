// name: Setting_bDefaultCOCPlacement_General_Init  // src: EXE (the SettingT<INISettingCollection> at 14207ba98 is the setting "bDefaultCOCPlacement:General")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001a990, 106 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_bDefaultCOCPlacement_General_AtExit();  // 141748bc0
extern "C" const char DAT_14207ba98[];

extern "C" void sub_14001a990() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207ba98);
  }
  crt_atexit(Setting_bDefaultCOCPlacement_General_AtExit);
}
