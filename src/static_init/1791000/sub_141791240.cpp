// name: Setting_fMarketplaceIntroWarningDisplayTime_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4218 is the setting "fMarketplaceIntroWarningDisplayTime:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4218[];

extern "C" void sub_141791240() {
    DestroySetting<IniSettings>(DAT_1420b4218);
}
