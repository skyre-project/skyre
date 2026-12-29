// name: Setting_fDemandBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a83e8 is the setting "fDemandBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a83e8[];

extern "C" void sub_14176f0c0() {
    DestroySetting<GameSettings>(fDemandBase_Setting);
}
