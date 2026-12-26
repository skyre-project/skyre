// name: Setting_fShoutRumbleBigMotorFrequencyV2_Init  // src: EXE (the SettingT<GameSettingCollection> at 142099150 is the setting "fShoutRumbleBigMotorFrequencyV2")
#include "types/SettingInit.h"
extern "C" char DAT_142099150[];
extern "C" void Setting_fShoutRumbleBigMotorFrequencyV2_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001e5a0() throw(...) {
    AddSetting<GameSettings>(DAT_142099150);
    crt_atexit(Setting_fShoutRumbleBigMotorFrequencyV2_AtExit);
}
