// name: Setting_bAlwaysRunByDefault_Controls_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b83e0 is the setting "bAlwaysRunByDefault:Controls")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_1401b5310()->Register(&desc), then atexit(dtor).  VA 0x1400a9a40, 106 bytes.
#include "static_init_scope.h"
extern "C" Registry* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void dtor_14179e250();
extern "C" const char desc_1420b83e0[];

extern "C" void sub_1400a9a40() {
  {
    TagScope g(0x66);
    SettingT_INIPrefSettingCollection_InitCollection()->Register(desc_1420b83e0);
  }
  atexit(dtor_14179e250);
}
