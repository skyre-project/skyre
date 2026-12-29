// name: Setting_fVatsLightColorB_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b95c0 is the setting "fVatsLightColorB:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b95c0[];

extern "C" void sub_1417a0f60() {
    DestroySetting<IniSettings>(fVatsLightColorB_VATS_Setting);
}
