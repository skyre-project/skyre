// name: Setting_bCheckCellOffsetsOnInit_General_Init  // src: EXE (the SettingT<INISettingCollection> at 14207be08 is the setting "bCheckCellOffsetsOnInit:General")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001be60, 106 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_bCheckCellOffsetsOnInit_General_AtExit();  // 141749800
extern "C" const char DAT_14207be08[];

extern "C" void sub_14001be60() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207be08);
  }
  crt_atexit(Setting_bCheckCellOffsetsOnInit_General_AtExit);
}
