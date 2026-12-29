// name: Setting_sCharGenQuest_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb298 is the setting "sCharGenQuest:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb298[];

extern "C" void sub_1417a8540() {
    DestroySetting<IniSettings>(sCharGenQuest_General_Setting);
}
