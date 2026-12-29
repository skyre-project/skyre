// name: Setting_bUseMultiThreadedTrees_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420779b8 is the setting "bUseMultiThreadedTrees:BackgroundLoad")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420779b8[];

extern "C" void sub_14173ed80() {
    DestroySetting<IniSettings>(bUseMultiThreadedTrees_BackgroundLoad_Setting);
}
