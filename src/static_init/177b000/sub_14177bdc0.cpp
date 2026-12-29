// name: Setting_sAdd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0158 is the setting "sAdd")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0158[];

extern "C" void sub_14177bdc0() {
    DestroySetting<GameSettings>(sAdd_Setting);
}
