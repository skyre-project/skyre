// name: Setting_fMagicSummonMaxAppearTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab850 is the setting "fMagicSummonMaxAppearTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab850[];

extern "C" void sub_1417788a0() {
    DestroySetting<GameSettings>(fMagicSummonMaxAppearTime_Setting);
}
