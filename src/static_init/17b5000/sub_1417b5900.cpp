// name: Setting_rDebugTextColor_Menu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d30b0 is the setting "rDebugTextColor:Menu")
#include "types/SettingInit.h"
extern "C" char DAT_1420d30b0[];

extern "C" void sub_1417b5900() {
    DestroySetting<IniSettings>(DAT_1420d30b0);
}
