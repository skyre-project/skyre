// name: Setting_fVATSMeleeWarpDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5760 is the setting "fVATSMeleeWarpDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5760[];

extern "C" void sub_14176abb0() {
    DestroySetting<GameSettings>(fVATSMeleeWarpDistanceMult_Setting);
}
