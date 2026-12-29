// name: Setting_iLandBorder1G_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b8d8 is the setting "iLandBorder1G:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b8d8[];

extern "C" void sub_141748500() {
    DestroySetting<IniSettings>(iLandBorder1G_Landscape_Setting);
}
