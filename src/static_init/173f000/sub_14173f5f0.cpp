// name: Setting_iNumHWThreads_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077778 is the setting "iNumHWThreads:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077778[];

extern "C" void sub_14173f5f0() {
    DestroySetting<IniSettings>(iNumHWThreads_General_Setting);
}
