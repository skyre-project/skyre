// name: Setting_fAIEnergyLevelBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209faf8 is the setting "fAIEnergyLevelBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209faf8[];

extern "C" void sub_14174f680() {
    DestroySetting<GameSettings>(fAIEnergyLevelBase_Setting);
}
