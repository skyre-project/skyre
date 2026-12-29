// name: Setting_sTimeSpanSunrise_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a5b8 is the setting "sTimeSpanSunrise")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a5b8[];
extern "C" void Setting_sTimeSpanSunrise_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140014ae0() throw(...) {
    AddSetting<GameSettings>(sTimeSpanSunrise_Setting);
    crt_atexit(Setting_sTimeSpanSunrise_AtExit);
}
