// name: Setting_fArrowGravityMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a73b0 is the setting "fArrowGravityMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a73b0[];

extern "C" void sub_141762140() {
    DestroySetting<GameSettings>(fArrowGravityMin_Setting);
}
