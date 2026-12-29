// name: Setting_sRepairCost_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad428 is the setting "sRepairCost")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad428[];

extern "C" void sub_141786040() {
    DestroySetting<GameSettings>(sRepairCost_Setting);
}
