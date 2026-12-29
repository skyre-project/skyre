// name: Setting_fPotionT1CalDurMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9240 is the setting "fPotionT1CalDurMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9240[];

extern "C" void sub_1417730d0() {
    DestroySetting<GameSettings>(fPotionT1CalDurMult_Setting);
}
