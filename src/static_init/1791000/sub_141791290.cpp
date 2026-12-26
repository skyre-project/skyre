// name: Setting_sDeveloperUsername_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4248 is the setting "sDeveloperUsername:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4248[];

extern "C" void sub_141791290() {
    DestroySetting<IniSettings>(DAT_1420b4248);
}
