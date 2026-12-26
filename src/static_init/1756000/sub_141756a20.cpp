// name: Setting_fWaterKnockdownVelocity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f108 is the setting "fWaterKnockdownVelocity")
#include "types/SettingInit.h"
extern "C" char DAT_14209f108[];

extern "C" void sub_141756a20() {
    DestroySetting<GameSettings>(DAT_14209f108);
}
