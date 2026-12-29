// name: Setting_uiTESCellAnimationUpdateThread_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420776e8 is the setting "uiTESCellAnimationUpdateThread:JobList")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420776e8[];

extern "C" void sub_14173eaf0() {
    DestroySetting<IniSettings>(uiTESCellAnimationUpdateThread_JobList_Setting);
}
