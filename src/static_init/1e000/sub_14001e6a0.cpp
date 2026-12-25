// name: Setting_fShoutRumbleSmallMotorDurationV1_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420991c8 is the setting "fShoutRumbleSmallMotorDurationV1")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).  VA 0x14001e6a0, 116 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" void Setting_fShoutRumbleSmallMotorDurationV1_AtExit();  // 14174acb0
extern "C" const char DAT_1420991c8[];

extern "C" void sub_14001e6a0() {
  {
    TagScope g(0x66);
    GameSettingCollection_GetSingleton()->Register(DAT_1420991c8);
  }
  crt_atexit(Setting_fShoutRumbleSmallMotorDurationV1_AtExit);
}
