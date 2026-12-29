// name: Setting_fMoveGraphY2_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8740 is the setting "fMoveGraphY2:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8740[];

extern "C" void sub_14179f580() {
    DestroySetting<IniSettings>(fMoveGraphY2_Controls_Setting);
}
