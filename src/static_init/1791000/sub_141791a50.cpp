// name: Setting_fModLimitVisibilityThreshold_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4788 is the setting "fModLimitVisibilityThreshold:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4788[];

extern "C" void sub_141791a50() {
    DestroySetting<IniSettings>(DAT_1420b4788);
}
