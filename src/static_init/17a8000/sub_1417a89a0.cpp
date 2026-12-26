// name: Setting_bUserClosesLoadingMenu_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb410 is the setting "bUserClosesLoadingMenu:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb410[];

extern "C" void sub_1417a89a0() {
    DestroySetting<IniSettings>(DAT_1420bb410);
}
