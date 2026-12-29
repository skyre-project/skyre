// name: Setting_bBorderRegionsEnabled_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7488 is the setting "bBorderRegionsEnabled:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7488[];
extern "C" void dtor_14179ae80();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a4b20() throw(...) {
    AddSetting<IniSettings>(bBorderRegionsEnabled_General_Setting);
    atexit(dtor_14179ae80);
}
