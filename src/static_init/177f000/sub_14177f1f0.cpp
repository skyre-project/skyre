// name: Setting_sExit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abe08 is the setting "sExit")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abe08[];

extern "C" void sub_14177f1f0() {
    DestroySetting<GameSettings>(sExit_Setting);
}
