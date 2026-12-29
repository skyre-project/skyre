// name: Setting_fUIRaceSexLight2Radius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc1d0 is the setting "fUIRaceSexLight2Radius:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc1d0[];

extern "C" void sub_1417ab740() {
    DestroySetting<IniSettings>(fUIRaceSexLight2Radius_Interface_Setting);
}
