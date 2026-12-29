// name: Setting_uiWaitCellReadyTime_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077be0 is the setting "uiWaitCellReadyTime:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077be0[];

extern "C" void sub_1417400c0() {
    DestroySetting<IniSettings>(uiWaitCellReadyTime_General_Setting);
}
