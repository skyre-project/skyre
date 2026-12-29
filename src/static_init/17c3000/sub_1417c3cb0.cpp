// name: Setting_fIBLFAnamorphicsIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8640 is the setting "fIBLFAnamorphicsIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8640[];

extern "C" void sub_1417c3cb0() {
    DestroySetting<IniSettings>(fIBLFAnamorphicsIntensity_Display_Setting);
}
