// name: Setting_fStarsRotateZAxis_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e8b0 is the setting "fStarsRotateZAxis")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e8b0[];

extern "C" void sub_14174edf0() {
    DestroySetting<GameSettings>(fStarsRotateZAxis_Setting);
}
