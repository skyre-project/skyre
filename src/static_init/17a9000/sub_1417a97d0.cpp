// name: Setting_fPlayerFaceEditDistance_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb7f8 is the setting "fPlayerFaceEditDistance:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb7f8[];

extern "C" void sub_1417a97d0() {
    DestroySetting<IniSettings>(DAT_1420bb7f8);
}
