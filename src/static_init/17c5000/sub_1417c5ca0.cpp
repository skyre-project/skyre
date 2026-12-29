// name: Setting_bEnableVolumetricLighting_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8eb8 is the setting "bEnableVolumetricLighting:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8eb8[];

extern "C" void sub_1417c5ca0() {
    DestroySetting<IniSettings>(bEnableVolumetricLighting_Display_Setting);
}
