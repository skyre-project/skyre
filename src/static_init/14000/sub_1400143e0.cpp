// name: Setting_sMonthSeptember_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a2e8 is the setting "sMonthSeptember")
#include "types/SettingInit.h"
extern "C" char DAT_14207a2e8[];
extern "C" void Setting_sMonthSeptember_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400143e0() throw(...) {
    AddSetting<GameSettings>(DAT_14207a2e8);
    crt_atexit(Setting_sMonthSeptember_AtExit);
}
