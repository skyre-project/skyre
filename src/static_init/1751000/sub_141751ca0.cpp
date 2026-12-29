// name: Setting_fCrimeSoundBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f198 is the setting "fCrimeSoundBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f198[];

extern "C" void sub_141751ca0() {
    DestroySetting<GameSettings>(fCrimeSoundBase_Setting);
}
