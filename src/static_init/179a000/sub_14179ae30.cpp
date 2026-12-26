// name: Setting_bDynamicDOF_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b73c0 is the setting "bDynamicDOF:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420b73c0[];

extern "C" void sub_14179ae30() {
    DestroySetting<IniSettings>(DAT_1420b73c0);
}
