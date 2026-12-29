// name: Setting_sQuitEnchanting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aff48 is the setting "sQuitEnchanting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aff48[];

extern "C" void sub_141784790() {
    DestroySetting<GameSettings>(sQuitEnchanting_Setting);
}
