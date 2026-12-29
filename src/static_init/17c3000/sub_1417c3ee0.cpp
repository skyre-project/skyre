// name: Setting_fIBLFGlobalIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8670 is the setting "fIBLFGlobalIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8670[];

extern "C" void sub_1417c3ee0() {
    DestroySetting<IniSettings>(fIBLFGlobalIntensity_Display_Setting);
}
