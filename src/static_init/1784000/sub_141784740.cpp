// name: Setting_sQuitAlchemy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0188 is the setting "sQuitAlchemy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0188[];

extern "C" void sub_141784740() {
    DestroySetting<GameSettings>(sQuitAlchemy_Setting);
}
