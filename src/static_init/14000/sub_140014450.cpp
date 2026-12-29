// name: Setting_sSeasonFall_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a588 is the setting "sSeasonFall")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a588[];
extern "C" void Setting_sSeasonFall_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140014450() throw(...) {
    AddSetting<GameSettings>(sSeasonFall_Setting);
    crt_atexit(Setting_sSeasonFall_AtExit);
}
