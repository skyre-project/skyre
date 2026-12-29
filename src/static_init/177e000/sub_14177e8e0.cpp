// name: Setting_sDungeonCleared_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af948 is the setting "sDungeonCleared")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af948[];

extern "C" void sub_14177e8e0() {
    DestroySetting<GameSettings>(sDungeonCleared_Setting);
}
