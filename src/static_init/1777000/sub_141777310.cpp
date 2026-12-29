// name: Setting_fMagicAreaBaseCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aac98 is the setting "fMagicAreaBaseCostMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aac98[];

extern "C" void sub_141777310() {
    DestroySetting<GameSettings>(fMagicAreaBaseCostMult_Setting);
}
