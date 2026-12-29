// name: Setting_fModIntroWarningDisplayTime_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4740 is the setting "fModIntroWarningDisplayTime:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4740[];

extern "C" void sub_141791a00() {
    DestroySetting<IniSettings>(fModIntroWarningDisplayTime_Bethesda_net_Setting);
}
