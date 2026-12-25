// name: Setting_iLandBorder2B_Landscape_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b938 is the setting "iLandBorder2B:Landscape")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001a210, 106 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_iLandBorder2B_Landscape_AtExit();  // 1417485a0
extern "C" const char DAT_14207b938[];

extern "C" void sub_14001a210() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207b938);
  }
  crt_atexit(Setting_iLandBorder2B_Landscape_AtExit);
}
