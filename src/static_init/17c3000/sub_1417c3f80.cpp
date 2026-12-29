// name: Setting_fIBLFHaloWidthPow_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d85b0 is the setting "fIBLFHaloWidthPow:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d85b0[];

extern "C" void sub_1417c3f80() {
    DestroySetting<IniSettings>(fIBLFHaloWidthPow_Display_Setting);
}
