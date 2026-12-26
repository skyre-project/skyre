// name: Setting_sTimeSpanSunset_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a6d8 is the setting "sTimeSpanSunset")
#include "types/SettingInit.h"
extern "C" char DAT_14207a6d8[];
extern "C" void Setting_sTimeSpanSunset_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140014b50() throw(...) {
    AddSetting<GameSettings>(DAT_14207a6d8);
    crt_atexit(Setting_sTimeSpanSunset_AtExit);
}
