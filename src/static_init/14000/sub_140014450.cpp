// name: Setting_sSeasonFall_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a588 is the setting "sSeasonFall")
#include "types/SettingInit.h"
extern "C" char DAT_14207a588[];
extern "C" void Setting_sSeasonFall_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140014450() throw(...) {
    AddSetting<GameSettings>(DAT_14207a588);
    crt_atexit(Setting_sSeasonFall_AtExit);
}
