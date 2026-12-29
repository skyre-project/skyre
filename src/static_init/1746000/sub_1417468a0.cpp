// name: Setting_iArmorWeightGauntlets_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b000 is the setting "iArmorWeightGauntlets")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b000[];

extern "C" void sub_1417468a0() {
    DestroySetting<GameSettings>(iArmorWeightGauntlets_Setting);
}
