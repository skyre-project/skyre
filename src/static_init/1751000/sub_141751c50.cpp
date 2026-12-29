// name: Setting_fCrimeRegardMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f420 is the setting "fCrimeRegardMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f420[];

extern "C" void sub_141751c50() {
    DestroySetting<GameSettings>(fCrimeRegardMult_Setting);
}
