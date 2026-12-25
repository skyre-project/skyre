// name: Setting_fProcessListsUpdateTimeMax_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7f98 is the setting "fProcessListsUpdateTimeMax:General")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&desc), then atexit(dtor).  VA 0x1400a7e70, 116 bytes.
#include "static_init_scope.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void dtor_14179d780();
extern "C" const char desc_1420b7f98[];

extern "C" void sub_1400a7e70() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(desc_1420b7f98);
  }
  atexit(dtor_14179d780);
}
