// name: Setting_bPlayerGraphFeedback_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b74a0 is the setting "bPlayerGraphFeedback:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b74a0[];
extern "C" void dtor_14179b060();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a4dd0() throw(...) {
    AddSetting<IniSettings>(bPlayerGraphFeedback_Controls_Setting);
    atexit(dtor_14179b060);
}
