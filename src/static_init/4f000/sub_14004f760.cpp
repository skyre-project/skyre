// name: Setting_fShieldScalingFactor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7e18 is the setting "fShieldScalingFactor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7e18[];
extern "C" void dtor_141769620();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004f760() throw(...) {
    AddSetting<GameSettings>(fShieldScalingFactor_Setting);
    crt_atexit(dtor_141769620);
}
