// name: Setting_fCrimeGoldSteal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d48 is the setting "fCrimeGoldSteal")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8d48[];

extern "C" void sub_14176eee0() {
    DestroySetting<GameSettings>(fCrimeGoldSteal_Setting);
}
