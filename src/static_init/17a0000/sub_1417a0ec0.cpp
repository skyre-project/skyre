// name: Setting_fVATSLightLevelMax_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9530 is the setting "fVATSLightLevelMax:VATS")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9530[];

extern "C" void sub_1417a0ec0() {
    DestroySetting<IniSettings>(DAT_1420b9530);
}
