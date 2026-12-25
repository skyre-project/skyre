// name: Setting_bDampenPlayerControls_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b80f0 is the setting "bDampenPlayerControls:Controls")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&desc), then atexit(dtor).  VA 0x1400a8600, 106 bytes.
#include "static_init_scope.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void dtor_14179dac0();
extern "C" const char desc_1420b80f0[];

extern "C" void sub_1400a8600() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(desc_1420b80f0);
  }
  atexit(dtor_14179dac0);
}
