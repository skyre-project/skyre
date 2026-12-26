// name: Setting_uiDefaultNumSearchResults_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4fd8 is the setting "uiDefaultNumSearchResults:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4fd8[];

extern "C" void sub_1417b7e50() {
    DestroySetting<IniSettings>(DAT_1420d4fd8);
}
