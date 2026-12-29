// name: Setting_fSparklesSize_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d88f0 is the setting "fSparklesSize:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d88f0[];

extern "C" void sub_1417c4ca0() {
    DestroySetting<IniSettings>(fSparklesSize_Display_Setting);
}
