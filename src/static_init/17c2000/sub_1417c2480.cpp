// name: Setting_fVolumetricLightingCustomColorContribution_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7138 is the setting "fVolumetricLightingCustomColorContribution:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7138[];

extern "C" void sub_1417c2480() {
    DestroySetting<IniSettings>(fVolumetricLightingCustomColorContribution_Display_Setting);
}
