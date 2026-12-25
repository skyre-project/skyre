// name: Setting_fShoutRumbleBigMotorDurationV2_Init  // src: EXE (the SettingT<GameSettingCollection> at 142099168 is the setting "fShoutRumbleBigMotorDurationV2")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).  VA 0x14001e420, 116 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" void Setting_fShoutRumbleBigMotorDurationV2_AtExit();  // 14174ab20
extern "C" const char DAT_142099168[];

extern "C" void sub_14001e420() {
  {
    TagScope g(0x66);
    GameSettingCollection_GetSingleton()->Register(DAT_142099168);
  }
  crt_atexit(Setting_fShoutRumbleBigMotorDurationV2_AtExit);
}
