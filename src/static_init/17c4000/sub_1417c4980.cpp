// name: Setting_fSAOIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d87b8 is the setting "fSAOIntensity:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d87b8[];

extern "C" void sub_1417c4980() {
    DestroySetting<IniSettings>(DAT_1420d87b8);
}
