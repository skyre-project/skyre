// name: Setting_iEnemyHealthDisplayTime_Interface_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420bac80 is the setting "iEnemyHealthDisplayTime:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bac80[];

extern "C" void sub_1417a68d0() {
    DestroySetting<GameSettings>(DAT_1420bac80);
}
