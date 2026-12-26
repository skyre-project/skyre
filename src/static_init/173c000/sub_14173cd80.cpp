// name: Setting_fMagicSprayOptimalDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076b98 is the setting "fMagicSprayOptimalDistance")
#include "types/SettingInit.h"
extern "C" char DAT_142076b98[];

extern "C" void sub_14173cd80() {
    DestroySetting<GameSettings>(DAT_142076b98);
}
