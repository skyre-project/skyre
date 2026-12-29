// name: Setting_fMoveGraphX2_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8728 is the setting "fMoveGraphX2:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8728[];

extern "C" void sub_14179f490() {
    DestroySetting<IniSettings>(fMoveGraphX2_Controls_Setting);
}
