// name: Setting_fSnowSparklesColorG_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d89c8 is the setting "fSnowSparklesColorG:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d89c8[];

extern "C" void sub_1417c4b10() {
    DestroySetting<IniSettings>(fSnowSparklesColorG_Display_Setting);
}
