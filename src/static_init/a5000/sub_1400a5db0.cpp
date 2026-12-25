// name: Setting_fPlayerThirdPersonDampenTime_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b74b8 is the setting "fPlayerThirdPersonDampenTime:Controls")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&desc), then atexit(dtor).  VA 0x1400a5db0, 116 bytes.
#include "static_init_scope.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void dtor_14179c5c0();
extern "C" const char desc_1420b74b8[];

extern "C" void sub_1400a5db0() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(desc_1420b74b8);
  }
  atexit(dtor_14179c5c0);
}
