// name: Setting_fCrimeWitnessRegardMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f468 is the setting "fCrimeWitnessRegardMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209f468[];

extern "C" void sub_141751d40() {
    DestroySetting<GameSettings>(DAT_14209f468);
}
