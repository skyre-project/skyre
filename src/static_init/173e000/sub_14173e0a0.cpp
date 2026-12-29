// name: Setting_fRefTranslationAlmostDonePercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420772c0 is the setting "fRefTranslationAlmostDonePercent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420772c0[];

extern "C" void sub_14173e0a0() {
    DestroySetting<GameSettings>(fRefTranslationAlmostDonePercent_Setting);
}
