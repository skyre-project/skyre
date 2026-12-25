// name: Setting_fLowHealthIModStrengthMin_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7670 is the setting "fLowHealthIModStrengthMin:Display")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&desc), then atexit(dtor).  VA 0x1400a57b0, 116 bytes.
#include "static_init_scope.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void dtor_14179c200();
extern "C" const char desc_1420b7670[];

extern "C" void sub_1400a57b0() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(desc_1420b7670);
  }
  atexit(dtor_14179c200);
}
