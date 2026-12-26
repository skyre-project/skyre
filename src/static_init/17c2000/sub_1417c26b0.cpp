// name: Setting_fVolumetricLightingTemporalAccumulationFactor_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7210 is the setting "fVolumetricLightingTemporalAccumulationFactor:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7210[];

extern "C" void sub_1417c26b0() {
    DestroySetting<IniSettings>(DAT_1420d7210);
}
