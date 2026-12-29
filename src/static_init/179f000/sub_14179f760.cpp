// name: Setting_fReverseDirThreshold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b82c0 is the setting "fReverseDirThreshold:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b82c0[];

extern "C" void sub_14179f760() {
    DestroySetting<IniSettings>(fReverseDirThreshold_Controls_Setting);
}
