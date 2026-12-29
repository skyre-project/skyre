// name: Setting_fMagicResistTargetWillpowerMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aade8 is the setting "fMagicResistTargetWillpowerMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aade8[];

extern "C" void sub_141778800() {
    DestroySetting<GameSettings>(fMagicResistTargetWillpowerMult_Setting);
}
