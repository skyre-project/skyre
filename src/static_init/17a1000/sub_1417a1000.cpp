// name: Setting_fVatsLightColorR_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9590 is the setting "fVatsLightColorR:VATS")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9590[];

extern "C" void sub_1417a1000() {
    DestroySetting<IniSettings>(DAT_1420b9590);
}
