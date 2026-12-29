// name: Setting_fConstHDRAdaptTimerForMenu_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7d60 is the setting "fConstHDRAdaptTimerForMenu:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7d60[];

extern "C" void sub_1417c3850() {
    DestroySetting<IniSettings>(fConstHDRAdaptTimerForMenu_Display_Setting);
}
