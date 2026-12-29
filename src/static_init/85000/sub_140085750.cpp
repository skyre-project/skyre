// name: Setting_iXPDeathRewardHealthThreshold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2910 is the setting "iXPDeathRewardHealthThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2910[];
extern "C" void dtor_14178bc00();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140085750() throw(...) {
    AddSetting<GameSettings>(iXPDeathRewardHealthThreshold_Setting);
    crt_atexit(dtor_14178bc00);
}
