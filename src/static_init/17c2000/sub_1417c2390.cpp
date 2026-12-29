// name: Setting_bVolumetricLightingEnable_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d70f0 is the setting "bVolumetricLightingEnable:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d70f0[];

extern "C" void sub_1417c2390() {
    DestroySetting<IniPrefSettings>(bVolumetricLightingEnable_Display_Setting);
}
