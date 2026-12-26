// name: Setting_fSparklesSize_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d88f0 is the setting "fSparklesSize:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d88f0[];

extern "C" void sub_1417c4ca0() {
    DestroySetting<IniSettings>(DAT_1420d88f0);
}
