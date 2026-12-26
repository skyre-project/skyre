// name: Setting_fConstHDRAdaptTimerForMenu_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7d60 is the setting "fConstHDRAdaptTimerForMenu:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7d60[];

extern "C" void sub_1417c3850() {
    DestroySetting<IniSettings>(DAT_1420d7d60);
}
