// name: Setting_fGrassFadeRange_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420793f8 is the setting "fGrassFadeRange:Grass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420793f8[];

extern "C" void sub_141741fb0() {
    DestroySetting<IniSettings>(fGrassFadeRange_Grass_Setting);
}
