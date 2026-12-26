// name: Setting_fGunSpreadIronSightsMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7788 is the setting "fGunSpreadIronSightsMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7788[];

extern "C" void sub_1417674b0() {
    DestroySetting<GameSettings>(DAT_1420a7788);
}
