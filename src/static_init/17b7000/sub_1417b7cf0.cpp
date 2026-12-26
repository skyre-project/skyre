// name: Setting_bEnablePlatform_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4db8 is the setting "bEnablePlatform:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4db8[];

extern "C" void sub_1417b7cf0() {
    DestroySetting<IniSettings>(DAT_1420d4db8);
}
