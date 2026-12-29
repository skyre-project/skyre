// name: Setting_sDraugr_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afc00 is the setting "sDraugr")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afc00[];

extern "C" void sub_14177e840() {
    DestroySetting<GameSettings>(sDraugr_Setting);
}
