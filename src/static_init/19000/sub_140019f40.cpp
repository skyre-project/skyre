// name: Setting_fLandFriction_Landscape_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b950 is the setting "fLandFriction:Landscape")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x140019f40, 116 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_fLandFriction_Landscape_AtExit();  // 1417483c0
extern "C" const char DAT_14207b950[];

extern "C" void sub_140019f40() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207b950);
  }
  crt_atexit(Setting_fLandFriction_Landscape_AtExit);
}
