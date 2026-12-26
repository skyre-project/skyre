// name: Setting_bEnableVolumetricLighting_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8eb8 is the setting "bEnableVolumetricLighting:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8eb8[];

extern "C" void sub_1417c5ca0() {
    DestroySetting<IniSettings>(DAT_1420d8eb8);
}
