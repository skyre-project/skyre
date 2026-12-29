// name: Setting_fPlayerBodyEditDistance_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb7e0 is the setting "fPlayerBodyEditDistance:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb7e0[];

extern "C" void sub_1417a9780() {
    DestroySetting<IniSettings>(fPlayerBodyEditDistance_Interface_Setting);
}
