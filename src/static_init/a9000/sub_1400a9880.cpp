// name: Setting_bApplyPitchToExtractedMotion_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8270 is the setting "bApplyPitchToExtractedMotion:Animation")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&desc), then atexit(dtor).  VA 0x1400a9880, 106 bytes.
#include "static_init_scope.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void dtor_14179e1a0();
extern "C" const char desc_1420b8270[];

extern "C" void sub_1400a9880() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(desc_1420b8270);
  }
  atexit(dtor_14179e1a0);
}
