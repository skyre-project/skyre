// name: Setting_fMoveGraphX3_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8758 is the setting "fMoveGraphX3:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8758[];

extern "C" void sub_14179f4e0() {
    DestroySetting<IniSettings>(fMoveGraphX3_Controls_Setting);
}
