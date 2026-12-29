// name: Setting_sDragon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afaf8 is the setting "sDragon")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afaf8[];

extern "C" void sub_14177e7a0() {
    DestroySetting<GameSettings>(sDragon_Setting);
}
