// name: Setting_fMagicDurMagBaseCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aacb0 is the setting "fMagicDurMagBaseCostMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aacb0[];

extern "C" void sub_141777e00() {
    DestroySetting<GameSettings>(fMagicDurMagBaseCostMult_Setting);
}
