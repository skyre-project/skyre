// name: Setting_fVolumetricLightingWindFallingSpeed_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7198 is the setting "fVolumetricLightingWindFallingSpeed:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7198[];

extern "C" void sub_1417c2700() {
    DestroySetting<IniSettings>(fVolumetricLightingWindFallingSpeed_Display_Setting);
}
