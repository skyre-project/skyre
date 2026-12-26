// name: Setting_uIBLFLensesCount_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d84f0 is the setting "uIBLFLensesCount:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d84f0[];

extern "C" void sub_1417c41b0() {
    DestroySetting<IniSettings>(DAT_1420d84f0);
}
