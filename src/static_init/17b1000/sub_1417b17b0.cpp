// name: Setting_bBackgroundMouse_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ce5b0 is the setting "bBackgroundMouse:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ce5b0[];

extern "C" void sub_1417b17b0() {
    DestroySetting<IniSettings>(bBackgroundMouse_Controls_Setting);
}
