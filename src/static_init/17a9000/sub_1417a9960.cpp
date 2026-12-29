// name: Setting_sPosePlayerRaceSexMenu_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb870 is the setting "sPosePlayerRaceSexMenu:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb870[];

extern "C" void sub_1417a9960() {
    DestroySetting<IniSettings>(sPosePlayerRaceSexMenu_Interface_Setting);
}
