// name: Setting_sSoulLevelNameCommon_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b540 is the setting "sSoulLevelNameCommon")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b540[];
extern "C" void Setting_sSoulLevelNameCommon_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400192b0() throw(...) {
    AddSetting<GameSettings>(sSoulLevelNameCommon_Setting);
    crt_atexit(Setting_sSoulLevelNameCommon_AtExit);
}
