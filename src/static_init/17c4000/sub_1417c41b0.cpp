// name: Setting_uIBLFLensesCount_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d84f0 is the setting "uIBLFLensesCount:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d84f0[];

extern "C" void sub_1417c41b0() {
    DestroySetting<IniSettings>(uIBLFLensesCount_Display_Setting);
}
