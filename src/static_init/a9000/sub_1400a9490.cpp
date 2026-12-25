// name: Setting_bWarpOnConsecutiveFailures_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b81e0 is the setting "bWarpOnConsecutiveFailures:Pathfinding")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&desc), then atexit(dtor).  VA 0x1400a9490, 106 bytes.
#include "static_init_scope.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void dtor_14179dfa0();
extern "C" const char desc_1420b81e0[];

extern "C" void sub_1400a9490() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(desc_1420b81e0);
  }
  atexit(dtor_14179dfa0);
}
