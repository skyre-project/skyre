// name: Setting_fVatsLightColorG_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b95a8 is the setting "fVatsLightColorG:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b95a8[];

extern "C" void sub_1417a0fb0() {
    DestroySetting<IniSettings>(fVatsLightColorG_VATS_Setting);
}
