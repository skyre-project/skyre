// name: Setting_fCrimeSoundMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f1b0 is the setting "fCrimeSoundMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f1b0[];

extern "C" void sub_141751cf0() {
    DestroySetting<GameSettings>(fCrimeSoundMult_Setting);
}
