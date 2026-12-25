// name: Setting_fLandTextureTilingMult_Landscape_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b860 is the setting "fLandTextureTilingMult:Landscape")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x140019fc0, 116 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_fLandTextureTilingMult_Landscape_AtExit();  // 141748410
extern "C" const char DAT_14207b860[];

extern "C" void sub_140019fc0() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207b860);
  }
  crt_atexit(Setting_fLandTextureTilingMult_Landscape_AtExit);
}
