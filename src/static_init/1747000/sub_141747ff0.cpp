// name: Setting_bBackgroundCellLoads_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b790 is the setting "bBackgroundCellLoads:BackgroundLoad")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b790[];

extern "C" void sub_141747ff0() {
    DestroySetting<IniSettings>(bBackgroundCellLoads_BackgroundLoad_Setting);
}
