// name: Setting_sRemove_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0170 is the setting "sRemove")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0170[];

extern "C" void sub_141785e10() {
    DestroySetting<GameSettings>(sRemove_Setting);
}
