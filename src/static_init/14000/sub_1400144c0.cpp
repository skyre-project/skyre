// name: Setting_sSeasonSpring_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a558 is the setting "sSeasonSpring")
#include "types/SettingInit.h"
extern "C" char DAT_14207a558[];
extern "C" void Setting_sSeasonSpring_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400144c0() throw(...) {
    AddSetting<GameSettings>(DAT_14207a558);
    crt_atexit(Setting_sSeasonSpring_AtExit);
}
