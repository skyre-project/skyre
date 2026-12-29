// name: Setting_fRatioIncreasePerSeconds_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0460 is the setting "fRatioIncreasePerSeconds:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d0460[];

extern "C" void sub_1417b3390() {
    DestroySetting<IniSettings>(fRatioIncreasePerSeconds_Display_Setting);
}
