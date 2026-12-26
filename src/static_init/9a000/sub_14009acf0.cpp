// name: Setting_sIntroMovie_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5750 is the setting "sIntroMovie:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5750[];
extern "C" void Setting_sIntroMovie_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009acf0() throw(...) {
    AddSetting<IniSettings>(DAT_1420b5750);
    crt_atexit(Setting_sIntroMovie_General_AtExit);
}
