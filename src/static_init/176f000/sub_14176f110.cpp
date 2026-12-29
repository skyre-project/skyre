// name: Setting_fDemandMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8400 is the setting "fDemandMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8400[];

extern "C" void sub_14176f110() {
    DestroySetting<GameSettings>(fDemandMult_Setting);
}
