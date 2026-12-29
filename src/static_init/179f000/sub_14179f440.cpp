// name: Setting_fMoveGraphX1_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b86f8 is the setting "fMoveGraphX1:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b86f8[];

extern "C" void sub_14179f440() {
    DestroySetting<IniSettings>(fMoveGraphX1_Controls_Setting);
}
