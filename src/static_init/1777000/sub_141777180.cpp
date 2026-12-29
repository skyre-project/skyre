// name: Setting_fHazardSpacingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab9e8 is the setting "fHazardSpacingMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab9e8[];

extern "C" void sub_141777180() {
    DestroySetting<GameSettings>(fHazardSpacingMult_Setting);
}
