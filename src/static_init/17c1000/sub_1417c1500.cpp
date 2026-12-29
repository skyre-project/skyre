// name: Setting_fCharacterLightSecondaryLightIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6b18 is the setting "fCharacterLightSecondaryLightIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6b18[];

extern "C" void sub_1417c1500() {
    DestroySetting<IniSettings>(fCharacterLightSecondaryLightIntensity_Display_Setting);
}
