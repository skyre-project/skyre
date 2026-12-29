// name: Setting_sSeasonWinter_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a5a0 is the setting "sSeasonWinter")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a5a0[];
extern "C" void Setting_sSeasonWinter_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400145a0() throw(...) {
    AddSetting<GameSettings>(sSeasonWinter_Setting);
    crt_atexit(Setting_sSeasonWinter_AtExit);
}
