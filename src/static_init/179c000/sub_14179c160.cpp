// name: Setting_fLowHealthIModInterval_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7658 is the setting "fLowHealthIModInterval:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7658[];

extern "C" void sub_14179c160() {
    DestroySetting<IniSettings>(fLowHealthIModInterval_Display_Setting);
}
