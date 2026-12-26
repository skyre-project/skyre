// name: Setting_fCharacterLightPrimaryLightIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6b00 is the setting "fCharacterLightPrimaryLightIntensity:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6b00[];

extern "C" void sub_1417c14b0() {
    DestroySetting<IniSettings>(DAT_1420d6b00);
}
