// name: Setting_sMonthSeptember_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a2e8 is the setting "sMonthSeptember")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a2e8[];
extern "C" void Setting_sMonthSeptember_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400143e0() throw(...) {
    AddSetting<GameSettings>(sMonthSeptember_Setting);
    crt_atexit(Setting_sMonthSeptember_AtExit);
}
