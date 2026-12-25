// name: Setting_bTaskletActorSceneGraphUpdates_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8010 is the setting "bTaskletActorSceneGraphUpdates:General")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&desc), then atexit(dtor).  VA 0x1400a7d00, 106 bytes.
#include "static_init_scope.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void dtor_14179d690();
extern "C" const char desc_1420b8010[];

extern "C" void sub_1400a7d00() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(desc_1420b8010);
  }
  atexit(dtor_14179d690);
}
