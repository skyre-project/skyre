// name: Setting_fAlphaWeight_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8750 is the setting "fAlphaWeight:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8750[];

extern "C" void sub_1417c42f0() {
    DestroySetting<IniSettings>(fAlphaWeight_Display_Setting);
}
