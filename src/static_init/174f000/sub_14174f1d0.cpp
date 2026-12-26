// name: Setting_bHealthRegenFromRacePlayerOnly_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420a1370 is the setting "bHealthRegenFromRacePlayerOnly:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1370[];

extern "C" void sub_14174f1d0() {
    DestroySetting<IniSettings>(DAT_1420a1370);
}
