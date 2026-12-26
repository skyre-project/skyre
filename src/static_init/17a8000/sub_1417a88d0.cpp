// name: Setting_fMenuKeyRepeatShort_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb3b0 is the setting "fMenuKeyRepeatShort:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb3b0[];

extern "C" void sub_1417a88d0() {
    DestroySetting<IniSettings>(DAT_1420bb3b0);
}
