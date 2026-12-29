// name: Setting_sNoMoreFollowers_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af7c8 is the setting "sNoMoreFollowers")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af7c8[];

extern "C" void sub_141782b20() {
    DestroySetting<GameSettings>(sNoMoreFollowers_Setting);
}
