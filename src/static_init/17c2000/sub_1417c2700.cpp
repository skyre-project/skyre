// name: Setting_fVolumetricLightingWindFallingSpeed_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7198 is the setting "fVolumetricLightingWindFallingSpeed:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7198[];

extern "C" void sub_1417c2700() {
    DestroySetting<IniSettings>(DAT_1420d7198);
}
