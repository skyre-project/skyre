// name: Setting_iPlayerCharacterImagespaceModifierAnimCount_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b72b8 is the setting "iPlayerCharacterImagespaceModifierAnimCount:Animation")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&desc), then atexit(dtor).  VA 0x1400a6280, 106 bytes.
#include "static_init_scope.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void dtor_14179c8f0();
extern "C" const char desc_1420b72b8[];

extern "C" void sub_1400a6280() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(desc_1420b72b8);
  }
  atexit(dtor_14179c8f0);
}
