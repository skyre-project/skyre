// name: Setting_iLandBorder1G_Landscape_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b8d8 is the setting "iLandBorder1G:Landscape")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001a130, 106 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_iLandBorder1G_Landscape_AtExit();  // 141748500
extern "C" const char DAT_14207b8d8[];

extern "C" void sub_14001a130() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207b8d8);
  }
  crt_atexit(Setting_iLandBorder1G_Landscape_AtExit);
}
