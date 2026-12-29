// name: Setting_fPotionT2RetDurMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9288 is the setting "fPotionT2RetDurMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9288[];

extern "C" void sub_141773300() {
    DestroySetting<GameSettings>(fPotionT2RetDurMult_Setting);
}
