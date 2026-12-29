// name: Setting_uIBLFLateralRepeat_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8628 is the setting "uIBLFLateralRepeat:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8628[];

extern "C" void sub_1417c4160() {
    DestroySetting<IniSettings>(uIBLFLateralRepeat_Display_Setting);
}
