// name: Setting_fWindGrassMultiplier_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6d28 is the setting "fWindGrassMultiplier:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6d28[];

extern "C" void sub_1417c1ca0() {
    DestroySetting<IniSettings>(DAT_1420d6d28);
}
