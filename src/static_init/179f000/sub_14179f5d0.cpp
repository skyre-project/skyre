// name: Setting_fMoveGraphY3_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8770 is the setting "fMoveGraphY3:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8770[];

extern "C" void sub_14179f5d0() {
    DestroySetting<IniSettings>(DAT_1420b8770);
}
