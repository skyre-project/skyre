// name: Setting_fMoveGraphY1_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8710 is the setting "fMoveGraphY1:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8710[];

extern "C" void sub_14179f530() {
    DestroySetting<IniSettings>(DAT_1420b8710);
}
