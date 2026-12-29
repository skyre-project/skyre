// name: Setting_fPotionT1AleMagMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9258 is the setting "fPotionT1AleMagMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9258[];

extern "C" void sub_141773080() {
    DestroySetting<GameSettings>(fPotionT1AleMagMult_Setting);
}
