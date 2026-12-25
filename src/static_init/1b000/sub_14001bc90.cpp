// name: Setting_iWaterNoiseResolution_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 14207bd88 is the setting "iWaterNoiseResolution:Water")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001bc90, 106 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_iWaterNoiseResolution_Water_AtExit();  // 1417496f0
extern "C" const char DAT_14207bd88[];

extern "C" void sub_14001bc90() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207bd88);
  }
  crt_atexit(Setting_iWaterNoiseResolution_Water_AtExit);
}
