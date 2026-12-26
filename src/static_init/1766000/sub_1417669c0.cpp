// name: Setting_fEnemyHealthBarTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6618 is the setting "fEnemyHealthBarTimer")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6618[];

extern "C" void sub_1417669c0() {
    DestroySetting<GameSettings>(DAT_1420a6618);
}
