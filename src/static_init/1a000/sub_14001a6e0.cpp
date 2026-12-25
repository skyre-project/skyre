// name: Setting_iHoursToRespawnCellCleared_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207ba20 is the setting "iHoursToRespawnCellCleared")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).  VA 0x14001a6e0, 106 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" void Setting_iHoursToRespawnCellCleared_AtExit();  // 141748970
extern "C" const char DAT_14207ba20[];

extern "C" void sub_14001a6e0() {
  {
    TagScope g(0x66);
    GameSettingCollection_GetSingleton()->Register(DAT_14207ba20);
  }
  crt_atexit(Setting_iHoursToRespawnCellCleared_AtExit);
}
