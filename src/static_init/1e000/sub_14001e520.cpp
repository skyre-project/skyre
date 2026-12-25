// name: Setting_fShoutRumbleBigMotorFrequencyV1_Init  // src: EXE (the SettingT<GameSettingCollection> at 142099120 is the setting "fShoutRumbleBigMotorFrequencyV1")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).  VA 0x14001e520, 116 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" void Setting_fShoutRumbleBigMotorFrequencyV1_AtExit();  // 14174abc0
extern "C" const char DAT_142099120[];

extern "C" void sub_14001e520() {
  {
    TagScope g(0x66);
    GameSettingCollection_GetSingleton()->Register(DAT_142099120);
  }
  crt_atexit(Setting_fShoutRumbleBigMotorFrequencyV1_AtExit);
}
