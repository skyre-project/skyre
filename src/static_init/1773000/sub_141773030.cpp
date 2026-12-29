// name: Setting_fPotionT1AleDurMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9270 is the setting "fPotionT1AleDurMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9270[];

extern "C" void sub_141773030() {
    DestroySetting<GameSettings>(fPotionT1AleDurMult_Setting);
}
