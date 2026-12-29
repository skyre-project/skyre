// name: Setting_fEyePitchMinOffsetEmotionSad_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0538 is the setting "fEyePitchMinOffsetEmotionSad")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0538[];

extern "C" void sub_1417898a0() {
    DestroySetting<GameSettings>(fEyePitchMinOffsetEmotionSad_Setting);
}
