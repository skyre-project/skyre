// name: Setting_rDebugTextColor_Menu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d30b0 is the setting "rDebugTextColor:Menu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d30b0[];
extern "C" void Setting_rDebugTextColor_Menu_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f0540() throw(...) {
    AddSetting<IniSettings>(rDebugTextColor_Menu_Setting);
    crt_atexit(Setting_rDebugTextColor_Menu_AtExit);
}
