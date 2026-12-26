// name: Setting_fWaterKnockdownSizeSmall_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f120 is the setting "fWaterKnockdownSizeSmall")
#include "types/SettingInit.h"
extern "C" char DAT_14209f120[];

extern "C" void sub_141756980() {
    DestroySetting<GameSettings>(DAT_14209f120);
}
