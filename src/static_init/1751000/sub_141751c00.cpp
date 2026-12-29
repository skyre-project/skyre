// name: Setting_fCrimePersonalRegardMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f450 is the setting "fCrimePersonalRegardMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f450[];

extern "C" void sub_141751c00() {
    DestroySetting<GameSettings>(fCrimePersonalRegardMult_Setting);
}
