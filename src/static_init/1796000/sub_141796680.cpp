// name: Setting_sDebugText_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6098 is the setting "sDebugText:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6098[];

extern "C" void sub_141796680() {
    DestroySetting<IniSettings>(DAT_1420b6098);
}
