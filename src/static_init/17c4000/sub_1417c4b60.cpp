// name: Setting_fSnowSparklesColorR_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d89b0 is the setting "fSnowSparklesColorR:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d89b0[];

extern "C" void sub_1417c4b60() {
    DestroySetting<IniSettings>(fSnowSparklesColorR_Display_Setting);
}
