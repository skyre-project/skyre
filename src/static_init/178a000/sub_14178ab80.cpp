// name: Setting_sActionPointsHeal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0c50 is the setting "sActionPointsHeal")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0c50[];

extern "C" void sub_14178ab80() {
    DestroySetting<GameSettings>(DAT_1420b0c50);
}
