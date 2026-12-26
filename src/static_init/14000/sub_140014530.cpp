// name: Setting_sSeasonSummer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a570 is the setting "sSeasonSummer")
#include "types/SettingInit.h"
extern "C" char DAT_14207a570[];
extern "C" void Setting_sSeasonSummer_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140014530() throw(...) {
    AddSetting<GameSettings>(DAT_14207a570);
    crt_atexit(Setting_sSeasonSummer_AtExit);
}
