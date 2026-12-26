// name: Setting_bChangeTimeMultSlowly_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5ba0 is the setting "bChangeTimeMultSlowly:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5ba0[];
extern "C" void Setting_bChangeTimeMultSlowly_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009b740() throw(...) {
    AddSetting<IniSettings>(DAT_1420b5ba0);
    crt_atexit(Setting_bChangeTimeMultSlowly_General_AtExit);
}
