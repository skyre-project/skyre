// name: Setting_bDisableWarningWindows_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6290 is the setting "bDisableWarningWindows:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6290[];
extern "C" void Setting_bDisableWarningWindows_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009b900() throw(...) {
    AddSetting<IniSettings>(bDisableWarningWindows_General_Setting);
    crt_atexit(Setting_bDisableWarningWindows_General_AtExit);
}
