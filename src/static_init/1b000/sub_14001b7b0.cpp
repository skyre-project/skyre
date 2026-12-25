// name: Setting_bPrimitivesOn_Init  // src: EXE (the SettingT<INISettingCollection> at 14207bb80 is the setting "bPrimitivesOn")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001b7b0, 106 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_bPrimitivesOn_AtExit();  // 141749280
extern "C" const char DAT_14207bb80[];

extern "C" void sub_14001b7b0() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207bb80);
  }
  crt_atexit(Setting_bPrimitivesOn_AtExit);
}
