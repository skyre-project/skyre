// name: Setting_fDefaultWaterfallCurrentVelocity_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 14207bc90 is the setting "fDefaultWaterfallCurrentVelocity:HAVOK")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001b9a0, 116 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_fDefaultWaterfallCurrentVelocity_HAVOK_AtExit();  // 1417494c0
extern "C" const char DAT_14207bc90[];

extern "C" void sub_14001b9a0() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207bc90);
  }
  crt_atexit(Setting_fDefaultWaterfallCurrentVelocity_HAVOK_AtExit);
}
