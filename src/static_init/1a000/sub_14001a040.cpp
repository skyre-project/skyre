// name: Setting_fTexturePctThreshold_Grass_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b8a8 is the setting "fTexturePctThreshold:Grass")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001a040, 116 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_fTexturePctThreshold_Grass_AtExit();  // 141748460
extern "C" const char DAT_14207b8a8[];

extern "C" void sub_14001a040() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207b8a8);
  }
  crt_atexit(Setting_fTexturePctThreshold_Grass_AtExit);
}
