// name: Setting_fPotionGoldValueMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9318 is the setting "fPotionGoldValueMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9318[];

extern "C" void sub_141772f90() {
    DestroySetting<GameSettings>(fPotionGoldValueMult_Setting);
}
