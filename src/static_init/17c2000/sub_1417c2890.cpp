// name: Setting_iVolumetricLightingQuality_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d70c0 is the setting "iVolumetricLightingQuality:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d70c0[];

extern "C" void sub_1417c2890() {
    DestroySetting<IniPrefSettings>(iVolumetricLightingQuality_Display_Setting);
}
