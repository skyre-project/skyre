// name: Setting_sTimeHours_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a1f8 is the setting "sTimeHours")
#include "types/SettingInit.h"
extern "C" char DAT_14207a1f8[];
extern "C" void Setting_sTimeHours_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140014760() throw(...) {
    AddSetting<GameSettings>(DAT_14207a1f8);
    crt_atexit(Setting_sTimeHours_AtExit);
}
