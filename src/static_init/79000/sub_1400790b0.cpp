// name: Setting_sRSMEyeWidth_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae040 is the setting "sRSMEyeWidth")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMEyeWidth[];
extern "C" void dtor_141785050();
extern "C" int atexit(void (*)());

extern "C" void sub_1400790b0() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMEyeWidth);
    atexit(dtor_141785050);
}
