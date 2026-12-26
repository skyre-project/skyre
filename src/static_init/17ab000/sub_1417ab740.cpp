// name: Setting_fUIRaceSexLight2Radius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc1d0 is the setting "fUIRaceSexLight2Radius:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc1d0[];

extern "C" void sub_1417ab740() {
    DestroySetting<IniSettings>(DAT_1420bc1d0);
}
