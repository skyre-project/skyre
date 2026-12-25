// name: Setting_fMapMarkerUpdateTime_GamePlay_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7210 is the setting "fMapMarkerUpdateTime:GamePlay")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&desc), then atexit(dtor).  VA 0x1400a5830, 116 bytes.
#include "static_init_scope.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void dtor_14179c250();
extern "C" const char desc_1420b7210[];

extern "C" void sub_1400a5830() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(desc_1420b7210);
  }
  atexit(dtor_14179c250);
}
