// name: Setting_fPersuasionMinPercentCircle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8478 is the setting "fPersuasionMinPercentCircle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8478[];

extern "C" void sub_141772cc0() {
    DestroySetting<GameSettings>(fPersuasionMinPercentCircle_Setting);
}
