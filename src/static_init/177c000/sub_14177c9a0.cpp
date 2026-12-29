// name: Setting_sBountyStatString_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af4c8 is the setting "sBountyStatString")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af4c8[];

extern "C" void sub_14177c9a0() {
    DestroySetting<GameSettings>(sBountyStatString_Setting);
}
