// name: Setting_fSnowSparklesColorB_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d89e0 is the setting "fSnowSparklesColorB:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d89e0[];

extern "C" void sub_1417c4ac0() {
    DestroySetting<IniSettings>(DAT_1420d89e0);
}
