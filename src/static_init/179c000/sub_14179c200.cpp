// name: Setting_fLowHealthIModStrengthMin_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7670 is the setting "fLowHealthIModStrengthMin:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7670[];

extern "C" void sub_14179c200() {
    DestroySetting<IniSettings>(fLowHealthIModStrengthMin_Display_Setting);
}
