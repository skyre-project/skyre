// name: Setting_fCharacterLightLumMax_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6b48 is the setting "fCharacterLightLumMax:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6b48[];

extern "C" void sub_1417c1410() {
    DestroySetting<IniSettings>(DAT_1420d6b48);
}
