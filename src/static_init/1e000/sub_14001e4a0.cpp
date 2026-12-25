// name: Setting_fShoutRumbleBigMotorDurationV3_Init  // src: EXE (the SettingT<GameSettingCollection> at 142099198 is the setting "fShoutRumbleBigMotorDurationV3")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).  VA 0x14001e4a0, 116 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" void Setting_fShoutRumbleBigMotorDurationV3_AtExit();  // 14174ab70
extern "C" const char DAT_142099198[];

extern "C" void sub_14001e4a0() {
  {
    TagScope g(0x66);
    GameSettingCollection_GetSingleton()->Register(DAT_142099198);
  }
  crt_atexit(Setting_fShoutRumbleBigMotorDurationV3_AtExit);
}
