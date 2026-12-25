// name: Setting_iLandBorder2G_Landscape_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b920 is the setting "iLandBorder2G:Landscape")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001a280, 106 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_iLandBorder2G_Landscape_AtExit();  // 1417485f0
extern "C" const char DAT_14207b920[];

extern "C" void sub_14001a280() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207b920);
  }
  crt_atexit(Setting_iLandBorder2G_Landscape_AtExit);
}
