// name: Setting_fFreezeDirectionDefaultSpeedThreshold_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8150 is the setting "fFreezeDirectionDefaultSpeedThreshold:Controls")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&desc), then atexit(dtor).  VA 0x1400a88e0, 116 bytes.
#include "static_init_scope.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void dtor_14179dca0();
extern "C" const char desc_1420b8150[];

extern "C" void sub_1400a88e0() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(desc_1420b8150);
  }
  atexit(dtor_14179dca0);
}
