// name: Setting_fLowHealthIModStrengthMax_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7688 is the setting "fLowHealthIModStrengthMax:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7688[];

extern "C" void sub_14179c1b0() {
    DestroySetting<IniSettings>(fLowHealthIModStrengthMax_Display_Setting);
}
