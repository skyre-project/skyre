// name: Setting_fWaterGroupHeightRange_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3950 is the setting "fWaterGroupHeightRange:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3950[];

extern "C" void sub_14178f710() {
    DestroySetting<IniSettings>(fWaterGroupHeightRange_Water_Setting);
}
