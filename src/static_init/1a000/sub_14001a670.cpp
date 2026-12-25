// name: Setting_iHoursToRespawnCell_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207ba08 is the setting "iHoursToRespawnCell")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).  VA 0x14001a670, 106 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" void Setting_iHoursToRespawnCell_AtExit();  // 141748920
extern "C" const char DAT_14207ba08[];

extern "C" void sub_14001a670() {
  {
    TagScope g(0x66);
    GameSettingCollection_GetSingleton()->Register(DAT_14207ba08);
  }
  crt_atexit(Setting_iHoursToRespawnCell_AtExit);
}
