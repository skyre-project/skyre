// name: Setting_bBackgroundMouse_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ce5b0 is the setting "bBackgroundMouse:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ce5b0[];
extern "C" void Setting_bBackgroundMouse_Controls_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e4850() throw(...) {
    AddSetting<IniSettings>(bBackgroundMouse_Controls_Setting);
    crt_atexit(Setting_bBackgroundMouse_Controls_AtExit);
}
