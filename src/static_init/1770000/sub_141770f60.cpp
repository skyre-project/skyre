// name: Setting_fLowHealthTutorialPercentage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa398 is the setting "fLowHealthTutorialPercentage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa398[];

extern "C" void sub_141770f60() {
    DestroySetting<GameSettings>(fLowHealthTutorialPercentage_Setting);
}
