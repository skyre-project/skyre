// name: Setting_fGrassFadeInTime_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420794d0 is the setting "fGrassFadeInTime:Grass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420794d0[];

extern "C" void sub_141741f60() {
    DestroySetting<IniSettings>(fGrassFadeInTime_Grass_Setting);
}
