// name: Setting_fMagicSprayOptimalDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076b98 is the setting "fMagicSprayOptimalDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076b98[];

extern "C" void sub_14173cd80() {
    DestroySetting<GameSettings>(fMagicSprayOptimalDistance_Setting);
}
