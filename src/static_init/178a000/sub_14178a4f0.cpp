// name: Setting_fUpdateBudget_Trees_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0a60 is the setting "fUpdateBudget:Trees")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0a60[];

extern "C" void sub_14178a4f0() {
    DestroySetting<IniSettings>(fUpdateBudget_Trees_Setting);
}
