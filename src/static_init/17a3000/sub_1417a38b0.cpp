// name: Setting_fHorseMaxUpwardPitch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ba3b8 is the setting "fHorseMaxUpwardPitch")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba3b8[];

extern "C" void sub_1417a38b0() {
    DestroySetting<GameSettings>(fHorseMaxUpwardPitch_Setting);
}
