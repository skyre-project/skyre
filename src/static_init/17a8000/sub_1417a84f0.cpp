// name: Setting_sDeveloperEmail_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb340 is the setting "sDeveloperEmail:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb340[];

extern "C" void sub_1417a84f0() {
    DestroySetting<IniSettings>(DAT_1420bb340);
}
