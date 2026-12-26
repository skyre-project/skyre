// name: Setting_bDisableWarningWindows_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6290 is the setting "bDisableWarningWindows:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6290[];

extern "C" void sub_141794e80() {
    DestroySetting<IniSettings>(DAT_1420b6290);
}
