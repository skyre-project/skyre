// name: Setting_bDisableGearedUp_General_Init  // src: EXE (the SettingT<INISettingCollection> at 14209c9b8 is the setting "bDisableGearedUp:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209c9b8[];
extern "C" void Setting_bDisableGearedUp_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001fe30() throw(...) {
    AddSetting<IniSettings>(bDisableGearedUp_General_Setting);
    crt_atexit(Setting_bDisableGearedUp_General_AtExit);
}
