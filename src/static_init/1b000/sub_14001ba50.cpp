// name: Setting_bFileControllerOnRoot_TestAllCells_Init  // src: EXE (the SettingT<INISettingCollection> at 14207bca8 is the setting "bFileControllerOnRoot:TestAllCells")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001ba50, 106 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_bFileControllerOnRoot_TestAllCells_AtExit();  // 141749590
extern "C" const char DAT_14207bca8[];

extern "C" void sub_14001ba50() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207bca8);
  }
  crt_atexit(Setting_bFileControllerOnRoot_TestAllCells_AtExit);
}
