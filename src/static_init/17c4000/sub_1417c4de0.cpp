// name: Setting_iSnowSparklesColor_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8998 is the setting "iSnowSparklesColor:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8998[];

extern "C" void sub_1417c4de0() {
    DestroySetting<IniSettings>(iSnowSparklesColor_Display_Setting);
}
