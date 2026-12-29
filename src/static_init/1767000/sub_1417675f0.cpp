// name: Setting_fGunSpreadRunMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7818 is the setting "fGunSpreadRunMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7818[];

extern "C" void sub_1417675f0() {
    DestroySetting<GameSettings>(fGunSpreadRunMult_Setting);
}
