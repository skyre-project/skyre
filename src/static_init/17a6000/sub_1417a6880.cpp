// name: Setting_iEnemyHealthDisplayAngle_Interface_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420bac98 is the setting "iEnemyHealthDisplayAngle:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bac98[];

extern "C" void sub_1417a6880() {
    DestroySetting<GameSettings>(iEnemyHealthDisplayAngle_Interface_Setting);
}
