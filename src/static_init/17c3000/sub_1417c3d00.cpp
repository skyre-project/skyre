// name: Setting_fIBLFAnamorphicsIntensityFar_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8658 is the setting "fIBLFAnamorphicsIntensityFar:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8658[];

extern "C" void sub_1417c3d00() {
    DestroySetting<IniSettings>(fIBLFAnamorphicsIntensityFar_Display_Setting);
}
