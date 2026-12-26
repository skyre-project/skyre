// name: Setting_uiTESCellAnimationUpdateBatch_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420776d0 is the setting "uiTESCellAnimationUpdateBatch:JobList")
#include "types/SettingInit.h"
extern "C" char DAT_1420776d0[];

extern "C" void sub_14173eaa0() {
    DestroySetting<IniSettings>(DAT_1420776d0);
}
