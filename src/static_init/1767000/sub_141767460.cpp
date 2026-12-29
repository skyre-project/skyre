// name: Setting_fGunSpreadIronSightsBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7770 is the setting "fGunSpreadIronSightsBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7770[];

extern "C" void sub_141767460() {
    DestroySetting<GameSettings>(fGunSpreadIronSightsBase_Setting);
}
