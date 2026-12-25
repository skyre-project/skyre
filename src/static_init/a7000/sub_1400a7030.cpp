// name: Setting_bVATSDisable_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7808 is the setting "bVATSDisable:VATS")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&desc), then atexit(dtor).  VA 0x1400a7030, 106 bytes.
#include "static_init_scope.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void dtor_14179cf00();
extern "C" const char desc_1420b7808[];

extern "C" void sub_1400a7030() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(desc_1420b7808);
  }
  atexit(dtor_14179cf00);
}
