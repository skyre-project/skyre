// name: Setting_fVATSPlayerMagicTimeSlowdownMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a54c0 is the setting "fVATSPlayerMagicTimeSlowdownMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a54c0[];

extern "C" void sub_14176ae80() {
    DestroySetting<GameSettings>(fVATSPlayerMagicTimeSlowdownMult_Setting);
}
