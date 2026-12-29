// name: Setting_bLandSpecular_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b968 is the setting "bLandSpecular:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b968[];

extern "C" void sub_141748370() {
    DestroySetting<IniSettings>(bLandSpecular_Landscape_Setting);
}
