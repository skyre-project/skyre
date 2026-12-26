// name: Setting_fPlayerBodyEditDistance_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb7e0 is the setting "fPlayerBodyEditDistance:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb7e0[];

extern "C" void sub_1417a9780() {
    DestroySetting<IniSettings>(DAT_1420bb7e0);
}
