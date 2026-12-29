// name: Setting_fWindGrassMultiplier_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6d28 is the setting "fWindGrassMultiplier:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6d28[];

extern "C" void sub_1417c1ca0() {
    DestroySetting<IniSettings>(fWindGrassMultiplier_Display_Setting);
}
