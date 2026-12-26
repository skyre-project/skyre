// name: Setting_fVolumetricLightingCustomColorContribution_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7138 is the setting "fVolumetricLightingCustomColorContribution:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7138[];

extern "C" void sub_1417c2480() {
    DestroySetting<IniSettings>(DAT_1420d7138);
}
