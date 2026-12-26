// name: Setting_bUseWaterHiRes_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3758 is the setting "bUseWaterHiRes:Water")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3758[];

extern "C" void sub_14178f300() {
    DestroySetting<IniSettings>(DAT_1420b3758);
}
