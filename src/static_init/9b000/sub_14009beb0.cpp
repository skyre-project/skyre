// name: Setting_bPauseWhenConstrained_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b58d0 is the setting "bPauseWhenConstrained:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b58d0[];
extern "C" void Setting_bPauseWhenConstrained_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009beb0() throw(...) {
    AddSetting<IniSettings>(bPauseWhenConstrained_General_Setting);
    crt_atexit(Setting_bPauseWhenConstrained_General_AtExit);
}
