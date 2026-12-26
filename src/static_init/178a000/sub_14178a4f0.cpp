// name: Setting_fUpdateBudget_Trees_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0a60 is the setting "fUpdateBudget:Trees")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0a60[];

extern "C" void sub_14178a4f0() {
    DestroySetting<IniSettings>(DAT_1420b0a60);
}
