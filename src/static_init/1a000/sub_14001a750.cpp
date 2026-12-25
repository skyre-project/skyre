// name: Setting_sDefaultCellName_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b9c0 is the setting "sDefaultCellName")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).  VA 0x14001a750, 106 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" void Setting_sDefaultCellName_AtExit();  // 1417489c0
extern "C" const char DAT_14207b9c0[];

extern "C" void sub_14001a750() {
  {
    TagScope g(0x66);
    GameSettingCollection_GetSingleton()->Register(DAT_14207b9c0);
  }
  crt_atexit(Setting_sDefaultCellName_AtExit);
}
