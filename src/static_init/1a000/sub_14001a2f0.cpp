// name: Setting_iLandBorder2R_Landscape_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b908 is the setting "iLandBorder2R:Landscape")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001a2f0, 106 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_iLandBorder2R_Landscape_AtExit();  // 141748640
extern "C" const char DAT_14207b908[];

extern "C" void sub_14001a2f0() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207b908);
  }
  crt_atexit(Setting_iLandBorder2R_Landscape_AtExit);
}
