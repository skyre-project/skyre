// name: Setting_fFlickeringLightDistance_General_Init  // src: EXE (the SettingT<INISettingCollection> at 14207ba80 is the setting "fFlickeringLightDistance:General")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001aae0, 116 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_fFlickeringLightDistance_General_AtExit();  // 141748d20
extern "C" const char DAT_14207ba80[];

extern "C" void sub_14001aae0() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207ba80);
  }
  crt_atexit(Setting_fFlickeringLightDistance_General_AtExit);
}
