// name: Setting_fVatsLightColorR_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9590 is the setting "fVatsLightColorR:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9590[];

extern "C" void sub_1417a1000() {
    DestroySetting<IniSettings>(fVatsLightColorR_VATS_Setting);
}
